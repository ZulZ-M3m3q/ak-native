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

// Function: sub_001FBFE8
// Address: 0x1fbfe8 - 0x1fc130
void sub_001FBFE8_0x1fbfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FBFE8_0x1fbfe8");
#endif

    switch (ctx->pc) {
        case 0x1fbfe8u: goto label_1fbfe8;
        case 0x1fbfecu: goto label_1fbfec;
        case 0x1fbff0u: goto label_1fbff0;
        case 0x1fbff4u: goto label_1fbff4;
        case 0x1fbff8u: goto label_1fbff8;
        case 0x1fbffcu: goto label_1fbffc;
        case 0x1fc000u: goto label_1fc000;
        case 0x1fc004u: goto label_1fc004;
        case 0x1fc008u: goto label_1fc008;
        case 0x1fc00cu: goto label_1fc00c;
        case 0x1fc010u: goto label_1fc010;
        case 0x1fc014u: goto label_1fc014;
        case 0x1fc018u: goto label_1fc018;
        case 0x1fc01cu: goto label_1fc01c;
        case 0x1fc020u: goto label_1fc020;
        case 0x1fc024u: goto label_1fc024;
        case 0x1fc028u: goto label_1fc028;
        case 0x1fc02cu: goto label_1fc02c;
        case 0x1fc030u: goto label_1fc030;
        case 0x1fc034u: goto label_1fc034;
        case 0x1fc038u: goto label_1fc038;
        case 0x1fc03cu: goto label_1fc03c;
        case 0x1fc040u: goto label_1fc040;
        case 0x1fc044u: goto label_1fc044;
        case 0x1fc048u: goto label_1fc048;
        case 0x1fc04cu: goto label_1fc04c;
        case 0x1fc050u: goto label_1fc050;
        case 0x1fc054u: goto label_1fc054;
        case 0x1fc058u: goto label_1fc058;
        case 0x1fc05cu: goto label_1fc05c;
        case 0x1fc060u: goto label_1fc060;
        case 0x1fc064u: goto label_1fc064;
        case 0x1fc068u: goto label_1fc068;
        case 0x1fc06cu: goto label_1fc06c;
        case 0x1fc070u: goto label_1fc070;
        case 0x1fc074u: goto label_1fc074;
        case 0x1fc078u: goto label_1fc078;
        case 0x1fc07cu: goto label_1fc07c;
        case 0x1fc080u: goto label_1fc080;
        case 0x1fc084u: goto label_1fc084;
        case 0x1fc088u: goto label_1fc088;
        case 0x1fc08cu: goto label_1fc08c;
        case 0x1fc090u: goto label_1fc090;
        case 0x1fc094u: goto label_1fc094;
        case 0x1fc098u: goto label_1fc098;
        case 0x1fc09cu: goto label_1fc09c;
        case 0x1fc0a0u: goto label_1fc0a0;
        case 0x1fc0a4u: goto label_1fc0a4;
        case 0x1fc0a8u: goto label_1fc0a8;
        case 0x1fc0acu: goto label_1fc0ac;
        case 0x1fc0b0u: goto label_1fc0b0;
        case 0x1fc0b4u: goto label_1fc0b4;
        case 0x1fc0b8u: goto label_1fc0b8;
        case 0x1fc0bcu: goto label_1fc0bc;
        case 0x1fc0c0u: goto label_1fc0c0;
        case 0x1fc0c4u: goto label_1fc0c4;
        case 0x1fc0c8u: goto label_1fc0c8;
        case 0x1fc0ccu: goto label_1fc0cc;
        case 0x1fc0d0u: goto label_1fc0d0;
        case 0x1fc0d4u: goto label_1fc0d4;
        case 0x1fc0d8u: goto label_1fc0d8;
        case 0x1fc0dcu: goto label_1fc0dc;
        case 0x1fc0e0u: goto label_1fc0e0;
        case 0x1fc0e4u: goto label_1fc0e4;
        case 0x1fc0e8u: goto label_1fc0e8;
        case 0x1fc0ecu: goto label_1fc0ec;
        case 0x1fc0f0u: goto label_1fc0f0;
        case 0x1fc0f4u: goto label_1fc0f4;
        case 0x1fc0f8u: goto label_1fc0f8;
        case 0x1fc0fcu: goto label_1fc0fc;
        case 0x1fc100u: goto label_1fc100;
        case 0x1fc104u: goto label_1fc104;
        case 0x1fc108u: goto label_1fc108;
        case 0x1fc10cu: goto label_1fc10c;
        case 0x1fc110u: goto label_1fc110;
        case 0x1fc114u: goto label_1fc114;
        case 0x1fc118u: goto label_1fc118;
        case 0x1fc11cu: goto label_1fc11c;
        case 0x1fc120u: goto label_1fc120;
        case 0x1fc124u: goto label_1fc124;
        case 0x1fc128u: goto label_1fc128;
        case 0x1fc12cu: goto label_1fc12c;
        default: break;
    }

    ctx->pc = 0x1fbfe8u;

