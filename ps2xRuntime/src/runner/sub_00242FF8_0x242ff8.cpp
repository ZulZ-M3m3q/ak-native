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

// Function: sub_00242FF8
// Address: 0x242ff8 - 0x243110
void sub_00242FF8_0x242ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242FF8_0x242ff8");
#endif

    switch (ctx->pc) {
        case 0x242ff8u: goto label_242ff8;
        case 0x242ffcu: goto label_242ffc;
        case 0x243000u: goto label_243000;
        case 0x243004u: goto label_243004;
        case 0x243008u: goto label_243008;
        case 0x24300cu: goto label_24300c;
        case 0x243010u: goto label_243010;
        case 0x243014u: goto label_243014;
        case 0x243018u: goto label_243018;
        case 0x24301cu: goto label_24301c;
        case 0x243020u: goto label_243020;
        case 0x243024u: goto label_243024;
        case 0x243028u: goto label_243028;
        case 0x24302cu: goto label_24302c;
        case 0x243030u: goto label_243030;
        case 0x243034u: goto label_243034;
        case 0x243038u: goto label_243038;
        case 0x24303cu: goto label_24303c;
        case 0x243040u: goto label_243040;
        case 0x243044u: goto label_243044;
        case 0x243048u: goto label_243048;
        case 0x24304cu: goto label_24304c;
        case 0x243050u: goto label_243050;
        case 0x243054u: goto label_243054;
        case 0x243058u: goto label_243058;
        case 0x24305cu: goto label_24305c;
        case 0x243060u: goto label_243060;
        case 0x243064u: goto label_243064;
        case 0x243068u: goto label_243068;
        case 0x24306cu: goto label_24306c;
        case 0x243070u: goto label_243070;
        case 0x243074u: goto label_243074;
        case 0x243078u: goto label_243078;
        case 0x24307cu: goto label_24307c;
        case 0x243080u: goto label_243080;
        case 0x243084u: goto label_243084;
        case 0x243088u: goto label_243088;
        case 0x24308cu: goto label_24308c;
        case 0x243090u: goto label_243090;
        case 0x243094u: goto label_243094;
        case 0x243098u: goto label_243098;
        case 0x24309cu: goto label_24309c;
        case 0x2430a0u: goto label_2430a0;
        case 0x2430a4u: goto label_2430a4;
        case 0x2430a8u: goto label_2430a8;
        case 0x2430acu: goto label_2430ac;
        case 0x2430b0u: goto label_2430b0;
        case 0x2430b4u: goto label_2430b4;
        case 0x2430b8u: goto label_2430b8;
        case 0x2430bcu: goto label_2430bc;
        case 0x2430c0u: goto label_2430c0;
        case 0x2430c4u: goto label_2430c4;
        case 0x2430c8u: goto label_2430c8;
        case 0x2430ccu: goto label_2430cc;
        case 0x2430d0u: goto label_2430d0;
        case 0x2430d4u: goto label_2430d4;
        case 0x2430d8u: goto label_2430d8;
        case 0x2430dcu: goto label_2430dc;
        case 0x2430e0u: goto label_2430e0;
        case 0x2430e4u: goto label_2430e4;
        case 0x2430e8u: goto label_2430e8;
        case 0x2430ecu: goto label_2430ec;
        case 0x2430f0u: goto label_2430f0;
        case 0x2430f4u: goto label_2430f4;
        case 0x2430f8u: goto label_2430f8;
        case 0x2430fcu: goto label_2430fc;
        case 0x243100u: goto label_243100;
        case 0x243104u: goto label_243104;
        case 0x243108u: goto label_243108;
        case 0x24310cu: goto label_24310c;
        default: break;
    }

    ctx->pc = 0x242ff8u;

label_242ff8:
    // 0x242ff8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x242ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_242ffc:
    // 0x242ffc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x242ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_243000:
    // 0x243000: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x243000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_243004:
    // 0x243004: 0x25ef7b20  addiu       $t7, $t7, 0x7B20
    ctx->pc = 0x243004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31520));
label_243008:
    // 0x243008: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x243008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_24300c:
    // 0x24300c: 0x240effb4  addiu       $t6, $zero, -0x4C
    ctx->pc = 0x24300cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967220));
label_243010:
    // 0x243010: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x243010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_243014:
    // 0x243014: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x243014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_243018:
    // 0x243018: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x243018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_24301c:
    // 0x24301c: 0x108e001c  beq         $a0, $t6, . + 4 + (0x1C << 2)
