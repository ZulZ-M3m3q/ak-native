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

// Function: sub_00143FF8
// Address: 0x143ff8 - 0x144178
void sub_00143FF8_0x143ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143FF8_0x143ff8");
#endif

    switch (ctx->pc) {
        case 0x143ff8u: goto label_143ff8;
        case 0x143ffcu: goto label_143ffc;
        case 0x144000u: goto label_144000;
        case 0x144004u: goto label_144004;
        case 0x144008u: goto label_144008;
        case 0x14400cu: goto label_14400c;
        case 0x144010u: goto label_144010;
        case 0x144014u: goto label_144014;
        case 0x144018u: goto label_144018;
        case 0x14401cu: goto label_14401c;
        case 0x144020u: goto label_144020;
        case 0x144024u: goto label_144024;
        case 0x144028u: goto label_144028;
        case 0x14402cu: goto label_14402c;
        case 0x144030u: goto label_144030;
        case 0x144034u: goto label_144034;
        case 0x144038u: goto label_144038;
        case 0x14403cu: goto label_14403c;
        case 0x144040u: goto label_144040;
        case 0x144044u: goto label_144044;
        case 0x144048u: goto label_144048;
        case 0x14404cu: goto label_14404c;
        case 0x144050u: goto label_144050;
        case 0x144054u: goto label_144054;
        case 0x144058u: goto label_144058;
        case 0x14405cu: goto label_14405c;
        case 0x144060u: goto label_144060;
        case 0x144064u: goto label_144064;
        case 0x144068u: goto label_144068;
        case 0x14406cu: goto label_14406c;
        case 0x144070u: goto label_144070;
        case 0x144074u: goto label_144074;
        case 0x144078u: goto label_144078;
        case 0x14407cu: goto label_14407c;
        case 0x144080u: goto label_144080;
        case 0x144084u: goto label_144084;
        case 0x144088u: goto label_144088;
        case 0x14408cu: goto label_14408c;
        case 0x144090u: goto label_144090;
        case 0x144094u: goto label_144094;
        case 0x144098u: goto label_144098;
        case 0x14409cu: goto label_14409c;
        case 0x1440a0u: goto label_1440a0;
        case 0x1440a4u: goto label_1440a4;
        case 0x1440a8u: goto label_1440a8;
        case 0x1440acu: goto label_1440ac;
        case 0x1440b0u: goto label_1440b0;
        case 0x1440b4u: goto label_1440b4;
        case 0x1440b8u: goto label_1440b8;
        case 0x1440bcu: goto label_1440bc;
        case 0x1440c0u: goto label_1440c0;
        case 0x1440c4u: goto label_1440c4;
        case 0x1440c8u: goto label_1440c8;
        case 0x1440ccu: goto label_1440cc;
        case 0x1440d0u: goto label_1440d0;
        case 0x1440d4u: goto label_1440d4;
        case 0x1440d8u: goto label_1440d8;
        case 0x1440dcu: goto label_1440dc;
        case 0x1440e0u: goto label_1440e0;
        case 0x1440e4u: goto label_1440e4;
        case 0x1440e8u: goto label_1440e8;
        case 0x1440ecu: goto label_1440ec;
        case 0x1440f0u: goto label_1440f0;
        case 0x1440f4u: goto label_1440f4;
        case 0x1440f8u: goto label_1440f8;
        case 0x1440fcu: goto label_1440fc;
        case 0x144100u: goto label_144100;
        case 0x144104u: goto label_144104;
        case 0x144108u: goto label_144108;
        case 0x14410cu: goto label_14410c;
        case 0x144110u: goto label_144110;
        case 0x144114u: goto label_144114;
        case 0x144118u: goto label_144118;
        case 0x14411cu: goto label_14411c;
        case 0x144120u: goto label_144120;
        case 0x144124u: goto label_144124;
        case 0x144128u: goto label_144128;
        case 0x14412cu: goto label_14412c;
        case 0x144130u: goto label_144130;
        case 0x144134u: goto label_144134;
        case 0x144138u: goto label_144138;
        case 0x14413cu: goto label_14413c;
        case 0x144140u: goto label_144140;
        case 0x144144u: goto label_144144;
        case 0x144148u: goto label_144148;
        case 0x14414cu: goto label_14414c;
        case 0x144150u: goto label_144150;
        case 0x144154u: goto label_144154;
        case 0x144158u: goto label_144158;
        case 0x14415cu: goto label_14415c;
        case 0x144160u: goto label_144160;
        case 0x144164u: goto label_144164;
        case 0x144168u: goto label_144168;
        case 0x14416cu: goto label_14416c;
        case 0x144170u: goto label_144170;
        case 0x144174u: goto label_144174;
        default: break;
    }

    ctx->pc = 0x143ff8u;

