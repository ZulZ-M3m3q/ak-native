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

// Function: sub_00231E08
// Address: 0x231e08 - 0x231f38
void sub_00231E08_0x231e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231E08_0x231e08");
#endif

    switch (ctx->pc) {
        case 0x231e08u: goto label_231e08;
        case 0x231e0cu: goto label_231e0c;
        case 0x231e10u: goto label_231e10;
        case 0x231e14u: goto label_231e14;
        case 0x231e18u: goto label_231e18;
        case 0x231e1cu: goto label_231e1c;
        case 0x231e20u: goto label_231e20;
        case 0x231e24u: goto label_231e24;
        case 0x231e28u: goto label_231e28;
        case 0x231e2cu: goto label_231e2c;
        case 0x231e30u: goto label_231e30;
        case 0x231e34u: goto label_231e34;
        case 0x231e38u: goto label_231e38;
        case 0x231e3cu: goto label_231e3c;
        case 0x231e40u: goto label_231e40;
        case 0x231e44u: goto label_231e44;
        case 0x231e48u: goto label_231e48;
        case 0x231e4cu: goto label_231e4c;
        case 0x231e50u: goto label_231e50;
        case 0x231e54u: goto label_231e54;
        case 0x231e58u: goto label_231e58;
        case 0x231e5cu: goto label_231e5c;
        case 0x231e60u: goto label_231e60;
        case 0x231e64u: goto label_231e64;
        case 0x231e68u: goto label_231e68;
        case 0x231e6cu: goto label_231e6c;
        case 0x231e70u: goto label_231e70;
        case 0x231e74u: goto label_231e74;
        case 0x231e78u: goto label_231e78;
        case 0x231e7cu: goto label_231e7c;
        case 0x231e80u: goto label_231e80;
        case 0x231e84u: goto label_231e84;
        case 0x231e88u: goto label_231e88;
        case 0x231e8cu: goto label_231e8c;
        case 0x231e90u: goto label_231e90;
        case 0x231e94u: goto label_231e94;
        case 0x231e98u: goto label_231e98;
        case 0x231e9cu: goto label_231e9c;
        case 0x231ea0u: goto label_231ea0;
        case 0x231ea4u: goto label_231ea4;
        case 0x231ea8u: goto label_231ea8;
        case 0x231eacu: goto label_231eac;
        case 0x231eb0u: goto label_231eb0;
        case 0x231eb4u: goto label_231eb4;
        case 0x231eb8u: goto label_231eb8;
        case 0x231ebcu: goto label_231ebc;
        case 0x231ec0u: goto label_231ec0;
        case 0x231ec4u: goto label_231ec4;
        case 0x231ec8u: goto label_231ec8;
        case 0x231eccu: goto label_231ecc;
        case 0x231ed0u: goto label_231ed0;
        case 0x231ed4u: goto label_231ed4;
        case 0x231ed8u: goto label_231ed8;
        case 0x231edcu: goto label_231edc;
        case 0x231ee0u: goto label_231ee0;
        case 0x231ee4u: goto label_231ee4;
        case 0x231ee8u: goto label_231ee8;
        case 0x231eecu: goto label_231eec;
        case 0x231ef0u: goto label_231ef0;
        case 0x231ef4u: goto label_231ef4;
        case 0x231ef8u: goto label_231ef8;
        case 0x231efcu: goto label_231efc;
        case 0x231f00u: goto label_231f00;
        case 0x231f04u: goto label_231f04;
        case 0x231f08u: goto label_231f08;
        case 0x231f0cu: goto label_231f0c;
        case 0x231f10u: goto label_231f10;
        case 0x231f14u: goto label_231f14;
        case 0x231f18u: goto label_231f18;
        case 0x231f1cu: goto label_231f1c;
        case 0x231f20u: goto label_231f20;
        case 0x231f24u: goto label_231f24;
        case 0x231f28u: goto label_231f28;
        case 0x231f2cu: goto label_231f2c;
        case 0x231f30u: goto label_231f30;
        case 0x231f34u: goto label_231f34;
        default: break;
    }

    ctx->pc = 0x231e08u;

label_231e08:
    // 0x231e08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_231e0c:
    // 0x231e0c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x231e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_231e10:
    // 0x231e10: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x231e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_231e14:
    // 0x231e14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x231e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_231e18:
    // 0x231e18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x231e18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_231e1c:
    // 0x231e1c: 0x24910138  addiu       $s1, $a0, 0x138
    ctx->pc = 0x231e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_231e20:
    // 0x231e20: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x231e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_231e24:
    // 0x231e24: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231e28:
    // 0x231e28: 0xc08eed0  jal         func_23BB40
