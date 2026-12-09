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

// Function: sub_0023BB40
// Address: 0x23bb40 - 0x23bbb8
void sub_0023BB40_0x23bb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BB40_0x23bb40");
#endif

    switch (ctx->pc) {
        case 0x23bb40u: goto label_23bb40;
        case 0x23bb44u: goto label_23bb44;
        case 0x23bb48u: goto label_23bb48;
        case 0x23bb4cu: goto label_23bb4c;
        case 0x23bb50u: goto label_23bb50;
        case 0x23bb54u: goto label_23bb54;
        case 0x23bb58u: goto label_23bb58;
        case 0x23bb5cu: goto label_23bb5c;
        case 0x23bb60u: goto label_23bb60;
        case 0x23bb64u: goto label_23bb64;
        case 0x23bb68u: goto label_23bb68;
        case 0x23bb6cu: goto label_23bb6c;
        case 0x23bb70u: goto label_23bb70;
        case 0x23bb74u: goto label_23bb74;
        case 0x23bb78u: goto label_23bb78;
        case 0x23bb7cu: goto label_23bb7c;
        case 0x23bb80u: goto label_23bb80;
        case 0x23bb84u: goto label_23bb84;
        case 0x23bb88u: goto label_23bb88;
        case 0x23bb8cu: goto label_23bb8c;
        case 0x23bb90u: goto label_23bb90;
        case 0x23bb94u: goto label_23bb94;
        case 0x23bb98u: goto label_23bb98;
        case 0x23bb9cu: goto label_23bb9c;
        case 0x23bba0u: goto label_23bba0;
        case 0x23bba4u: goto label_23bba4;
        case 0x23bba8u: goto label_23bba8;
        case 0x23bbacu: goto label_23bbac;
        case 0x23bbb0u: goto label_23bbb0;
        case 0x23bbb4u: goto label_23bbb4;
        default: break;
    }

    ctx->pc = 0x23bb40u;

label_23bb40:
    // 0x23bb40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23bb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23bb44:
    // 0x23bb44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23bb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_23bb48:
    // 0x23bb48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23bb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_23bb4c:
    // 0x23bb4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23bb4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23bb50:
    // 0x23bb50: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23bb50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23bb54:
    // 0x23bb54: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_23bb58:
    if (ctx->pc == 0x23BB58u) {
        ctx->pc = 0x23BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB54u;
        // 0x23bb58: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BB5Cu;
        goto label_23bb5c;
    }
    ctx->pc = 0x23BB54u;
    {
        const bool branch_taken_0x23bb54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB54u;
        // 0x23bb58: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bb54) {
            ctx->pc = 0x23BBA8u;
            goto label_23bba8;
        }
    }
    ctx->pc = 0x23BB5Cu;
label_23bb5c:
    // 0x23bb5c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23bb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23bb60:
    // 0x23bb60: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23bb60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23bb64:
    // 0x23bb64: 0x1c0f809  jalr        $t6
label_23bb68:
    if (ctx->pc == 0x23BB68u) {
        ctx->pc = 0x23BB6Cu;
        goto label_23bb6c;
    }
    ctx->pc = 0x23BB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23BB6Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BB64u, 0x23BB6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BB6Cu;
label_23bb6c:
    // 0x23bb6c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23bb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23bb70:
    // 0x23bb70: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23bb70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23bb74:
    // 0x23bb74: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23bb78:
    // 0x23bb78: 0x40f809  jalr        $v0
label_23bb7c:
    if (ctx->pc == 0x23BB7Cu) {
        ctx->pc = 0x23BB80u;
        goto label_23bb80;
    }
    ctx->pc = 0x23BB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23BB80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BB78u, 0x23BB80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BB80u;
label_23bb80:
    // 0x23bb80: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23bb84:
    if (ctx->pc == 0x23BB84u) {
        ctx->pc = 0x23BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB80u;
        // 0x23bb84: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BB88u;
        goto label_23bb88;
    }
    ctx->pc = 0x23BB80u;
    {
        const bool branch_taken_0x23bb80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bb80) {
            ctx->pc = 0x23BB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BB80u;
            // 0x23bb84: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BBA8u;
            goto label_23bba8;
        }
    }
    ctx->pc = 0x23BB88u;
label_23bb88:
    // 0x23bb88: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23bb88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23bb8c:
    // 0x23bb8c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23bb90:
    if (ctx->pc == 0x23BB90u) {
        ctx->pc = 0x23BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB8Cu;
        // 0x23bb90: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BB94u;
        goto label_23bb94;
    }
    ctx->pc = 0x23BB8Cu;
    {
        const bool branch_taken_0x23bb8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB8Cu;
        // 0x23bb90: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bb8c) {
            ctx->pc = 0x23BBA4u;
            goto label_23bba4;
        }
    }
    ctx->pc = 0x23BB94u;
label_23bb94:
    // 0x23bb94: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23bb94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23bb98:
    // 0x23bb98: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23bb98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23bb9c:
    // 0x23bb9c: 0x1c0f809  jalr        $t6
label_23bba0:
    if (ctx->pc == 0x23BBA0u) {
        ctx->pc = 0x23BBA4u;
        goto label_23bba4;
    }
    ctx->pc = 0x23BB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23BBA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BB9Cu, 0x23BBA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BBA4u;
label_23bba4:
    // 0x23bba4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23bba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23bba8:
    // 0x23bba8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23bba8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23bbac:
    // 0x23bbac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23bbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_23bbb0:
    // 0x23bbb0: 0x3e00008  jr          $ra
label_23bbb4:
    if (ctx->pc == 0x23BBB4u) {
        ctx->pc = 0x23BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BBB0u;
        // 0x23bbb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BBB8u;
        goto label_fallthrough_0x23bbb0;
    }
    ctx->pc = 0x23BBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BBB0u;
        // 0x23bbb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23bbb0:
    ctx->pc = 0x23BBB8u;
}
