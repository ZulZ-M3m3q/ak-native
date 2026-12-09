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

// Function: sub_0020CD90
// Address: 0x20cd90 - 0x20ce18
void sub_0020CD90_0x20cd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CD90_0x20cd90");
#endif

    switch (ctx->pc) {
        case 0x20cdbcu: goto label_20cdbc;
        case 0x20cde0u: goto label_20cde0;
        case 0x20ce0cu: goto label_20ce0c;
        default: break;
    }

    ctx->pc = 0x20cd90u;

    // 0x20cd90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x20cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x20cd94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20cd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20cd98: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x20cd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
    // 0x20cd9c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x20cd9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cda0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20cda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20cda4: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x20cda4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20cda8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x20cda8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20cdac: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x20cdacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
    // 0x20cdb0: 0xffaa0070  sd          $t2, 0x70($sp)
    ctx->pc = 0x20cdb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 10));
    // 0x20cdb4: 0xc082ff4  jal         func_20BFD0
    ctx->pc = 0x20CDB4u;
    SET_GPR_U32(ctx, 31, 0x20CDBCu);
    ctx->pc = 0x20CDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CDB4u;
    // 0x20cdb8: 0xffab0078  sd          $t3, 0x78($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BFD0u, 0x20CDB4u, 0x20CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CDBCu;
label_20cdbc:
    // 0x20cdbc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x20cdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20cdc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20cdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cdc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20cdc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20cdc8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x20cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20cdcc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x20cdccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x20cdd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20cdd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20cdd4: 0x3e00008  jr          $ra
    ctx->pc = 0x20CDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CDD4u;
        // 0x20cdd8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CDDCu;
    // 0x20cddc: 0x0  nop
    ctx->pc = 0x20cddcu;
    // NOP
label_20cde0:
    // 0x20cde0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20cde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20cde4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x20cde4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cde8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x20cde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x20cdec: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x20cdecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cdf0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x20cdf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cdf4: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20cdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x20cdf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20cdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20cdfc: 0x2484cce8  addiu       $a0, $a0, -0x3318
    ctx->pc = 0x20cdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954216));
    // 0x20ce00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20ce00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce04: 0xc082ff4  jal         func_20BFD0
    ctx->pc = 0x20CE04u;
    SET_GPR_U32(ctx, 31, 0x20CE0Cu);
    ctx->pc = 0x20CE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CE04u;
    // 0x20ce08: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BFD0u, 0x20CE04u, 0x20CE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CE0Cu;
label_20ce0c:
    // 0x20ce0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20ce0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ce10: 0x3e00008  jr          $ra
    ctx->pc = 0x20CE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE10u;
        // 0x20ce14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CE18u;
}