label_231e2c:
    if (ctx->pc == 0x231E2Cu) {
        ctx->pc = 0x231E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E28u;
        // 0x231e2c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E30u;
        goto label_231e30;
    }
    ctx->pc = 0x231E28u;
    SET_GPR_U32(ctx, 31, 0x231E30u);
    ctx->pc = 0x231E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231E28u;
    // 0x231e2c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231E28u, 0x231E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E30u;
label_231e30:
    // 0x231e30: 0x8e0f0140  lw          $t7, 0x140($s0)
    ctx->pc = 0x231e30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_231e34:
    // 0x231e34: 0x8deffffc  lw          $t7, -0x4($t7)
    ctx->pc = 0x231e34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_231e38:
    // 0x231e38: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x231e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_231e3c:
    // 0x231e3c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_231e40:
    if (ctx->pc == 0x231E40u) {
        ctx->pc = 0x231E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E3Cu;
        // 0x231e40: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E44u;
        goto label_231e44;
    }
    ctx->pc = 0x231E3Cu;
    {
        const bool branch_taken_0x231e3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x231E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E3Cu;
        // 0x231e40: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231e3c) {
            ctx->pc = 0x231E54u;
            goto label_231e54;
        }
    }
    ctx->pc = 0x231E44u;
label_231e44:
    // 0x231e44: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x231e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_231e48:
    // 0x231e48: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x231e48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_231e4c:
    // 0x231e4c: 0x1c0f809  jalr        $t6
label_231e50:
    if (ctx->pc == 0x231E50u) {
        ctx->pc = 0x231E54u;
        goto label_231e54;
    }
    ctx->pc = 0x231E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x231E54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231E4Cu, 0x231E54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231E54u;
label_231e54:
    // 0x231e54: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x231e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_231e58:
    // 0x231e58: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231e5c:
    // 0x231e5c: 0xc08eed0  jal         func_23BB40
label_231e60:
    if (ctx->pc == 0x231E60u) {
        ctx->pc = 0x231E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E5Cu;
        // 0x231e60: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E64u;
        goto label_231e64;
    }
    ctx->pc = 0x231E5Cu;
    SET_GPR_U32(ctx, 31, 0x231E64u);
    ctx->pc = 0x231E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231E5Cu;
    // 0x231e60: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231E5Cu, 0x231E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E64u;
label_231e64:
    // 0x231e64: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231e68:
    // 0x231e68: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231e6c:
    // 0x231e6c: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x231e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_231e70:
    // 0x231e70: 0x40f809  jalr        $v0
label_231e74:
    if (ctx->pc == 0x231E74u) {
        ctx->pc = 0x231E78u;
        goto label_231e78;
    }
    ctx->pc = 0x231E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231E78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231E70u, 0x231E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231E78u;
label_231e78:
    // 0x231e78: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_231e7c:
    if (ctx->pc == 0x231E7Cu) {
        ctx->pc = 0x231E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E78u;
        // 0x231e7c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E80u;
        goto label_231e80;
    }
    ctx->pc = 0x231E78u;
    {
        const bool branch_taken_0x231e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E78u;
        // 0x231e7c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231e78) {
            ctx->pc = 0x231EC0u;
            goto label_231ec0;
        }
    }
    ctx->pc = 0x231E80u;
label_231e80:
    // 0x231e80: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231e84:
    // 0x231e84: 0xc08eed0  jal         func_23BB40
label_231e88:
    if (ctx->pc == 0x231E88u) {
        ctx->pc = 0x231E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E84u;
        // 0x231e88: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E8Cu;
        goto label_231e8c;
    }
    ctx->pc = 0x231E84u;
    SET_GPR_U32(ctx, 31, 0x231E8Cu);
    ctx->pc = 0x231E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231E84u;
    // 0x231e88: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231E84u, 0x231E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E8Cu;
label_231e8c:
    // 0x231e8c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x231e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_231e90:
    // 0x231e90: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231e94:
    // 0x231e94: 0xc08eed0  jal         func_23BB40
label_231e98:
    if (ctx->pc == 0x231E98u) {
        ctx->pc = 0x231E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E94u;
        // 0x231e98: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E9Cu;
        goto label_231e9c;
    }
    ctx->pc = 0x231E94u;
    SET_GPR_U32(ctx, 31, 0x231E9Cu);
    ctx->pc = 0x231E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231E94u;
    // 0x231e98: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231E94u, 0x231E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E9Cu;
label_231e9c:
    // 0x231e9c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x231e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_231ea0:
    // 0x231ea0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231ea4:
    // 0x231ea4: 0xc08eed0  jal         func_23BB40
label_231ea8:
    if (ctx->pc == 0x231EA8u) {
        ctx->pc = 0x231EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EA4u;
        // 0x231ea8: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231EACu;
        goto label_231eac;
    }
    ctx->pc = 0x231EA4u;
    SET_GPR_U32(ctx, 31, 0x231EACu);
    ctx->pc = 0x231EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231EA4u;
    // 0x231ea8: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231EA4u, 0x231EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231EACu;
