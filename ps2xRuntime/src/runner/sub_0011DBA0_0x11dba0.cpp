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

// Function: sub_0011DBA0
// Address: 0x11dba0 - 0x11dbe0
void sub_0011DBA0_0x11dba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DBA0_0x11dba0");
#endif

    switch (ctx->pc) {
        case 0x11dbc4u: goto label_11dbc4;
        default: break;
    }

    ctx->pc = 0x11dba0u;

    // 0x11dba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11dba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11dba4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11dba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11dba8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11dba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11dbac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11dbacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dbb0: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x11dbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x11dbb4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11DBB4u;
    {
        const bool branch_taken_0x11dbb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DBB4u;
        // 0x11dbb8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dbb4) {
            ctx->pc = 0x11DBCCu;
            goto label_11dbcc;
        }
    }
    ctx->pc = 0x11DBBCu;
    // 0x11dbbc: 0xc0598dc  jal         func_166370
    ctx->pc = 0x11DBBCu;
    SET_GPR_U32(ctx, 31, 0x11DBC4u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x11DBBCu, 0x11DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DBC4u;
label_11dbc4:
    // 0x11dbc4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x11dbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x11dbc8: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x11dbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_11dbcc:
    // 0x11dbcc: 0xaf808640  sw          $zero, -0x79C0($gp)
    ctx->pc = 0x11dbccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936128), GPR_U32(ctx, 0));
    // 0x11dbd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11dbd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11dbd4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11dbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11dbd8: 0x3e00008  jr          $ra
    ctx->pc = 0x11DBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DBD8u;
        // 0x11dbdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DBE0u;
}