label_1fbfe8:
    // 0x1fbfe8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fbfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1fbfec:
    // 0x1fbfec: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fbfecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1fbff0:
    // 0x1fbff0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fbff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1fbff4:
    // 0x1fbff4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fbff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1fbff8:
    // 0x1fbff8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1fbff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1fbffc:
    // 0x1fbffc: 0x25f09a00  addiu       $s0, $t7, -0x6600
    ctx->pc = 0x1fbffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941184));
label_1fc000:
    // 0x1fc000: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1fc000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_1fc004:
    // 0x1fc004: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1fc004u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1fc008:
    // 0x1fc008: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1fc008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_1fc00c:
    // 0x1fc00c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1fc00cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1fc010:
    // 0x1fc010: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1fc010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_1fc014:
    // 0x1fc014: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1fc014u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fc018:
    // 0x1fc018: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fc018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1fc01c:
    // 0x1fc01c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1fc01cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fc020:
    // 0x1fc020: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fc020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1fc024:
    // 0x1fc024: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1fc024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_1fc028:
    // 0x1fc028: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1fc028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_1fc02c:
    // 0x1fc02c: 0x8ccd0004  lw          $t5, 0x4($a2)
    ctx->pc = 0x1fc02cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_1fc030:
    // 0x1fc030: 0x11a00014  beqz        $t5, . + 4 + (0x14 << 2)
label_1fc034:
    if (ctx->pc == 0x1FC034u) {
        ctx->pc = 0x1FC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC030u;
        // 0x1fc034: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC038u;
        goto label_1fc038;
    }
    ctx->pc = 0x1FC030u;
    {
        const bool branch_taken_0x1fc030 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC030u;
        // 0x1fc034: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc030) {
            ctx->pc = 0x1FC084u;
            goto label_1fc084;
        }
    }
    ctx->pc = 0x1FC038u;
label_1fc038:
    // 0x1fc038: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x1fc038u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fc03c:
    // 0x1fc03c: 0x1e9080  sll         $s2, $fp, 2
    ctx->pc = 0x1fc03cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
label_1fc040:
    // 0x1fc040: 0x2538821  addu        $s1, $s2, $s3
    ctx->pc = 0x1fc040u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
label_1fc044:
    // 0x1fc044: 0x12170008  beq         $s0, $s7, . + 4 + (0x8 << 2)
label_1fc048:
    if (ctx->pc == 0x1FC048u) {
        ctx->pc = 0x1FC048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC044u;
        // 0x1fc048: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC04Cu;
        goto label_1fc04c;
    }
    ctx->pc = 0x1FC044u;
    {
        const bool branch_taken_0x1fc044 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        ctx->pc = 0x1FC048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC044u;
        // 0x1fc048: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc044) {
            ctx->pc = 0x1FC068u;
            goto label_1fc068;
        }
    }
    ctx->pc = 0x1FC04Cu;
label_1fc04c:
    // 0x1fc04c: 0x7fad0000  sq          $t5, 0x0($sp)
    ctx->pc = 0x1fc04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 13));
label_1fc050:
    // 0x1fc050: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1fc050u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fc054:
    // 0x1fc054: 0x2a0f809  jalr        $s5