label_143ff8:
    // 0x143ff8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x143ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_143ffc:
    // 0x143ffc: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x143ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
label_144000:
    // 0x144000: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x144000u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_144004:
    // 0x144004: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x144004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_144008:
    // 0x144008: 0xa08f0000  sb          $t7, 0x0($a0)
    ctx->pc = 0x144008u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 15));
label_14400c:
    // 0x14400c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x14400cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_144010:
    // 0x144010: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x144010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_144014:
    // 0x144014: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x144014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_144018:
    // 0x144018: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x144018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_14401c:
    // 0x14401c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14401cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_144020:
    // 0x144020: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x144020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_144024:
    // 0x144024: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_144028:
    // 0x144028: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x144028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_14402c:
    // 0x14402c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14402cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_144030:
    // 0x144030: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x144030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_144034:
    // 0x144034: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x144034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_144038:
    // 0x144038: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x144038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_14403c:
    // 0x14403c: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x14403cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_144040:
    // 0x144040: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x144040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_144044:
    // 0x144044: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x144044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_144048:
    // 0x144048: 0x40f809  jalr        $v0
label_14404c:
    if (ctx->pc == 0x14404Cu) {
        ctx->pc = 0x14404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144048u;
        // 0x14404c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144050u;
        goto label_144050;
    }
    ctx->pc = 0x144048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x144050u);
        ctx->pc = 0x14404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144048u;
        // 0x14404c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144048u, 0x144050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x144050u;
label_144050:
    // 0x144050: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x144050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_144054:
    // 0x144054: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x144054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_144058:
    // 0x144058: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x144058u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14405c:
    // 0x14405c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14405cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144060:
    // 0x144060: 0xc059838  jal         func_1660E0
label_144064:
    if (ctx->pc == 0x144064u) {
        ctx->pc = 0x144064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144060u;
        // 0x144064: 0x248403e8  addiu       $a0, $a0, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144068u;
        goto label_144068;
    }
    ctx->pc = 0x144060u;
    SET_GPR_U32(ctx, 31, 0x144068u);
    ctx->pc = 0x144064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144060u;
    // 0x144064: 0x248403e8  addiu       $a0, $a0, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x144060u, 0x144068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144068u;
label_144068:
    // 0x144068: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x144068u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_14406c:
    // 0x14406c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x14406cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_144070:
    // 0x144070: 0xa680001c  sh          $zero, 0x1C($s4)
    ctx->pc = 0x144070u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 28), (uint16_t)GPR_U32(ctx, 0));
label_144074:
    // 0x144074: 0xae8f0018  sw          $t7, 0x18($s4)
    ctx->pc = 0x144074u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 15));
label_144078:
    // 0x144078: 0x8e6f0020  lw          $t7, 0x20($s3)
    ctx->pc = 0x144078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_14407c:
    // 0x14407c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x14407cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_144080:
    // 0x144080: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
label_144084:
    if (ctx->pc == 0x144084u) {
        ctx->pc = 0x144084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144080u;
        // 0x144084: 0x3c0f0029  lui         $t7, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144088u;
        goto label_144088;
    }
    ctx->pc = 0x144080u;
    {
        const bool branch_taken_0x144080 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x144084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144080u;
        // 0x144084: 0x3c0f0029  lui         $t7, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144080) {
            ctx->pc = 0x144118u;
            goto label_144118;
        }
    }
    ctx->pc = 0x144088u;
label_144088:
    // 0x144088: 0x3c1e0038  lui         $fp, 0x38
    ctx->pc = 0x144088u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)56 << 16));
label_14408c:
    // 0x14408c: 0x25f7e8c8  addiu       $s7, $t7, -0x1738
    ctx->pc = 0x14408cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961352));
label_144090:
    // 0x144090: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x144090u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_144094:
    // 0x144094: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x144094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144098:
    // 0x144098: 0x159080  sll         $s2, $s5, 2
    ctx->pc = 0x144098u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_14409c:
    // 0x14409c: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x14409cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1440a0:
    // 0x1440a0: 0x8e6f0024  lw          $t7, 0x24($s3)
    ctx->pc = 0x1440a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_1440a4:
    // 0x1440a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1440a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1440a8:
    // 0x1440a8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1440a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1440ac:
    // 0x1440ac: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x1440acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
