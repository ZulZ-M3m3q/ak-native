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

// Function: sub_00241C30
// Address: 0x241c30 - 0x241c78
void sub_00241C30_0x241c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241C30_0x241c30");
#endif

    switch (ctx->pc) {
        case 0x241c30u: goto label_241c30;
        case 0x241c34u: goto label_241c34;
        case 0x241c38u: goto label_241c38;
        case 0x241c3cu: goto label_241c3c;
        case 0x241c40u: goto label_241c40;
        case 0x241c44u: goto label_241c44;
        case 0x241c48u: goto label_241c48;
        case 0x241c4cu: goto label_241c4c;
        case 0x241c50u: goto label_241c50;
        case 0x241c54u: goto label_241c54;
        case 0x241c58u: goto label_241c58;
        case 0x241c5cu: goto label_241c5c;
        case 0x241c60u: goto label_241c60;
        case 0x241c64u: goto label_241c64;
        case 0x241c68u: goto label_241c68;
        case 0x241c6cu: goto label_241c6c;
        case 0x241c70u: goto label_241c70;
        case 0x241c74u: goto label_241c74;
        default: break;
    }

    ctx->pc = 0x241c30u;

label_241c30:
    // 0x241c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_241c34:
    // 0x241c34: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x241c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241c38:
    // 0x241c38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x241c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_241c3c:
    // 0x241c3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_241c40:
    // 0x241c40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241c44:
    // 0x241c44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x241c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241c48:
    // 0x241c48: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x241c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_241c4c:
    // 0x241c4c: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x241c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_241c50:
    // 0x241c50: 0x40f809  jalr        $v0
label_241c54:
    if (ctx->pc == 0x241C54u) {
        ctx->pc = 0x241C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C50u;
        // 0x241c54: 0x9230000c  lbu         $s0, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241C58u;
        goto label_241c58;
    }
    ctx->pc = 0x241C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241C58u);
        ctx->pc = 0x241C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C50u;
        // 0x241c54: 0x9230000c  lbu         $s0, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C50u, 0x241C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241C58u;
label_241c58:
    // 0x241c58: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x241c58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_241c5c:
    // 0x241c5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_241c60:
    // 0x241c60: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x241c60u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_241c64:
    // 0x241c64: 0xa230000c  sb          $s0, 0xC($s1)
    ctx->pc = 0x241c64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 16));
label_241c68:
    // 0x241c68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241c68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241c6c:
    // 0x241c6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x241c6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241c70:
    // 0x241c70: 0x3e00008  jr          $ra
label_241c74:
    if (ctx->pc == 0x241C74u) {
        ctx->pc = 0x241C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C70u;
        // 0x241c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241C78u;
        goto label_fallthrough_0x241c70;
    }
    ctx->pc = 0x241C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C70u;
        // 0x241c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241c70:
    ctx->pc = 0x241C78u;
}
