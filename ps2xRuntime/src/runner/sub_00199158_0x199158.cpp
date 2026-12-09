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

// Function: sub_00199158
// Address: 0x199158 - 0x1991a8
void sub_00199158_0x199158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199158_0x199158");
#endif

    switch (ctx->pc) {
        case 0x199188u: goto label_199188;
        default: break;
    }

    ctx->pc = 0x199158u;

    // 0x199158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19915c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x19915cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199160: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x199164: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x199168: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19916c: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x19916cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x199170: 0x26313c80  addiu       $s1, $s1, 0x3C80
    ctx->pc = 0x199170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15488));
    // 0x199174: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x199174u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x199178: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x199178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19917c: 0xadf00018  sw          $s0, 0x18($t7)
    ctx->pc = 0x19917cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 16));
    // 0x199180: 0xc0675ec  jal         func_19D7B0
    ctx->pc = 0x199180u;
    SET_GPR_U32(ctx, 31, 0x199188u);
    ctx->pc = 0x199184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199180u;
    // 0x199184: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D7B0u, 0x199180u, 0x199188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199188u;
label_199188:
    // 0x199188: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x199188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x19918c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19918cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199190: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x199190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x199194: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x199194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x199198: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199198u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19919c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19919cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1991a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1991A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1991A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991A0u;
        // 0x1991a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1991A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1991A8u;
}
