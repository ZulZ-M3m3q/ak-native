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

// Function: sub_00243E80
// Address: 0x243e80 - 0x243f70
void sub_00243E80_0x243e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243E80_0x243e80");
#endif

    switch (ctx->pc) {
        case 0x243e80u: goto label_243e80;
        case 0x243e84u: goto label_243e84;
        case 0x243e88u: goto label_243e88;
        case 0x243e8cu: goto label_243e8c;
        case 0x243e90u: goto label_243e90;
        case 0x243e94u: goto label_243e94;
        case 0x243e98u: goto label_243e98;
        case 0x243e9cu: goto label_243e9c;
        case 0x243ea0u: goto label_243ea0;
        case 0x243ea4u: goto label_243ea4;
        case 0x243ea8u: goto label_243ea8;
        case 0x243eacu: goto label_243eac;
        case 0x243eb0u: goto label_243eb0;
        case 0x243eb4u: goto label_243eb4;
        case 0x243eb8u: goto label_243eb8;
        case 0x243ebcu: goto label_243ebc;
        case 0x243ec0u: goto label_243ec0;
        case 0x243ec4u: goto label_243ec4;
        case 0x243ec8u: goto label_243ec8;
        case 0x243eccu: goto label_243ecc;
        case 0x243ed0u: goto label_243ed0;
        case 0x243ed4u: goto label_243ed4;
        case 0x243ed8u: goto label_243ed8;
        case 0x243edcu: goto label_243edc;
        case 0x243ee0u: goto label_243ee0;
        case 0x243ee4u: goto label_243ee4;
        case 0x243ee8u: goto label_243ee8;
        case 0x243eecu: goto label_243eec;
        case 0x243ef0u: goto label_243ef0;
        case 0x243ef4u: goto label_243ef4;
        case 0x243ef8u: goto label_243ef8;
        case 0x243efcu: goto label_243efc;
        case 0x243f00u: goto label_243f00;
        case 0x243f04u: goto label_243f04;
        case 0x243f08u: goto label_243f08;
        case 0x243f0cu: goto label_243f0c;
        case 0x243f10u: goto label_243f10;
        case 0x243f14u: goto label_243f14;
        case 0x243f18u: goto label_243f18;
        case 0x243f1cu: goto label_243f1c;
        case 0x243f20u: goto label_243f20;
        case 0x243f24u: goto label_243f24;
        case 0x243f28u: goto label_243f28;
        case 0x243f2cu: goto label_243f2c;
        case 0x243f30u: goto label_243f30;
        case 0x243f34u: goto label_243f34;
        case 0x243f38u: goto label_243f38;
        case 0x243f3cu: goto label_243f3c;
        case 0x243f40u: goto label_243f40;
        case 0x243f44u: goto label_243f44;
        case 0x243f48u: goto label_243f48;
        case 0x243f4cu: goto label_243f4c;
        case 0x243f50u: goto label_243f50;
        case 0x243f54u: goto label_243f54;
        case 0x243f58u: goto label_243f58;
        case 0x243f5cu: goto label_243f5c;
        case 0x243f60u: goto label_243f60;
        case 0x243f64u: goto label_243f64;
        case 0x243f68u: goto label_243f68;
        case 0x243f6cu: goto label_243f6c;
        default: break;
    }

    ctx->pc = 0x243e80u;

label_243e80:
    // 0x243e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_243e84:
    // 0x243e84: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x243e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_243e88:
    // 0x243e88: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x243e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_243e8c:
    // 0x243e8c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x243e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_243e90:
    // 0x243e90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x243e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_243e94:
    // 0x243e94: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x243e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_243e98:
    // 0x243e98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x243e98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_243e9c:
    // 0x243e9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x243e9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_243ea0:
    // 0x243ea0: 0x8caf0034  lw          $t7, 0x34($a1)
    ctx->pc = 0x243ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_243ea4:
    // 0x243ea4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_243ea8:
    if (ctx->pc == 0x243EA8u) {
        ctx->pc = 0x243EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EA4u;
        // 0x243ea8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243EACu;
        goto label_243eac;
    }
    ctx->pc = 0x243EA4u;
    {
        const bool branch_taken_0x243ea4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EA4u;
        // 0x243ea8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243ea4) {
            ctx->pc = 0x243EC8u;
            goto label_243ec8;
        }
    }
    ctx->pc = 0x243EACu;
label_243eac:
    // 0x243eac: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x243eacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_243eb0:
    // 0x243eb0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x243eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_243eb4:
    // 0x243eb4: 0x24c68190  addiu       $a2, $a2, -0x7E70
    ctx->pc = 0x243eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934928));
label_243eb8:
    // 0x243eb8: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x243eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_243ebc:
    // 0x243ebc: 0xc07b2c6  jal         func_1ECB18
label_243ec0:
    if (ctx->pc == 0x243EC0u) {
        ctx->pc = 0x243EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EBCu;
        // 0x243ec0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243EC4u;
        goto label_243ec4;
    }
    ctx->pc = 0x243EBCu;
    SET_GPR_U32(ctx, 31, 0x243EC4u);
    ctx->pc = 0x243EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243EBCu;
    // 0x243ec0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x243EBCu, 0x243EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243EC4u;