label_1fc058:
    if (ctx->pc == 0x1FC058u) {
        ctx->pc = 0x1FC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC054u;
        // 0x1fc058: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC05Cu;
        goto label_1fc05c;
    }
    ctx->pc = 0x1FC054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x1FC05Cu);
        ctx->pc = 0x1FC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC054u;
        // 0x1fc058: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC054u, 0x1FC05Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FC05Cu;
label_1fc05c:
    // 0x1fc05c: 0x7bad0000  lq          $t5, 0x0($sp)
    ctx->pc = 0x1fc05cu;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1fc060:
    // 0x1fc060: 0x440002e  bltz        $v0, . + 4 + (0x2E << 2)
label_1fc064:
    if (ctx->pc == 0x1FC064u) {
        ctx->pc = 0x1FC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC060u;
        // 0x1fc064: 0x2137823  subu        $t7, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC068u;
        goto label_1fc068;
    }
    ctx->pc = 0x1FC060u;
    {
        const bool branch_taken_0x1fc060 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1FC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC060u;
        // 0x1fc064: 0x2137823  subu        $t7, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc060) {
            ctx->pc = 0x1FC11Cu;
            goto label_1fc11c;
        }
    }
    ctx->pc = 0x1FC068u;
label_1fc068:
    // 0x1fc068: 0x2547821  addu        $t7, $s2, $s4
    ctx->pc = 0x1fc068u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_1fc06c:
    // 0x1fc06c: 0x2727021  addu        $t6, $s3, $s2
    ctx->pc = 0x1fc06cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_1fc070:
    // 0x1fc070: 0xadf00008  sw          $s0, 0x8($t7)
    ctx->pc = 0x1fc070u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 16));
label_1fc074:
    // 0x1fc074: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1fc074u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_1fc078:
    // 0x1fc078: 0x3cd782b  sltu        $t7, $fp, $t5
    ctx->pc = 0x1fc078u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_1fc07c:
    // 0x1fc07c: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
label_1fc080:
    if (ctx->pc == 0x1FC080u) {
        ctx->pc = 0x1FC080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC07Cu;
        // 0x1fc080: 0x25d00008  addiu       $s0, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC084u;
        goto label_1fc084;
    }
    ctx->pc = 0x1FC07Cu;
    {
        const bool branch_taken_0x1fc07c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC07Cu;
        // 0x1fc080: 0x25d00008  addiu       $s0, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc07c) {
            ctx->pc = 0x1FC03Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc03c;
        }
    }
    ctx->pc = 0x1FC084u;
label_1fc084:
    // 0x1fc084: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1fc084u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fc088:
    // 0x1fc088: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1fc088u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fc08c:
    // 0x1fc08c: 0x11a00011  beqz        $t5, . + 4 + (0x11 << 2)
label_1fc090:
    if (ctx->pc == 0x1FC090u) {
        ctx->pc = 0x1FC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC08Cu;
        // 0x1fc090: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC094u;
        goto label_1fc094;
    }
    ctx->pc = 0x1FC08Cu;
    {
        const bool branch_taken_0x1fc08c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC08Cu;
        // 0x1fc090: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc08c) {
            ctx->pc = 0x1FC0D4u;
            goto label_1fc0d4;
        }
    }
    ctx->pc = 0x1FC094u;
label_1fc094:
    // 0x1fc094: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x1fc094u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1fc098:
    // 0x1fc098: 0x268c0008  addiu       $t4, $s4, 0x8
    ctx->pc = 0x1fc098u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_1fc09c:
    // 0x1fc09c: 0x266d0008  addiu       $t5, $s3, 0x8
    ctx->pc = 0x1fc09cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_1fc0a0:
    // 0x1fc0a0: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x1fc0a0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1fc0a4:
    // 0x1fc0a4: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1fc0a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1fc0a8:
    // 0x1fc0a8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1fc0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1fc0ac:
    // 0x1fc0ac: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1fc0b0:
    if (ctx->pc == 0x1FC0B0u) {
        ctx->pc = 0x1FC0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC0ACu;
        // 0x1fc0b0: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC0B4u;
        goto label_1fc0b4;
    }
    ctx->pc = 0x1FC0ACu;
    {
        const bool branch_taken_0x1fc0ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC0ACu;
        // 0x1fc0b0: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc0ac) {
            ctx->pc = 0x1FC10Cu;
            goto label_1fc10c;
        }
    }
    ctx->pc = 0x1FC0B4u;
