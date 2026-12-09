#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0019F400
// Address: 0x19f400 - 0x19f478
void sub_0019F400_0x19f400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F400_0x19f400");
#endif

    switch (ctx->pc) {
        case 0x19f430u: goto label_19f430;
        case 0x19f43cu: goto label_19f43c;
        default: break;
    }

    ctx->pc = 0x19f400u;

    // 0x19f400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f404: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19f408: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19f40c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19f40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19f410: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19f410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f414: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19f414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x19f418: 0x8caf000c  lw          $t7, 0xC($a1)
    ctx->pc = 0x19f418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x19f41c: 0xaf8821  addu        $s1, $a1, $t7
    ctx->pc = 0x19f41cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x19f420: 0x1626000d  bne         $s1, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x19F420u;
    {
        const bool branch_taken_0x19f420 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        ctx->pc = 0x19F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F420u;
        // 0x19f424: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f420) {
            ctx->pc = 0x19F458u;
            goto label_19f458;
        }
    }
    ctx->pc = 0x19F428u;
    // 0x19f428: 0xc067cd4  jal         func_19F350
    ctx->pc = 0x19F428u;
    SET_GPR_U32(ctx, 31, 0x19F430u);
    ctx->pc = 0x19F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F350u, 0x19F428u, 0x19F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F430u;
label_19f430:
    // 0x19f430: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19f430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f434: 0xc067cd4  jal         func_19F350
    ctx->pc = 0x19F434u;
    SET_GPR_U32(ctx, 31, 0x19F43Cu);
    ctx->pc = 0x19F438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F434u;
    // 0x19f438: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F350u, 0x19F434u, 0x19F43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F43Cu;
label_19f43c:
    // 0x19f43c: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x19f43cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x19f440: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x19f440u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19f444: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19f444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x19f448: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x19f448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
    // 0x19f44c: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x19f44cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x19f450: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x19f450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x19f454: 0xadee0010  sw          $t6, 0x10($t7)
    ctx->pc = 0x19f454u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 14));
label_19f458:
    // 0x19f458: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19f458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f45c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19f45cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19f460: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19f460u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f464: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19f464u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f468: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19f468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19f46c: 0x3e00008  jr          $ra
    ctx->pc = 0x19F46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F46Cu;
        // 0x19f470: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F474u;
    // 0x19f474: 0x0  nop
    ctx->pc = 0x19f474u;
    // NOP
    ctx->pc = 0x19f478u;
}