label_243ec4:
    // 0x243ec4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x243ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243ec8:
    // 0x243ec8: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x243ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_243ecc:
    // 0x243ecc: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x243eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243ed0:
    // 0x243ed0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x243ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_243ed4:
    // 0x243ed4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_243ed8:
    if (ctx->pc == 0x243ED8u) {
        ctx->pc = 0x243ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243ED4u;
        // 0x243ed8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243EDCu;
        goto label_243edc;
    }
    ctx->pc = 0x243ED4u;
    {
        const bool branch_taken_0x243ed4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x243ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243ED4u;
        // 0x243ed8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243ed4) {
            ctx->pc = 0x243EECu;
            goto label_243eec;
        }
    }
    ctx->pc = 0x243EDCu;
label_243edc:
    // 0x243edc: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x243edcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_243ee0:
    // 0x243ee0: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x243ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_243ee4:
    // 0x243ee4: 0x1c0f809  jalr        $t6
label_243ee8:
    if (ctx->pc == 0x243EE8u) {
        ctx->pc = 0x243EECu;
        goto label_243eec;
    }
    ctx->pc = 0x243EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243EECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243EE4u, 0x243EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243EECu;
label_243eec:
    // 0x243eec: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x243eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_243ef0:
    // 0x243ef0: 0xc08f2b2  jal         func_23CAC8
label_243ef4:
    if (ctx->pc == 0x243EF4u) {
        ctx->pc = 0x243EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EF0u;
        // 0x243ef4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243EF8u;
        goto label_243ef8;
    }
    ctx->pc = 0x243EF0u;
    SET_GPR_U32(ctx, 31, 0x243EF8u);
    ctx->pc = 0x243EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243EF0u;
    // 0x243ef4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x243EF0u, 0x243EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243EF8u;
label_243ef8:
    // 0x243ef8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x243ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_243efc:
    // 0x243efc: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_243f00:
    if (ctx->pc == 0x243F00u) {
        ctx->pc = 0x243F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EFCu;
        // 0x243f00: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243F04u;
        goto label_243f04;
    }
    ctx->pc = 0x243EFCu;
    {
        const bool branch_taken_0x243efc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EFCu;
        // 0x243f00: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243efc) {
            ctx->pc = 0x243F50u;
            goto label_243f50;
        }
    }
    ctx->pc = 0x243F04u;
label_243f04:
    // 0x243f04: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x243f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243f08:
    // 0x243f08: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x243f08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_243f0c:
    // 0x243f0c: 0x1c0f809  jalr        $t6
label_243f10:
    if (ctx->pc == 0x243F10u) {
        ctx->pc = 0x243F14u;
        goto label_243f14;
    }
    ctx->pc = 0x243F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243F14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243F0Cu, 0x243F14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243F14u;
label_243f14:
    // 0x243f14: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x243f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_243f18:
    // 0x243f18: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x243f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_243f1c:
    // 0x243f1c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x243f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_243f20:
    // 0x243f20: 0x40f809  jalr        $v0
label_243f24:
    if (ctx->pc == 0x243F24u) {
        ctx->pc = 0x243F28u;
        goto label_243f28;
    }
    ctx->pc = 0x243F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x243F28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243F20u, 0x243F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243F28u;
label_243f28:
    // 0x243f28: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_243f2c:
    if (ctx->pc == 0x243F2Cu) {
        ctx->pc = 0x243F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F28u;
        // 0x243f2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243F30u;
        goto label_243f30;
    }
    ctx->pc = 0x243F28u;
    {
        const bool branch_taken_0x243f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x243f28) {
            ctx->pc = 0x243F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243F28u;
            // 0x243f2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243F50u;
            goto label_243f50;
        }
    }
    ctx->pc = 0x243F30u;
label_243f30:
    // 0x243f30: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x243f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_243f34:
    // 0x243f34: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_243f38:
    if (ctx->pc == 0x243F38u) {
        ctx->pc = 0x243F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F34u;
        // 0x243f38: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243F3Cu;
        goto label_243f3c;
    }
    ctx->pc = 0x243F34u;
    {
        const bool branch_taken_0x243f34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F34u;
        // 0x243f38: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243f34) {
            ctx->pc = 0x243F4Cu;
            goto label_243f4c;
        }
    }
    ctx->pc = 0x243F3Cu;
label_243f3c:
    // 0x243f3c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x243f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243f40:
    // 0x243f40: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x243f40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_243f44:
    // 0x243f44: 0x1c0f809  jalr        $t6
label_243f48:
    if (ctx->pc == 0x243F48u) {
        ctx->pc = 0x243F4Cu;
        goto label_243f4c;
    }
    ctx->pc = 0x243F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243F4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243F44u, 0x243F4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243F4Cu;
label_243f4c:
    // 0x243f4c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x243f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_243f50:
    // 0x243f50: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x243f50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_243f54:
    // 0x243f54: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x243f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_243f58:
    // 0x243f58: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x243f58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_243f5c:
    // 0x243f5c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x243f5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_243f60:
    // 0x243f60: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x243f60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_243f64:
    // 0x243f64: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x243f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_243f68:
    // 0x243f68: 0x3e00008  jr          $ra
label_243f6c:
    if (ctx->pc == 0x243F6Cu) {
        ctx->pc = 0x243F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F68u;
        // 0x243f6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243F70u;
        goto label_fallthrough_0x243f68;
    }
    ctx->pc = 0x243F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F68u;
        // 0x243f6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x243f68:
    ctx->pc = 0x243F70u;
}