label_1440b0:
    // 0x1440b0: 0xc080998  jal         func_202660
label_1440b4:
    if (ctx->pc == 0x1440B4u) {
        ctx->pc = 0x1440B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1440B0u;
        // 0x1440b4: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1440B8u;
        goto label_1440b8;
    }
    ctx->pc = 0x1440B0u;
    SET_GPR_U32(ctx, 31, 0x1440B8u);
    ctx->pc = 0x1440B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1440B0u;
    // 0x1440b4: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x1440B0u, 0x1440B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1440B8u;
label_1440b8:
    // 0x1440b8: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
label_1440bc:
    if (ctx->pc == 0x1440BCu) {
        ctx->pc = 0x1440BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1440B8u;
        // 0x1440bc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1440C0u;
        goto label_1440c0;
    }
    ctx->pc = 0x1440B8u;
    {
        const bool branch_taken_0x1440b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1440b8) {
            ctx->pc = 0x1440BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1440B8u;
            // 0x1440bc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144160u;
            goto label_144160;
        }
    }
    ctx->pc = 0x1440C0u;
label_1440c0:
    // 0x1440c0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1440c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1440c4:
    // 0x1440c4: 0x52c00008  beql        $s6, $zero, . + 4 + (0x8 << 2)
label_1440c8:
    if (ctx->pc == 0x1440C8u) {
        ctx->pc = 0x1440C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1440C4u;
        // 0x1440c8: 0x8e6f0024  lw          $t7, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1440CCu;
        goto label_1440cc;
    }
    ctx->pc = 0x1440C4u;
    {
        const bool branch_taken_0x1440c4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1440c4) {
            ctx->pc = 0x1440C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1440C4u;
            // 0x1440c8: 0x8e6f0024  lw          $t7, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1440E8u;
            goto label_1440e8;
        }
    }
    ctx->pc = 0x1440CCu;
label_1440cc:
    // 0x1440cc: 0x868f001c  lh          $t7, 0x1C($s4)
    ctx->pc = 0x1440ccu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 28)));
label_1440d0:
    // 0x1440d0: 0x8e8e0018  lw          $t6, 0x18($s4)
    ctx->pc = 0x1440d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_1440d4:
    // 0x1440d4: 0x25ed0001  addiu       $t5, $t7, 0x1
    ctx->pc = 0x1440d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1440d8:
    // 0x1440d8: 0xa68d001c  sh          $t5, 0x1C($s4)
    ctx->pc = 0x1440d8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 28), (uint16_t)GPR_U32(ctx, 13));
label_1440dc:
    // 0x1440dc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1440dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1440e0:
    // 0x1440e0: 0xa1d50000  sb          $s5, 0x0($t6)
    ctx->pc = 0x1440e0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 21));
label_1440e4:
    // 0x1440e4: 0x8e6f0024  lw          $t7, 0x24($s3)
    ctx->pc = 0x1440e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_1440e8:
    // 0x1440e8: 0x27c5a960  addiu       $a1, $fp, -0x56A0
    ctx->pc = 0x1440e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294945120));
label_1440ec:
    // 0x1440ec: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x1440ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
label_1440f0:
    // 0x1440f0: 0xc080998  jal         func_202660
label_1440f4:
    if (ctx->pc == 0x1440F4u) {
        ctx->pc = 0x1440F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1440F0u;
        // 0x1440f4: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1440F8u;
        goto label_1440f8;
    }
    ctx->pc = 0x1440F0u;
    SET_GPR_U32(ctx, 31, 0x1440F8u);
    ctx->pc = 0x1440F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1440F0u;
    // 0x1440f4: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x1440F0u, 0x1440F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1440F8u;
label_1440f8:
    // 0x1440f8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_1440fc:
    if (ctx->pc == 0x1440FCu) {
        ctx->pc = 0x1440FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1440F8u;
        // 0x1440fc: 0xae950020  sw          $s5, 0x20($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144100u;
        goto label_144100;
    }
    ctx->pc = 0x1440F8u;
    {
        const bool branch_taken_0x1440f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1440f8) {
            ctx->pc = 0x1440FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1440F8u;
            // 0x1440fc: 0xae950020  sw          $s5, 0x20($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144100u;
            goto label_144100;
        }
    }
    ctx->pc = 0x144100u;
