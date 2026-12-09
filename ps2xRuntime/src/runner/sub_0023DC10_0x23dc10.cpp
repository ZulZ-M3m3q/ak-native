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

// Function: sub_0023DC10
// Address: 0x23dc10 - 0x23dcc8
void sub_0023DC10_0x23dc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DC10_0x23dc10");
#endif

    switch (ctx->pc) {
        case 0x23dc10u: goto label_23dc10;
        case 0x23dc14u: goto label_23dc14;
        case 0x23dc18u: goto label_23dc18;
        case 0x23dc1cu: goto label_23dc1c;
        case 0x23dc20u: goto label_23dc20;
        case 0x23dc24u: goto label_23dc24;
        case 0x23dc28u: goto label_23dc28;
        case 0x23dc2cu: goto label_23dc2c;
        case 0x23dc30u: goto label_23dc30;
        case 0x23dc34u: goto label_23dc34;
        case 0x23dc38u: goto label_23dc38;
        case 0x23dc3cu: goto label_23dc3c;
        case 0x23dc40u: goto label_23dc40;
        case 0x23dc44u: goto label_23dc44;
        case 0x23dc48u: goto label_23dc48;
        case 0x23dc4cu: goto label_23dc4c;
        case 0x23dc50u: goto label_23dc50;
        case 0x23dc54u: goto label_23dc54;
        case 0x23dc58u: goto label_23dc58;
        case 0x23dc5cu: goto label_23dc5c;
        case 0x23dc60u: goto label_23dc60;
        case 0x23dc64u: goto label_23dc64;
        case 0x23dc68u: goto label_23dc68;
        case 0x23dc6cu: goto label_23dc6c;
        case 0x23dc70u: goto label_23dc70;
        case 0x23dc74u: goto label_23dc74;
        case 0x23dc78u: goto label_23dc78;
        case 0x23dc7cu: goto label_23dc7c;
        case 0x23dc80u: goto label_23dc80;
        case 0x23dc84u: goto label_23dc84;
        case 0x23dc88u: goto label_23dc88;
        case 0x23dc8cu: goto label_23dc8c;
        case 0x23dc90u: goto label_23dc90;
        case 0x23dc94u: goto label_23dc94;
        case 0x23dc98u: goto label_23dc98;
        case 0x23dc9cu: goto label_23dc9c;
        case 0x23dca0u: goto label_23dca0;
        case 0x23dca4u: goto label_23dca4;
        case 0x23dca8u: goto label_23dca8;
        case 0x23dcacu: goto label_23dcac;
        case 0x23dcb0u: goto label_23dcb0;
        case 0x23dcb4u: goto label_23dcb4;
        case 0x23dcb8u: goto label_23dcb8;
        case 0x23dcbcu: goto label_23dcbc;
        case 0x23dcc0u: goto label_23dcc0;
        case 0x23dcc4u: goto label_23dcc4;
        default: break;
    }

    ctx->pc = 0x23dc10u;

label_23dc10:
    // 0x23dc10: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x23dc10u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_23dc14:
    // 0x23dc14: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x23dc14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_23dc18:
    // 0x23dc18: 0x25ce7820  addiu       $t6, $t6, 0x7820
    ctx->pc = 0x23dc18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 30752));
label_23dc1c:
    // 0x23dc1c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23dc1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23dc20:
    // 0x23dc20: 0xadee3750  sw          $t6, 0x3750($t7)
    ctx->pc = 0x23dc20u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 14160), GPR_U32(ctx, 14));
label_23dc24:
    // 0x23dc24: 0x25ed3750  addiu       $t5, $t7, 0x3750
    ctx->pc = 0x23dc24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 14160));
label_23dc28:
    // 0x23dc28: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23dc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23dc2c:
    // 0x23dc2c: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x23dc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_23dc30:
    // 0x23dc30: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23dc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_23dc34:
    // 0x23dc34: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x23dc34u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
label_23dc38:
    // 0x23dc38: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23dc38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23dc3c:
    // 0x23dc3c: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x23dc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
label_23dc40:
    // 0x23dc40: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
label_23dc44:
    if (ctx->pc == 0x23DC44u) {
        ctx->pc = 0x23DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC40u;
        // 0x23dc44: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DC48u;
        goto label_23dc48;
    }
    ctx->pc = 0x23DC40u;
    {
        const bool branch_taken_0x23dc40 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC40u;
        // 0x23dc44: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc40) {
            ctx->pc = 0x23DC54u;
            goto label_23dc54;
        }
    }
    ctx->pc = 0x23DC48u;
label_23dc48:
    // 0x23dc48: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23dc48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23dc4c:
    // 0x23dc4c: 0x1e0f809  jalr        $t7
