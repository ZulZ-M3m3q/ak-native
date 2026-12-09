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

// Function: sub_00241CC0
// Address: 0x241cc0 - 0x241d08
void sub_00241CC0_0x241cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241CC0_0x241cc0");
#endif

    switch (ctx->pc) {
        case 0x241cc0u: goto label_241cc0;
        case 0x241cc4u: goto label_241cc4;
        case 0x241cc8u: goto label_241cc8;
        case 0x241cccu: goto label_241ccc;
        case 0x241cd0u: goto label_241cd0;
        case 0x241cd4u: goto label_241cd4;
        case 0x241cd8u: goto label_241cd8;
        case 0x241cdcu: goto label_241cdc;
        case 0x241ce0u: goto label_241ce0;
        case 0x241ce4u: goto label_241ce4;
        case 0x241ce8u: goto label_241ce8;
        case 0x241cecu: goto label_241cec;
        case 0x241cf0u: goto label_241cf0;
        case 0x241cf4u: goto label_241cf4;
        case 0x241cf8u: goto label_241cf8;
        case 0x241cfcu: goto label_241cfc;
        case 0x241d00u: goto label_241d00;
        case 0x241d04u: goto label_241d04;
        default: break;
    }

    ctx->pc = 0x241cc0u;

label_241cc0:
    // 0x241cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_241cc4:
    // 0x241cc4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x241cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241cc8:
    // 0x241cc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x241cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_241ccc:
    // 0x241ccc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_241cd0:
    // 0x241cd0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241cd4:
    // 0x241cd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x241cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241cd8:
    // 0x241cd8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x241cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_241cdc:
    // 0x241cdc: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x241cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_241ce0:
    // 0x241ce0: 0x40f809  jalr        $v0
label_241ce4:
    if (ctx->pc == 0x241CE4u) {
        ctx->pc = 0x241CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CE0u;
        // 0x241ce4: 0x9230000c  lbu         $s0, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241CE8u;
        goto label_241ce8;
    }
    ctx->pc = 0x241CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241CE8u);
        ctx->pc = 0x241CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CE0u;
        // 0x241ce4: 0x9230000c  lbu         $s0, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241CE0u, 0x241CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241CE8u;
label_241ce8:
    // 0x241ce8: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x241ce8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_241cec:
    // 0x241cec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_241cf0:
    // 0x241cf0: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x241cf0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_241cf4:
    // 0x241cf4: 0xa230000c  sb          $s0, 0xC($s1)
    ctx->pc = 0x241cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 16));
label_241cf8:
    // 0x241cf8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241cf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241cfc:
    // 0x241cfc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x241cfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241d00:
    // 0x241d00: 0x3e00008  jr          $ra
label_241d04:
    if (ctx->pc == 0x241D04u) {
        ctx->pc = 0x241D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D00u;
        // 0x241d04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D08u;
        goto label_fallthrough_0x241d00;
    }
    ctx->pc = 0x241D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D00u;
        // 0x241d04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241d00:
    ctx->pc = 0x241D08u;
}