label_243020:
    if (ctx->pc == 0x243020u) {
        ctx->pc = 0x243020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24301Cu;
        // 0x243020: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243024u;
        goto label_243024;
    }
    ctx->pc = 0x24301Cu;
    {
        const bool branch_taken_0x24301c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x243020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24301Cu;
        // 0x243020: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24301c) {
            ctx->pc = 0x243090u;
            goto label_243090;
        }
    }
    ctx->pc = 0x243024u;
label_243024:
    // 0x243024: 0x24900060  addiu       $s0, $a0, 0x60
    ctx->pc = 0x243024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_243028:
    // 0x243028: 0x2491004c  addiu       $s1, $a0, 0x4C
    ctx->pc = 0x243028u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
label_24302c:
    // 0x24302c: 0x12300018  beq         $s1, $s0, . + 4 + (0x18 << 2)
label_243030:
    if (ctx->pc == 0x243030u) {
        ctx->pc = 0x243030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24302Cu;
        // 0x243030: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243034u;
        goto label_243034;
    }
    ctx->pc = 0x24302Cu;
    {
        const bool branch_taken_0x24302c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x243030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24302Cu;
        // 0x243030: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24302c) {
            ctx->pc = 0x243090u;
            goto label_243090;
        }
    }
    ctx->pc = 0x243034u;
label_243034:
    // 0x243034: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x243034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_243038:
    // 0x243038: 0x11e0fffc  beqz        $t7, . + 4 + (-0x4 << 2)
label_24303c:
    if (ctx->pc == 0x24303Cu) {
        ctx->pc = 0x24303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243038u;
        // 0x24303c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243040u;
        goto label_243040;
    }
    ctx->pc = 0x243038u;
    {
        const bool branch_taken_0x243038 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243038u;
        // 0x24303c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243038) {
            ctx->pc = 0x24302Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24302c;
        }
    }
    ctx->pc = 0x243040u;
label_243040:
    // 0x243040: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x243040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243044:
    // 0x243044: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x243044u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_243048:
    // 0x243048: 0x1c0f809  jalr        $t6
label_24304c:
    if (ctx->pc == 0x24304Cu) {
        ctx->pc = 0x243050u;
        goto label_243050;
    }
    ctx->pc = 0x243048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243050u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243048u, 0x243050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243050u;
label_243050:
    // 0x243050: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x243050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_243054:
    // 0x243054: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x243054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_243058:
    // 0x243058: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x243058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_24305c:
    // 0x24305c: 0x40f809  jalr        $v0
label_243060:
    if (ctx->pc == 0x243060u) {
        ctx->pc = 0x243064u;
        goto label_243064;
    }
    ctx->pc = 0x24305Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x243064u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24305Cu, 0x243064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243064u;
label_243064:
    // 0x243064: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_243068:
    if (ctx->pc == 0x243068u) {
        ctx->pc = 0x243068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243064u;
        // 0x243068: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24306Cu;
        goto label_24306c;
    }
    ctx->pc = 0x243064u;
    {
        const bool branch_taken_0x243064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x243064) {
            ctx->pc = 0x243068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243064u;
            // 0x243068: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24302Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24302c;
        }
    }
    ctx->pc = 0x24306Cu;
label_24306c:
    // 0x24306c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x24306cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_243070:
    // 0x243070: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_243074:
    if (ctx->pc == 0x243074u) {
        ctx->pc = 0x243074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243070u;
        // 0x243074: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243078u;
        goto label_243078;
    }
    ctx->pc = 0x243070u;
    {
        const bool branch_taken_0x243070 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243070u;
        // 0x243074: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243070) {
            ctx->pc = 0x243088u;
            goto label_243088;
        }
    }
    ctx->pc = 0x243078u;
label_243078:
    // 0x243078: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x243078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24307c:
    // 0x24307c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x24307cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_243080:
    // 0x243080: 0x1c0f809  jalr        $t6
label_243084:
    if (ctx->pc == 0x243084u) {
        ctx->pc = 0x243088u;
        goto label_243088;
    }
    ctx->pc = 0x243080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243088u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243080u, 0x243088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243088u;
label_243088:
    // 0x243088: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_24308c:
    if (ctx->pc == 0x24308Cu) {
        ctx->pc = 0x24308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243088u;
        // 0x24308c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243090u;
        goto label_243090;
    }
    ctx->pc = 0x243088u;
    {
        const bool branch_taken_0x243088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243088u;
        // 0x24308c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243088) {
            ctx->pc = 0x24302Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24302c;
        }
    }
    ctx->pc = 0x243090u;
label_243090:
    // 0x243090: 0x2650003c  addiu       $s0, $s2, 0x3C
    ctx->pc = 0x243090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
label_243094:
    // 0x243094: 0x2651002c  addiu       $s1, $s2, 0x2C
    ctx->pc = 0x243094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_243098:
    // 0x243098: 0xc092182  jal         func_248608