label_1fc0b4:
    // 0x1fc0b4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1fc0b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_1fc0b8:
    // 0x1fc0b8: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x1fc0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
label_1fc0bc:
    // 0x1fc0bc: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1fc0bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
label_1fc0c0:
    // 0x1fc0c0: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1fc0c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_1fc0c4:
    // 0x1fc0c4: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1fc0c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
label_1fc0c8:
    // 0x1fc0c8: 0x3c8782b  sltu        $t7, $fp, $t0
    ctx->pc = 0x1fc0c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_1fc0cc:
    // 0x1fc0cc: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
label_1fc0d0:
    if (ctx->pc == 0x1FC0D0u) {
        ctx->pc = 0x1FC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC0CCu;
        // 0x1fc0d0: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC0D4u;
        goto label_1fc0d4;
    }
    ctx->pc = 0x1FC0CCu;
    {
        const bool branch_taken_0x1fc0cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC0CCu;
        // 0x1fc0d0: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc0cc) {
            ctx->pc = 0x1FC0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc0a8;
        }
    }
    ctx->pc = 0x1FC0D4u;
label_1fc0d4:
    // 0x1fc0d4: 0xae690004  sw          $t1, 0x4($s3)
    ctx->pc = 0x1fc0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 9));
label_1fc0d8:
    // 0x1fc0d8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fc0d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fc0dc:
    // 0x1fc0dc: 0xae8a0004  sw          $t2, 0x4($s4)
    ctx->pc = 0x1fc0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 10));
label_1fc0e0:
    // 0x1fc0e0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fc0e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1fc0e4:
    // 0x1fc0e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fc0e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fc0e8:
    // 0x1fc0e8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fc0e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1fc0ec:
    // 0x1fc0ec: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1fc0ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1fc0f0:
    // 0x1fc0f0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1fc0f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1fc0f4:
    // 0x1fc0f4: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1fc0f4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1fc0f8:
    // 0x1fc0f8: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1fc0f8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1fc0fc:
    // 0x1fc0fc: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1fc0fcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1fc100:
    // 0x1fc100: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1fc100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1fc104:
    // 0x1fc104: 0x3e00008  jr          $ra
label_1fc108:
    if (ctx->pc == 0x1FC108u) {
        ctx->pc = 0x1FC108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC104u;
        // 0x1fc108: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC10Cu;
        goto label_1fc10c;
    }
    ctx->pc = 0x1FC104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC104u;
        // 0x1fc108: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC10Cu;
label_1fc10c:
    // 0x1fc10c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1fc10cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_1fc110:
    // 0x1fc110: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1fc110u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
label_1fc114:
    // 0x1fc114: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_1fc118:
    if (ctx->pc == 0x1FC118u) {
        ctx->pc = 0x1FC118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC114u;
        // 0x1fc118: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC11Cu;
        goto label_1fc11c;
    }
    ctx->pc = 0x1FC114u;
    {
        const bool branch_taken_0x1fc114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC114u;
        // 0x1fc118: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc114) {
            ctx->pc = 0x1FC0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc0c0;
        }
    }
    ctx->pc = 0x1FC11Cu;
label_1fc11c:
    // 0x1fc11c: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x1fc11cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
label_1fc120:
    // 0x1fc120: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x1fc120u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1fc124:
    // 0x1fc124: 0xb9e00000  swr         $zero, 0x0($t7)
    ctx->pc = 0x1fc124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 0); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_1fc128:
    // 0x1fc128: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_1fc12c:
    if (ctx->pc == 0x1FC12Cu) {
        ctx->pc = 0x1FC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC128u;
        // 0x1fc12c: 0xa9e00003  swl         $zero, 0x3($t7) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 0); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FC130u;
        goto label_fallthrough_0x1fc128;
    }
    ctx->pc = 0x1FC128u;
    {
        const bool branch_taken_0x1fc128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC128u;
        // 0x1fc12c: 0xa9e00003  swl         $zero, 0x3($t7) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 0); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc128) {
            ctx->pc = 0x1FC044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc044;
        }
    }
label_fallthrough_0x1fc128:
    ctx->pc = 0x1FC130u;
}