label_231eac:
    // 0x231eac: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x231eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_231eb0:
    // 0x231eb0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231eb4:
    // 0x231eb4: 0xc08eed0  jal         func_23BB40
label_231eb8:
    if (ctx->pc == 0x231EB8u) {
        ctx->pc = 0x231EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EB4u;
        // 0x231eb8: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231EBCu;
        goto label_231ebc;
    }
    ctx->pc = 0x231EB4u;
    SET_GPR_U32(ctx, 31, 0x231EBCu);
    ctx->pc = 0x231EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231EB4u;
    // 0x231eb8: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231EB4u, 0x231EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231EBCu;
label_231ebc:
    // 0x231ebc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x231ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_231ec0:
    // 0x231ec0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231ec4:
    // 0x231ec4: 0xc08eed0  jal         func_23BB40
label_231ec8:
    if (ctx->pc == 0x231EC8u) {
        ctx->pc = 0x231EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EC4u;
        // 0x231ec8: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231ECCu;
        goto label_231ecc;
    }
    ctx->pc = 0x231EC4u;
    SET_GPR_U32(ctx, 31, 0x231ECCu);
    ctx->pc = 0x231EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231EC4u;
    // 0x231ec8: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231EC4u, 0x231ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231ECCu;
label_231ecc:
    // 0x231ecc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x231eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231ed0:
    // 0x231ed0: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_231ed4:
    if (ctx->pc == 0x231ED4u) {
        ctx->pc = 0x231ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231ED0u;
        // 0x231ed4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231ED8u;
        goto label_231ed8;
    }
    ctx->pc = 0x231ED0u;
    {
        const bool branch_taken_0x231ed0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x231ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231ED0u;
        // 0x231ed4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231ed0) {
            ctx->pc = 0x231F24u;
            goto label_231f24;
        }
    }
    ctx->pc = 0x231ED8u;
label_231ed8:
    // 0x231ed8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x231ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_231edc:
    // 0x231edc: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x231edcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_231ee0:
    // 0x231ee0: 0x1c0f809  jalr        $t6
label_231ee4:
    if (ctx->pc == 0x231EE4u) {
        ctx->pc = 0x231EE8u;
        goto label_231ee8;
    }
    ctx->pc = 0x231EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x231EE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231EE0u, 0x231EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231EE8u;
label_231ee8:
    // 0x231ee8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231eec:
    // 0x231eec: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231eecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231ef0:
    // 0x231ef0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231ef4:
    // 0x231ef4: 0x40f809  jalr        $v0
label_231ef8:
    if (ctx->pc == 0x231EF8u) {
        ctx->pc = 0x231EFCu;
        goto label_231efc;
    }
    ctx->pc = 0x231EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231EFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231EF4u, 0x231EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231EFCu;
label_231efc:
    // 0x231efc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_231f00:
    if (ctx->pc == 0x231F00u) {
        ctx->pc = 0x231F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EFCu;
        // 0x231f00: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231F04u;
        goto label_231f04;
    }
    ctx->pc = 0x231EFCu;
    {
        const bool branch_taken_0x231efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231efc) {
            ctx->pc = 0x231F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231EFCu;
            // 0x231f00: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231F24u;
            goto label_231f24;
        }
    }
    ctx->pc = 0x231F04u;
label_231f04:
    // 0x231f04: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x231f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231f08:
    // 0x231f08: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_231f0c:
    if (ctx->pc == 0x231F0Cu) {
        ctx->pc = 0x231F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F08u;
        // 0x231f0c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231F10u;
        goto label_231f10;
    }
    ctx->pc = 0x231F08u;
    {
        const bool branch_taken_0x231f08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x231F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F08u;
        // 0x231f0c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231f08) {
            ctx->pc = 0x231F20u;
            goto label_231f20;
        }
    }
    ctx->pc = 0x231F10u;
label_231f10:
    // 0x231f10: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x231f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_231f14:
    // 0x231f14: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x231f14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_231f18:
    // 0x231f18: 0x1c0f809  jalr        $t6
label_231f1c:
    if (ctx->pc == 0x231F1Cu) {
        ctx->pc = 0x231F20u;
        goto label_231f20;
    }
    ctx->pc = 0x231F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x231F20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231F18u, 0x231F20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231F20u;
label_231f20:
    // 0x231f20: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x231f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_231f24:
    // 0x231f24: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x231f24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_231f28:
    // 0x231f28: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x231f28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_231f2c:
    // 0x231f2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x231f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_231f30:
    // 0x231f30: 0x3e00008  jr          $ra
label_231f34:
    if (ctx->pc == 0x231F34u) {
        ctx->pc = 0x231F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F30u;
        // 0x231f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231F38u;
        goto label_fallthrough_0x231f30;
    }
    ctx->pc = 0x231F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F30u;
        // 0x231f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x231f30:
    ctx->pc = 0x231F38u;
}