label_24309c:
    if (ctx->pc == 0x24309Cu) {
        ctx->pc = 0x24309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243098u;
        // 0x24309c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2430A0u;
        goto label_2430a0;
    }
    ctx->pc = 0x243098u;
    SET_GPR_U32(ctx, 31, 0x2430A0u);
    ctx->pc = 0x24309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243098u;
    // 0x24309c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248608u, 0x243098u, 0x2430A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430A0u;
label_2430a0:
    // 0x2430a0: 0xc089c6e  jal         func_2271B8
label_2430a4:
    if (ctx->pc == 0x2430A4u) {
        ctx->pc = 0x2430A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2430A0u;
        // 0x2430a4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2430A8u;
        goto label_2430a8;
    }
    ctx->pc = 0x2430A0u;
    SET_GPR_U32(ctx, 31, 0x2430A8u);
    ctx->pc = 0x2430A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2430A0u;
    // 0x2430a4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2430A0u, 0x2430A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430A8u;
label_2430a8:
    // 0x2430a8: 0xc09216e  jal         func_2485B8
label_2430ac:
    if (ctx->pc == 0x2430ACu) {
        ctx->pc = 0x2430ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2430A8u;
        // 0x2430ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2430B0u;
        goto label_2430b0;
    }
    ctx->pc = 0x2430A8u;
    SET_GPR_U32(ctx, 31, 0x2430B0u);
    ctx->pc = 0x2430ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2430A8u;
    // 0x2430ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2485B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2485B8u, 0x2430A8u, 0x2430B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430B0u;
label_2430b0:
    // 0x2430b0: 0xc089c6e  jal         func_2271B8
label_2430b4:
    if (ctx->pc == 0x2430B4u) {
        ctx->pc = 0x2430B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2430B0u;
        // 0x2430b4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2430B8u;
        goto label_2430b8;
    }
    ctx->pc = 0x2430B0u;
    SET_GPR_U32(ctx, 31, 0x2430B8u);
    ctx->pc = 0x2430B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2430B0u;
    // 0x2430b4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2430B0u, 0x2430B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430B8u;
label_2430b8:
    // 0x2430b8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2430b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2430bc:
    // 0x2430bc: 0x8e4e0010  lw          $t6, 0x10($s2)
    ctx->pc = 0x2430bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2430c0:
    // 0x2430c0: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x2430c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_2430c4:
    // 0x2430c4: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x2430c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2430c8:
    // 0x2430c8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x2430c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_2430cc:
    // 0x2430cc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2430ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2430d0:
    // 0x2430d0: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x2430d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
label_2430d4:
    // 0x2430d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2430d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2430d8:
    // 0x2430d8: 0xc09214e  jal         func_248538
label_2430dc:
    if (ctx->pc == 0x2430DCu) {
        ctx->pc = 0x2430DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2430D8u;
        // 0x2430dc: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2430E0u;
        goto label_2430e0;
    }
    ctx->pc = 0x2430D8u;
    SET_GPR_U32(ctx, 31, 0x2430E0u);
    ctx->pc = 0x2430DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2430D8u;
    // 0x2430dc: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x2430D8u, 0x2430E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430E0u;
label_2430e0:
    // 0x2430e0: 0xc092142  jal         func_248508
label_2430e4:
    if (ctx->pc == 0x2430E4u) {
        ctx->pc = 0x2430E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2430E0u;
        // 0x2430e4: 0x26440014  addiu       $a0, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2430E8u;
        goto label_2430e8;
    }
    ctx->pc = 0x2430E0u;
    SET_GPR_U32(ctx, 31, 0x2430E8u);
    ctx->pc = 0x2430E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2430E0u;
    // 0x2430e4: 0x26440014  addiu       $a0, $s2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x2430E0u, 0x2430E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430E8u;
label_2430e8:
    // 0x2430e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2430e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_2430ec:
    // 0x2430ec: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2430ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2430f0:
    // 0x2430f0: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x2430f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
label_2430f4:
    // 0x2430f4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x2430f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2430f8:
    // 0x2430f8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x2430f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_2430fc:
    // 0x2430fc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x2430fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_243100:
    // 0x243100: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x243100u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_243104:
    // 0x243104: 0x3e00008  jr          $ra
label_243108:
    if (ctx->pc == 0x243108u) {
        ctx->pc = 0x243108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243104u;
        // 0x243108: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24310Cu;
        goto label_24310c;
    }
    ctx->pc = 0x243104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243104u;
        // 0x243108: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24310Cu;
label_24310c:
    // 0x24310c: 0x0  nop
    ctx->pc = 0x24310cu;
    // NOP
    ctx->pc = 0x243110u;
}