label_23dc50:
    if (ctx->pc == 0x23DC50u) {
        ctx->pc = 0x23DC54u;
        goto label_23dc54;
    }
    ctx->pc = 0x23DC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23DC54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DC4Cu, 0x23DC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DC54u;
label_23dc54:
    // 0x23dc54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23dc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23dc58:
    // 0x23dc58: 0xc08f2b2  jal         func_23CAC8
label_23dc5c:
    if (ctx->pc == 0x23DC5Cu) {
        ctx->pc = 0x23DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC58u;
        // 0x23dc5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DC60u;
        goto label_23dc60;
    }
    ctx->pc = 0x23DC58u;
    SET_GPR_U32(ctx, 31, 0x23DC60u);
    ctx->pc = 0x23DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DC58u;
    // 0x23dc5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x23DC58u, 0x23DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC60u;
label_23dc60:
    // 0x23dc60: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23dc60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dc64:
    // 0x23dc64: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_23dc68:
    if (ctx->pc == 0x23DC68u) {
        ctx->pc = 0x23DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC64u;
        // 0x23dc68: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DC6Cu;
        goto label_23dc6c;
    }
    ctx->pc = 0x23DC64u;
    {
        const bool branch_taken_0x23dc64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC64u;
        // 0x23dc68: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc64) {
            ctx->pc = 0x23DCB8u;
            goto label_23dcb8;
        }
    }
    ctx->pc = 0x23DC6Cu;
label_23dc6c:
    // 0x23dc6c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23dc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23dc70:
    // 0x23dc70: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23dc70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23dc74:
    // 0x23dc74: 0x1c0f809  jalr        $t6
label_23dc78:
    if (ctx->pc == 0x23DC78u) {
        ctx->pc = 0x23DC7Cu;
        goto label_23dc7c;
    }
    ctx->pc = 0x23DC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DC7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DC74u, 0x23DC7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DC7Cu;
label_23dc7c:
    // 0x23dc7c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23dc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dc80:
    // 0x23dc80: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23dc80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23dc84:
    // 0x23dc84: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23dc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23dc88:
    // 0x23dc88: 0x40f809  jalr        $v0
label_23dc8c:
    if (ctx->pc == 0x23DC8Cu) {
        ctx->pc = 0x23DC90u;
        goto label_23dc90;
    }
    ctx->pc = 0x23DC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DC90u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DC88u, 0x23DC90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DC90u;
label_23dc90:
    // 0x23dc90: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23dc94:
    if (ctx->pc == 0x23DC94u) {
        ctx->pc = 0x23DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC90u;
        // 0x23dc94: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DC98u;
        goto label_23dc98;
    }
    ctx->pc = 0x23DC90u;
    {
        const bool branch_taken_0x23dc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23dc90) {
            ctx->pc = 0x23DC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DC90u;
            // 0x23dc94: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DCB8u;
            goto label_23dcb8;
        }
    }
    ctx->pc = 0x23DC98u;
label_23dc98:
    // 0x23dc98: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23dc98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dc9c:
    // 0x23dc9c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23dca0:
    if (ctx->pc == 0x23DCA0u) {
        ctx->pc = 0x23DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC9Cu;
        // 0x23dca0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DCA4u;
        goto label_23dca4;
    }
    ctx->pc = 0x23DC9Cu;
    {
        const bool branch_taken_0x23dc9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC9Cu;
        // 0x23dca0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc9c) {
            ctx->pc = 0x23DCB4u;
            goto label_23dcb4;
        }
    }
    ctx->pc = 0x23DCA4u;
label_23dca4:
    // 0x23dca4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23dca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23dca8:
    // 0x23dca8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23dca8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23dcac:
    // 0x23dcac: 0x1c0f809  jalr        $t6
label_23dcb0:
    if (ctx->pc == 0x23DCB0u) {
        ctx->pc = 0x23DCB4u;
        goto label_23dcb4;
    }
    ctx->pc = 0x23DCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DCB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DCACu, 0x23DCB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DCB4u;
label_23dcb4:
    // 0x23dcb4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23dcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23dcb8:
    // 0x23dcb8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23dcb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23dcbc:
    // 0x23dcbc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23dcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23dcc0:
    // 0x23dcc0: 0x3e00008  jr          $ra
label_23dcc4:
    if (ctx->pc == 0x23DCC4u) {
        ctx->pc = 0x23DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DCC0u;
        // 0x23dcc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DCC8u;
        goto label_fallthrough_0x23dcc0;
    }
    ctx->pc = 0x23DCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DCC0u;
        // 0x23dcc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23dcc0:
    ctx->pc = 0x23DCC8u;
}