label_144100:
    // 0x144100: 0x8e6f0020  lw          $t7, 0x20($s3)
    ctx->pc = 0x144100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_144104:
    // 0x144104: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x144104u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_144108:
    // 0x144108: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x144108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_14410c:
    // 0x14410c: 0x2af782b  sltu        $t7, $s5, $t7
    ctx->pc = 0x14410cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_144110:
    // 0x144110: 0x15e0ffe0  bnez        $t7, . + 4 + (-0x20 << 2)
label_144114:
    if (ctx->pc == 0x144114u) {
        ctx->pc = 0x144114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144110u;
        // 0x144114: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144118u;
        goto label_144118;
    }
    ctx->pc = 0x144110u;
    {
        const bool branch_taken_0x144110 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x144114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144110u;
        // 0x144114: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144110) {
            ctx->pc = 0x144094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144094;
        }
    }
    ctx->pc = 0x144118u;
label_144118:
    // 0x144118: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x144118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_14411c:
    // 0x14411c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_144120:
    if (ctx->pc == 0x144120u) {
        ctx->pc = 0x144120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14411Cu;
        // 0x144120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144124u;
        goto label_144124;
    }
    ctx->pc = 0x14411Cu;
    {
        const bool branch_taken_0x14411c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x144120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14411Cu;
        // 0x144120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14411c) {
            ctx->pc = 0x14412Cu;
            goto label_14412c;
        }
    }
    ctx->pc = 0x144124u;
label_144124:
    // 0x144124: 0xc07ffb0  jal         func_1FFEC0
label_144128:
    if (ctx->pc == 0x144128u) {
        ctx->pc = 0x144128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144124u;
        // 0x144128: 0x24060600  addiu       $a2, $zero, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14412Cu;
        goto label_14412c;
    }
    ctx->pc = 0x144124u;
    SET_GPR_U32(ctx, 31, 0x14412Cu);
    ctx->pc = 0x144128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144124u;
    // 0x144128: 0x24060600  addiu       $a2, $zero, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x144124u, 0x14412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14412Cu;
label_14412c:
    // 0x14412c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14412cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_144130:
    // 0x144130: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x144130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_144134:
    // 0x144134: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x144134u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_144138:
    // 0x144138: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x144138u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14413c:
    // 0x14413c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14413cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_144140:
    // 0x144140: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x144140u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_144144:
    // 0x144144: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x144144u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_144148:
    // 0x144148: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x144148u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_14414c:
    // 0x14414c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x14414cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_144150:
    // 0x144150: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x144150u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_144154:
    // 0x144154: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x144154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_144158:
    // 0x144158: 0x3e00008  jr          $ra
label_14415c:
    if (ctx->pc == 0x14415Cu) {
        ctx->pc = 0x14415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144158u;
        // 0x14415c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144160u;
        goto label_144160;
    }
    ctx->pc = 0x144158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144158u;
        // 0x14415c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144160u;
label_144160:
    // 0x144160: 0x2a2f000b  slti        $t7, $s1, 0xB
    ctx->pc = 0x144160u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_144164:
    // 0x144164: 0x55e0ffcf  bnel        $t7, $zero, . + 4 + (-0x31 << 2)
label_144168:
    if (ctx->pc == 0x144168u) {
        ctx->pc = 0x144168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144164u;
        // 0x144168: 0x8e6f0024  lw          $t7, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14416Cu;
        goto label_14416c;
    }
    ctx->pc = 0x144164u;
    {
        const bool branch_taken_0x144164 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x144164) {
            ctx->pc = 0x144168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144164u;
            // 0x144168: 0x8e6f0024  lw          $t7, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1440A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1440a4;
        }
    }
    ctx->pc = 0x14416Cu;
label_14416c:
    // 0x14416c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_144170:
    if (ctx->pc == 0x144170u) {
        ctx->pc = 0x144174u;
        goto label_144174;
    }
    ctx->pc = 0x14416Cu;
    {
        const bool branch_taken_0x14416c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14416c) {
            ctx->pc = 0x1440C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1440c4;
        }
    }
    ctx->pc = 0x144174u;
label_144174:
    // 0x144174: 0x0  nop
    ctx->pc = 0x144174u;
    // NOP
    ctx->pc = 0x144178u;
}
