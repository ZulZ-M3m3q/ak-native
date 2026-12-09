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

// Function: sub_0026CD90
// Address: 0x26cd90 - 0x26cde8
void sub_0026CD90_0x26cd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CD90_0x26cd90");
#endif

    switch (ctx->pc) {
        case 0x26cdb0u: goto label_26cdb0;
        case 0x26cdc4u: goto label_26cdc4;
        case 0x26cdd8u: goto label_26cdd8;
        default: break;
    }

    ctx->pc = 0x26cd90u;

    // 0x26cd90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26cd94: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x26cd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26cd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26cd9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26cd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26cda0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26cda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26cda4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26cda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cda8: 0xc080062  jal         func_200188
    ctx->pc = 0x26CDA8u;
    SET_GPR_U32(ctx, 31, 0x26CDB0u);
    ctx->pc = 0x26CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CDA8u;
    // 0x26cdac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200188u, 0x26CDA8u, 0x26CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CDB0u;
label_26cdb0:
    // 0x26cdb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26cdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cdb4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CDB4u;
    {
        const bool branch_taken_0x26cdb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CDB4u;
        // 0x26cdb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cdb4) {
            ctx->pc = 0x26CDC4u;
            goto label_26cdc4;
        }
    }
    ctx->pc = 0x26CDBCu;
    // 0x26cdbc: 0xc09b334  jal         func_26CCD0
    ctx->pc = 0x26CDBCu;
    SET_GPR_U32(ctx, 31, 0x26CDC4u);
    ctx->pc = 0x26CCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CCD0u, 0x26CDBCu, 0x26CDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CDC4u;
label_26cdc4:
    // 0x26cdc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26cdc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cdc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26cdc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26cdcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26cdccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26cdd0: 0x3e00008  jr          $ra
    ctx->pc = 0x26CDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CDD0u;
        // 0x26cdd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CDD8u;
label_26cdd8:
    // 0x26cdd8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26cdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26cddc: 0x8de2a9d8  lw          $v0, -0x5628($t7)
    ctx->pc = 0x26cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x34A9D8u));
    // 0x26cde0: 0x3e00008  jr          $ra
    ctx->pc = 0x26CDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CDE0u;
        // 0x26cde4: 0xade4a9d8  sw          $a0, -0x5628($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294945240), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CDE8u;
}
