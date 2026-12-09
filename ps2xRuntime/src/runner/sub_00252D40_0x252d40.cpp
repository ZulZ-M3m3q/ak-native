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

// Function: sub_00252D40
// Address: 0x252d40 - 0x252da8
void sub_00252D40_0x252d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252D40_0x252d40");
#endif

    switch (ctx->pc) {
        case 0x252d40u: goto label_252d40;
        case 0x252d44u: goto label_252d44;
        case 0x252d48u: goto label_252d48;
        case 0x252d4cu: goto label_252d4c;
        case 0x252d50u: goto label_252d50;
        case 0x252d54u: goto label_252d54;
        case 0x252d58u: goto label_252d58;
        case 0x252d5cu: goto label_252d5c;
        case 0x252d60u: goto label_252d60;
        case 0x252d64u: goto label_252d64;
        case 0x252d68u: goto label_252d68;
        case 0x252d6cu: goto label_252d6c;
        case 0x252d70u: goto label_252d70;
        case 0x252d74u: goto label_252d74;
        case 0x252d78u: goto label_252d78;
        case 0x252d7cu: goto label_252d7c;
        case 0x252d80u: goto label_252d80;
        case 0x252d84u: goto label_252d84;
        case 0x252d88u: goto label_252d88;
        case 0x252d8cu: goto label_252d8c;
        case 0x252d90u: goto label_252d90;
        case 0x252d94u: goto label_252d94;
        case 0x252d98u: goto label_252d98;
        case 0x252d9cu: goto label_252d9c;
        case 0x252da0u: goto label_252da0;
        case 0x252da4u: goto label_252da4;
        default: break;
    }

    ctx->pc = 0x252d40u;

label_252d40:
    // 0x252d40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x252d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_252d44:
    // 0x252d44: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x252d44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_252d48:
    // 0x252d48: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x252d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_252d4c:
    // 0x252d4c: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x252d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_252d50:
    // 0x252d50: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x252d50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_252d54:
    // 0x252d54: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x252d54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_252d58:
    // 0x252d58: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x252d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_252d5c:
    // 0x252d5c: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x252d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_252d60:
    // 0x252d60: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x252d60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_252d64:
    // 0x252d64: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x252d64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_252d68:
    // 0x252d68: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x252d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_252d6c:
    // 0x252d6c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x252d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_252d70:
    // 0x252d70: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x252d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_252d74:
    // 0x252d74: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x252d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_252d78:
    // 0x252d78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_252d7c:
    // 0x252d7c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x252d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_252d80:
    // 0x252d80: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x252d80u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_252d84:
    // 0x252d84: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x252d84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_252d88:
    // 0x252d88: 0x1c0f809  jalr        $t6
label_252d8c:
    if (ctx->pc == 0x252D8Cu) {
        ctx->pc = 0x252D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D88u;
        // 0x252d8c: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252D90u;
        goto label_252d90;
    }
    ctx->pc = 0x252D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x252D90u);
        ctx->pc = 0x252D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D88u;
        // 0x252d8c: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252D88u, 0x252D90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252D90u;
label_252d90:
    // 0x252d90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x252d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_252d94:
    // 0x252d94: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x252d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_252d98:
    // 0x252d98: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x252d98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_252d9c:
    // 0x252d9c: 0x3e00008  jr          $ra
label_252da0:
    if (ctx->pc == 0x252DA0u) {
        ctx->pc = 0x252DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D9Cu;
        // 0x252da0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252DA4u;
        goto label_252da4;
    }
    ctx->pc = 0x252D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D9Cu;
        // 0x252da0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252DA4u;
label_252da4:
    // 0x252da4: 0x0  nop
    ctx->pc = 0x252da4u;
    // NOP
    ctx->pc = 0x252da8u;
}
