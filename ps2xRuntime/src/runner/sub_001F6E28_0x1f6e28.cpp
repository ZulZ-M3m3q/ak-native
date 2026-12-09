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

// Function: sub_001F6E28
// Address: 0x1f6e28 - 0x1f74d8
void sub_001F6E28_0x1f6e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6E28_0x1f6e28");
#endif

    switch (ctx->pc) {
        case 0x1f6e80u: goto label_1f6e80;
        case 0x1f6f88u: goto label_1f6f88;
        case 0x1f6fb0u: goto label_1f6fb0;
        case 0x1f6fb4u: goto label_1f6fb4;
        case 0x1f6ff0u: goto label_1f6ff0;
        case 0x1f700cu: goto label_1f700c;
        case 0x1f7048u: goto label_1f7048;
        case 0x1f7080u: goto label_1f7080;
        case 0x1f7144u: goto label_1f7144;
        case 0x1f722cu: goto label_1f722c;
        case 0x1f7248u: goto label_1f7248;
        case 0x1f7274u: goto label_1f7274;
        case 0x1f72f0u: goto label_1f72f0;
        case 0x1f7300u: goto label_1f7300;
        case 0x1f74b8u: goto label_1f74b8;
        default: break;
    }

    ctx->pc = 0x1f6e28u;

    // 0x1f6e28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f6e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f6e2c: 0x5503f  dsra32      $t2, $a1, 0
    ctx->pc = 0x1f6e2cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1f6e30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f6e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f6e34: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1f6e34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1f6e38: 0x4c03c  dsll32      $t8, $a0, 0
    ctx->pc = 0x1f6e38u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1f6e3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f6e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f6e40: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f6e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f6e44: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1f6e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6e48: 0x4483f  dsra32      $t1, $a0, 0
    ctx->pc = 0x1f6e48u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1f6e4c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1f6e4cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1f6e50: 0x154000fd  bnez        $t2, . + 4 + (0xFD << 2)
    ctx->pc = 0x1F6E50u;
    {
        const bool branch_taken_0x1f6e50 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E50u;
        // 0x1f6e54: 0x18c03f  dsra32      $t8, $t8, 0 (Delay Slot)
        SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e50) {
            ctx->pc = 0x1F7248u;
            goto label_1f7248;
        }
    }
    ctx->pc = 0x1F6E58u;
    // 0x1f6e58: 0x125782b  sltu        $t7, $t1, $a1
    ctx->pc = 0x1f6e58u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6e5c: 0x11e0006b  beqz        $t7, . + 4 + (0x6B << 2)
    ctx->pc = 0x1F6E5Cu;
    {
        const bool branch_taken_0x1f6e5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E5Cu;
        // 0x1f6e60: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e5c) {
            ctx->pc = 0x1F700Cu;
            goto label_1f700c;
        }
    }
    ctx->pc = 0x1F6E64u;
    // 0x1f6e64: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1f6e64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6e68: 0x15e00061  bnez        $t7, . + 4 + (0x61 << 2)
    ctx->pc = 0x1F6E68u;
    {
        const bool branch_taken_0x1f6e68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E68u;
        // 0x1f6e6c: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e68) {
            ctx->pc = 0x1F6FF0u;
            goto label_1f6ff0;
        }
    }
    ctx->pc = 0x1F6E70u;
    // 0x1f6e70: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1f6e70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f6e74: 0x2cae0100  sltiu       $t6, $a1, 0x100
    ctx->pc = 0x1f6e74u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1f6e78: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1f6e78u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6e7c: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1f6e7cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1f6e80:
    // 0x1f6e80: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f6e80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f6e84: 0x1857806  srlv        $t7, $a1, $t4
    ctx->pc = 0x1f6e84u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 12) & 0x1F));
    // 0x1f6e88: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1f6e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1f6e8c: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1f6e8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f6e90: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f6e90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f6e94: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1f6e94u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f6e98: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1f6e98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1f6e9c: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1f6e9cu;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f6ea0: 0x13200006  beqz        $t9, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6EA0u;
    {
        const bool branch_taken_0x1f6ea0 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6EA0u;
        // 0x1f6ea4: 0x1797823  subu        $t7, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6ea0) {
            ctx->pc = 0x1F6EBCu;
            goto label_1f6ebc;
        }
    }
    ctx->pc = 0x1F6EA8u;
    // 0x1f6ea8: 0x3297004  sllv        $t6, $t1, $t9
    ctx->pc = 0x1f6ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6eac: 0x1f87806  srlv        $t7, $t8, $t7
    ctx->pc = 0x1f6eacu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f6eb0: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1f6eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6eb4: 0x1cf4825  or          $t1, $t6, $t7
    ctx->pc = 0x1f6eb4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1f6eb8: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1f6eb8u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
label_1f6ebc:
    // 0x1f6ebc: 0x55c02  srl         $t3, $a1, 16
    ctx->pc = 0x1f6ebcu;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1f6ec0: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x1f6ec0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1f6ec4: 0x12b001b  divu        $zero, $t1, $t3
    ctx->pc = 0x1f6ec4u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1f6ec8: 0x186c02  srl         $t5, $t8, 16
    ctx->pc = 0x1f6ec8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 24), 16));
    // 0x1f6ecc: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6ECCu;
    {
        const bool branch_taken_0x1f6ecc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6ecc) {
            ctx->pc = 0x1F6ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6ECCu;
            // 0x1f6ed0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6ED4u;
            goto label_1f6ed4;
        }
    }
    ctx->pc = 0x1F6ED4u;
label_1f6ed4:
    // 0x1f6ed4: 0x7812  mflo        $t7
    ctx->pc = 0x1f6ed4u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f6ed8: 0x7010  mfhi        $t6
    ctx->pc = 0x1f6ed8u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f6edc: 0x6012  mflo        $t4
    ctx->pc = 0x1f6edcu;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1f6ee0: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f6ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f6ee4: 0x1e75018  mult        $t2, $t7, $a3
    ctx->pc = 0x1f6ee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1f6ee8: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1f6ee8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f6eec: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1f6eecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6ef0: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6EF0u;
    {
        const bool branch_taken_0x1f6ef0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6ef0) {
            ctx->pc = 0x1F6EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6EF0u;
            // 0x1f6ef4: 0x1ca7023  subu        $t6, $t6, $t2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6F20u;
            goto label_1f6f20;
        }
    }
    ctx->pc = 0x1F6EF8u;
    // 0x1f6ef8: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f6ef8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1f6efc: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1f6efcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6f00: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6F00u;
    {
        const bool branch_taken_0x1f6f00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F00u;
        // 0x1f6f04: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f00) {
            ctx->pc = 0x1F6F1Cu;
            goto label_1f6f1c;
        }
    }
    ctx->pc = 0x1F6F08u;
    // 0x1f6f08: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1f6f08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6f0c: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6F0Cu;
    {
        const bool branch_taken_0x1f6f0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6f0c) {
            ctx->pc = 0x1F6F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6F0Cu;
            // 0x1f6f10: 0x1ca7023  subu        $t6, $t6, $t2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6F20u;
            goto label_1f6f20;
        }
    }
    ctx->pc = 0x1F6F14u;
    // 0x1f6f14: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1f6f14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1f6f18: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f6f18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1f6f1c:
    // 0x1f6f1c: 0x1ca7023  subu        $t6, $t6, $t2
    ctx->pc = 0x1f6f1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
label_1f6f20:
    // 0x1f6f20: 0x330dffff  andi        $t5, $t8, 0xFFFF
    ctx->pc = 0x1f6f20u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
    // 0x1f6f24: 0x1cb001b  divu        $zero, $t6, $t3
    ctx->pc = 0x1f6f24u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1f6f28: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6F28u;
    {
        const bool branch_taken_0x1f6f28 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6f28) {
            ctx->pc = 0x1F6F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6F28u;
            // 0x1f6f2c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6F30u;
            goto label_1f6f30;
        }
    }
    ctx->pc = 0x1F6F30u;
label_1f6f30:
    // 0x1f6f30: 0x7812  mflo        $t7
    ctx->pc = 0x1f6f30u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f6f34: 0x7010  mfhi        $t6
    ctx->pc = 0x1f6f34u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f6f38: 0x5812  mflo        $t3
    ctx->pc = 0x1f6f38u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1f6f3c: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f6f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f6f40: 0x1e75018  mult        $t2, $t7, $a3
    ctx->pc = 0x1f6f40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1f6f44: 0x1cd2025  or          $a0, $t6, $t5
    ctx->pc = 0x1f6f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f6f48: 0x8a782b  sltu        $t7, $a0, $t2
    ctx->pc = 0x1f6f48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6f4c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6F4Cu;
    {
        const bool branch_taken_0x1f6f4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F4Cu;
        // 0x1f6f50: 0xc7c00  sll         $t7, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f4c) {
            ctx->pc = 0x1F6F7Cu;
            goto label_1f6f7c;
        }
    }
    ctx->pc = 0x1F6F54u;
    // 0x1f6f54: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f6f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f6f58: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1f6f58u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6f5c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6F5Cu;
    {
        const bool branch_taken_0x1f6f5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F5Cu;
        // 0x1f6f60: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f5c) {
            ctx->pc = 0x1F6F78u;
            goto label_1f6f78;
        }
    }
    ctx->pc = 0x1F6F64u;
    // 0x1f6f64: 0x8a782b  sltu        $t7, $a0, $t2
    ctx->pc = 0x1f6f64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6f68: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6F68u;
    {
        const bool branch_taken_0x1f6f68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F68u;
        // 0x1f6f6c: 0xc7c00  sll         $t7, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f68) {
            ctx->pc = 0x1F6F7Cu;
            goto label_1f6f7c;
        }
    }
    ctx->pc = 0x1F6F70u;
    // 0x1f6f70: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f6f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f6f74: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1f6f74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
label_1f6f78:
    // 0x1f6f78: 0xc7c00  sll         $t7, $t4, 16
    ctx->pc = 0x1f6f78u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_1f6f7c:
    // 0x1f6f7c: 0x8ac023  subu        $t8, $a0, $t2
    ctx->pc = 0x1f6f7cu;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1f6f80: 0x1eb3825  or          $a3, $t7, $t3
    ctx->pc = 0x1f6f80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1f6f84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f6f84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6f88:
    // 0x1f6f88: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F6F88u;
    {
        const bool branch_taken_0x1f6f88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F88u;
        // 0x1f6f8c: 0x3387806  srlv        $t7, $t8, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f88) {
            ctx->pc = 0x1F6FB4u;
            goto label_1f6fb4;
        }
    }
    ctx->pc = 0x1F6F90u;
    // 0x1f6f90: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f6f90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f6f94: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f6f94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f6f98: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f6f98u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f6f9c: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1f6f9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1f6fa0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f6fa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f6fa4: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1f6fa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1f6fa8: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1f6fa8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1f6fac: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1f6facu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
label_1f6fb0:
    // 0x1f6fb0: 0xfe280000  sd          $t0, 0x0($s1)
    ctx->pc = 0x1f6fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 8));
label_1f6fb4:
    // 0x1f6fb4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f6fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f6fb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f6fb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f6fbc: 0x7783c  dsll32      $t7, $a3, 0
    ctx->pc = 0x1f6fbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1f6fc0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f6fc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f6fc4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f6fc4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f6fc8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f6fc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f6fcc: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x1f6fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x1f6fd0: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1f6fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1f6fd4: 0x12703c  dsll32      $t6, $s2, 0
    ctx->pc = 0x1f6fd4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1f6fd8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f6fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f6fdc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f6fdcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6fe0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1f6fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1f6fe4: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x1f6fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x1f6fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6FE8u;
        // 0x1f6fec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6FF0u;
label_1f6ff0:
    // 0x1f6ff0: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1f6ff0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f6ff4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f6ff4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f6ff8: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1f6ff8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1f6ffc: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1f6ffcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f7000: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1f7000u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7004: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x1F7004u;
    {
        const bool branch_taken_0x1f7004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7004u;
        // 0x1f7008: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7004) {
            ctx->pc = 0x1F6E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6e80;
        }
    }
    ctx->pc = 0x1F700Cu;
label_1f700c:
    // 0x1f700c: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F700Cu;
    {
        const bool branch_taken_0x1f700c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F700Cu;
        // 0x1f7010: 0x1e5782b  sltu        $t7, $t7, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f700c) {
            ctx->pc = 0x1F7030u;
            goto label_1f7030;
        }
    }
    ctx->pc = 0x1F7014u;
    // 0x1f7014: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f7014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7018: 0x1ea001b  divu        $zero, $t7, $t2
    ctx->pc = 0x1f7018u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1f701c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F701Cu;
    {
        const bool branch_taken_0x1f701c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f701c) {
            ctx->pc = 0x1F7020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F701Cu;
            // 0x1f7020: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7024u;
            goto label_1f7024;
        }
    }
    ctx->pc = 0x1F7024u;
label_1f7024:
    // 0x1f7024: 0x2812  mflo        $a1
    ctx->pc = 0x1f7024u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1f7028: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f7028u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f702c: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1f702cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_1f7030:
    // 0x1f7030: 0x15e0007e  bnez        $t7, . + 4 + (0x7E << 2)
    ctx->pc = 0x1F7030u;
    {
        const bool branch_taken_0x1f7030 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7030u;
        // 0x1f7034: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7030) {
            ctx->pc = 0x1F722Cu;
            goto label_1f722c;
        }
    }
    ctx->pc = 0x1F7038u;
    // 0x1f7038: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1f7038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f703c: 0x2cae0100  sltiu       $t6, $a1, 0x100
    ctx->pc = 0x1f703cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1f7040: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1f7040u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7044: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1f7044u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1f7048:
    // 0x1f7048: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f7048u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f704c: 0x1857806  srlv        $t7, $a1, $t4
    ctx->pc = 0x1f704cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 12) & 0x1F));
    // 0x1f7050: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1f7050u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1f7054: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1f7054u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f7058: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f7058u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f705c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1f705cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f7060: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1f7060u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1f7064: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1f7064u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f7068: 0x17200036  bnez        $t9, . + 4 + (0x36 << 2)
    ctx->pc = 0x1F7068u;
    {
        const bool branch_taken_0x1f7068 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7068u;
        // 0x1f706c: 0x1798023  subu        $s0, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7068) {
            ctx->pc = 0x1F7144u;
            goto label_1f7144;
        }
    }
    ctx->pc = 0x1F7070u;
    // 0x1f7070: 0x1254823  subu        $t1, $t1, $a1
    ctx->pc = 0x1f7070u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1f7074: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1f7074u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7078: 0x55402  srl         $t2, $a1, 16
    ctx->pc = 0x1f7078u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1f707c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1f707cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1f7080:
    // 0x1f7080: 0x12a001b  divu        $zero, $t1, $t2
    ctx->pc = 0x1f7080u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1f7084: 0x186402  srl         $t4, $t8, 16
    ctx->pc = 0x1f7084u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 24), 16));
    // 0x1f7088: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F7088u;
    {
        const bool branch_taken_0x1f7088 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7088) {
            ctx->pc = 0x1F708Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7088u;
            // 0x1f708c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7090u;
            goto label_1f7090;
        }
    }
    ctx->pc = 0x1F7090u;
label_1f7090:
    // 0x1f7090: 0x7010  mfhi        $t6
    ctx->pc = 0x1f7090u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f7094: 0x6812  mflo        $t5
    ctx->pc = 0x1f7094u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1f7098: 0x4812  mflo        $t1
    ctx->pc = 0x1f7098u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x1f709c: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f709cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f70a0: 0x1a35818  mult        $t3, $t5, $v1
    ctx->pc = 0x1f70a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f70a4: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1f70a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1f70a8: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1f70a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f70ac: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F70ACu;
    {
        const bool branch_taken_0x1f70ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f70ac) {
            ctx->pc = 0x1F70B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F70ACu;
            // 0x1f70b0: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F70DCu;
            goto label_1f70dc;
        }
    }
    ctx->pc = 0x1F70B4u;
    // 0x1f70b4: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f70b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1f70b8: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1f70b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f70bc: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F70BCu;
    {
        const bool branch_taken_0x1f70bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F70C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F70BCu;
        // 0x1f70c0: 0x25a9ffff  addiu       $t1, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f70bc) {
            ctx->pc = 0x1F70D8u;
            goto label_1f70d8;
        }
    }
    ctx->pc = 0x1F70C4u;
    // 0x1f70c4: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1f70c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f70c8: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F70C8u;
    {
        const bool branch_taken_0x1f70c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f70c8) {
            ctx->pc = 0x1F70CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F70C8u;
            // 0x1f70cc: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F70DCu;
            goto label_1f70dc;
        }
    }
    ctx->pc = 0x1F70D0u;
    // 0x1f70d0: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f70d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f70d4: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f70d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1f70d8:
    // 0x1f70d8: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1f70d8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_1f70dc:
    // 0x1f70dc: 0x330dffff  andi        $t5, $t8, 0xFFFF
    ctx->pc = 0x1f70dcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
    // 0x1f70e0: 0x1ca001b  divu        $zero, $t6, $t2
    ctx->pc = 0x1f70e0u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1f70e4: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F70E4u;
    {
        const bool branch_taken_0x1f70e4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f70e4) {
            ctx->pc = 0x1F70E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F70E4u;
            // 0x1f70e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F70ECu;
            goto label_1f70ec;
        }
    }
    ctx->pc = 0x1F70ECu;
label_1f70ec:
    // 0x1f70ec: 0x7812  mflo        $t7
    ctx->pc = 0x1f70ecu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f70f0: 0x7010  mfhi        $t6
    ctx->pc = 0x1f70f0u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f70f4: 0x5012  mflo        $t2
    ctx->pc = 0x1f70f4u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x1f70f8: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f70f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f70fc: 0x1e35818  mult        $t3, $t7, $v1
    ctx->pc = 0x1f70fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f7100: 0x1cd2025  or          $a0, $t6, $t5
    ctx->pc = 0x1f7100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f7104: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x1f7104u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f7108: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F7108u;
    {
        const bool branch_taken_0x1f7108 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7108u;
        // 0x1f710c: 0x97c00  sll         $t7, $t1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7108) {
            ctx->pc = 0x1F7138u;
            goto label_1f7138;
        }
    }
    ctx->pc = 0x1F7110u;
    // 0x1f7110: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f7110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f7114: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1f7114u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f7118: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7118u;
    {
        const bool branch_taken_0x1f7118 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7118u;
        // 0x1f711c: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7118) {
            ctx->pc = 0x1F7134u;
            goto label_1f7134;
        }
    }
    ctx->pc = 0x1F7120u;
    // 0x1f7120: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x1f7120u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f7124: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7124u;
    {
        const bool branch_taken_0x1f7124 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7124u;
        // 0x1f7128: 0x97c00  sll         $t7, $t1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7124) {
            ctx->pc = 0x1F7138u;
            goto label_1f7138;
        }
    }
    ctx->pc = 0x1F712Cu;
    // 0x1f712c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f712cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f7130: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1f7130u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
label_1f7134:
    // 0x1f7134: 0x97c00  sll         $t7, $t1, 16
    ctx->pc = 0x1f7134u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
label_1f7138:
    // 0x1f7138: 0x8bc023  subu        $t8, $a0, $t3
    ctx->pc = 0x1f7138u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1f713c: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x1F713Cu;
    {
        const bool branch_taken_0x1f713c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F713Cu;
        // 0x1f7140: 0x1ea3825  or          $a3, $t7, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f713c) {
            ctx->pc = 0x1F6F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6f88;
        }
    }
    ctx->pc = 0x1F7144u;
label_1f7144:
    // 0x1f7144: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1f7144u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f7148: 0x55402  srl         $t2, $a1, 16
    ctx->pc = 0x1f7148u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1f714c: 0x2096006  srlv        $t4, $t1, $s0
    ctx->pc = 0x1f714cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f7150: 0x18a001b  divu        $zero, $t4, $t2
    ctx->pc = 0x1f7150u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1f7154: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1f7154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1f7158: 0x2187006  srlv        $t6, $t8, $s0
    ctx->pc = 0x1f7158u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f715c: 0x3297804  sllv        $t7, $t1, $t9
    ctx->pc = 0x1f715cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f7160: 0x1ee4825  or          $t1, $t7, $t6
    ctx->pc = 0x1f7160u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f7164: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x1f7164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7168: 0x97402  srl         $t6, $t1, 16
    ctx->pc = 0x1f7168u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x1f716c: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1f716cu;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f7170: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F7170u;
    {
        const bool branch_taken_0x1f7170 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7170) {
            ctx->pc = 0x1F7174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7170u;
            // 0x1f7174: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7178u;
            goto label_1f7178;
        }
    }
    ctx->pc = 0x1F7178u;
label_1f7178:
    // 0x1f7178: 0x6810  mfhi        $t5
    ctx->pc = 0x1f7178u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x1f717c: 0x6012  mflo        $t4
    ctx->pc = 0x1f717cu;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1f7180: 0x2012  mflo        $a0
    ctx->pc = 0x1f7180u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1f7184: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1f7184u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1f7188: 0x1835818  mult        $t3, $t4, $v1
    ctx->pc = 0x1f7188u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f718c: 0x1ae7025  or          $t6, $t5, $t6
    ctx->pc = 0x1f718cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1f7190: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1f7190u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f7194: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F7194u;
    {
        const bool branch_taken_0x1f7194 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7194u;
        // 0x1f7198: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7194) {
            ctx->pc = 0x1F71C0u;
            goto label_1f71c0;
        }
    }
    ctx->pc = 0x1F719Cu;
    // 0x1f719c: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f719cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1f71a0: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1f71a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f71a4: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F71A4u;
    {
        const bool branch_taken_0x1f71a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F71A4u;
        // 0x1f71a8: 0x2584ffff  addiu       $a0, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f71a4) {
            ctx->pc = 0x1F71C0u;
            goto label_1f71c0;
        }
    }
    ctx->pc = 0x1F71ACu;
    // 0x1f71ac: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1f71acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f71b0: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F71B0u;
    {
        const bool branch_taken_0x1f71b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f71b0) {
            ctx->pc = 0x1F71B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F71B0u;
            // 0x1f71b4: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F71C4u;
            goto label_1f71c4;
        }
    }
    ctx->pc = 0x1F71B8u;
    // 0x1f71b8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1f71b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1f71bc: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f71bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1f71c0:
    // 0x1f71c0: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1f71c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_1f71c4:
    // 0x1f71c4: 0x312dffff  andi        $t5, $t1, 0xFFFF
    ctx->pc = 0x1f71c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1f71c8: 0x1c7001b  divu        $zero, $t6, $a3
    ctx->pc = 0x1f71c8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1f71cc: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F71CCu;
    {
        const bool branch_taken_0x1f71cc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f71cc) {
            ctx->pc = 0x1F71D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F71CCu;
            // 0x1f71d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F71D4u;
            goto label_1f71d4;
        }
    }
    ctx->pc = 0x1F71D4u;
label_1f71d4:
    // 0x1f71d4: 0x7812  mflo        $t7
    ctx->pc = 0x1f71d4u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f71d8: 0x7010  mfhi        $t6
    ctx->pc = 0x1f71d8u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f71dc: 0x3812  mflo        $a3
    ctx->pc = 0x1f71dcu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1f71e0: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f71e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f71e4: 0x1e65818  mult        $t3, $t7, $a2
    ctx->pc = 0x1f71e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f71e8: 0x1cd6025  or          $t4, $t6, $t5
    ctx->pc = 0x1f71e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f71ec: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x1f71ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f71f0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F71F0u;
    {
        const bool branch_taken_0x1f71f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F71F0u;
        // 0x1f71f4: 0x47c00  sll         $t7, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f71f0) {
            ctx->pc = 0x1F7220u;
            goto label_1f7220;
        }
    }
    ctx->pc = 0x1F71F8u;
    // 0x1f71f8: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x1f71f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x1f71fc: 0x185782b  sltu        $t7, $t4, $a1
    ctx->pc = 0x1f71fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f7200: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7200u;
    {
        const bool branch_taken_0x1f7200 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7200u;
        // 0x1f7204: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7200) {
            ctx->pc = 0x1F721Cu;
            goto label_1f721c;
        }
    }
    ctx->pc = 0x1F7208u;
    // 0x1f7208: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x1f7208u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f720c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F720Cu;
    {
        const bool branch_taken_0x1f720c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F720Cu;
        // 0x1f7210: 0x47c00  sll         $t7, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f720c) {
            ctx->pc = 0x1F7220u;
            goto label_1f7220;
        }
    }
    ctx->pc = 0x1F7214u;
    // 0x1f7214: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1f7214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1f7218: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x1f7218u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
label_1f721c:
    // 0x1f721c: 0x47c00  sll         $t7, $a0, 16
    ctx->pc = 0x1f721cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_1f7220:
    // 0x1f7220: 0x18b4823  subu        $t1, $t4, $t3
    ctx->pc = 0x1f7220u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x1f7224: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x1F7224u;
    {
        const bool branch_taken_0x1f7224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7224u;
        // 0x1f7228: 0x1e79025  or          $s2, $t7, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7224) {
            ctx->pc = 0x1F7080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7080;
        }
    }
    ctx->pc = 0x1F722Cu;
label_1f722c:
    // 0x1f722c: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1f722cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f7230: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f7230u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f7234: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1f7234u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1f7238: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1f7238u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f723c: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1f723cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7240: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x1F7240u;
    {
        const bool branch_taken_0x1f7240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7240u;
        // 0x1f7244: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7240) {
            ctx->pc = 0x1F7048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7048;
        }
    }
    ctx->pc = 0x1F7248u;
label_1f7248:
    // 0x1f7248: 0x12a782b  sltu        $t7, $t1, $t2
    ctx->pc = 0x1f7248u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f724c: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F724Cu;
    {
        const bool branch_taken_0x1f724c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F724Cu;
        // 0x1f7250: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f724c) {
            ctx->pc = 0x1F72CCu;
            goto label_1f72cc;
        }
    }
    ctx->pc = 0x1F7254u;
    // 0x1f7254: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f7254u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f7258: 0x1ea782b  sltu        $t7, $t7, $t2
    ctx->pc = 0x1f7258u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f725c: 0x15e00096  bnez        $t7, . + 4 + (0x96 << 2)
    ctx->pc = 0x1F725Cu;
    {
        const bool branch_taken_0x1f725c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F725Cu;
        // 0x1f7260: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f725c) {
            ctx->pc = 0x1F74B8u;
            goto label_1f74b8;
        }
    }
    ctx->pc = 0x1F7264u;
    // 0x1f7264: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1f7264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f7268: 0x2d4e0100  sltiu       $t6, $t2, 0x100
    ctx->pc = 0x1f7268u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1f726c: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1f726cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7270: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1f7270u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1f7274:
    // 0x1f7274: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f7274u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f7278: 0x18a7806  srlv        $t7, $t2, $t4
    ctx->pc = 0x1f7278u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x1f727c: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1f727cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1f7280: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1f7280u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f7284: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f7284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f7288: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1f7288u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f728c: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1f728cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1f7290: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1f7290u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f7294: 0x1720001a  bnez        $t9, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F7294u;
    {
        const bool branch_taken_0x1f7294 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7294u;
        // 0x1f7298: 0x1798023  subu        $s0, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7294) {
            ctx->pc = 0x1F7300u;
            goto label_1f7300;
        }
    }
    ctx->pc = 0x1F729Cu;
    // 0x1f729c: 0x149782b  sltu        $t7, $t2, $t1
    ctx->pc = 0x1f729cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1f72a0: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F72A0u;
    {
        const bool branch_taken_0x1f72a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F72A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F72A0u;
        // 0x1f72a4: 0x3056823  subu        $t5, $t8, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f72a0) {
            ctx->pc = 0x1F72B8u;
            goto label_1f72b8;
        }
    }
    ctx->pc = 0x1F72A8u;
    // 0x1f72a8: 0x305782b  sltu        $t7, $t8, $a1
    ctx->pc = 0x1f72a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f72ac: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F72ACu;
    {
        const bool branch_taken_0x1f72ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F72ACu;
        // 0x1f72b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f72ac) {
            ctx->pc = 0x1F72CCu;
            goto label_1f72cc;
        }
    }
    ctx->pc = 0x1F72B4u;
    // 0x1f72b4: 0x3056823  subu        $t5, $t8, $a1
    ctx->pc = 0x1f72b4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
label_1f72b8:
    // 0x1f72b8: 0x12a7023  subu        $t6, $t1, $t2
    ctx->pc = 0x1f72b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1f72bc: 0x30d782b  sltu        $t7, $t8, $t5
    ctx->pc = 0x1f72bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1f72c0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1f72c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f72c4: 0x1cf4823  subu        $t1, $t6, $t7
    ctx->pc = 0x1f72c4u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f72c8: 0x1a0c02d  daddu       $t8, $t5, $zero
    ctx->pc = 0x1f72c8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1f72cc:
    // 0x1f72cc: 0x1220ff39  beqz        $s1, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x1F72CCu;
    {
        const bool branch_taken_0x1f72cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F72D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F72CCu;
        // 0x1f72d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f72cc) {
            ctx->pc = 0x1F6FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6fb4;
        }
    }
    ctx->pc = 0x1F72D4u;
    // 0x1f72d4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f72d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f72d8: 0x18783c  dsll32      $t7, $t8, 0
    ctx->pc = 0x1f72d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1f72dc: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f72dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f72e0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f72e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f72e4: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1f72e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1f72e8: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1f72e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1f72ec: 0x9703c  dsll32      $t6, $t1, 0
    ctx->pc = 0x1f72ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) << (32 + 0));
label_1f72f0:
    // 0x1f72f0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1f72f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1f72f4: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1f72f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x1f72f8: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
    ctx->pc = 0x1F72F8u;
    {
        const bool branch_taken_0x1f72f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F72F8u;
        // 0x1f72fc: 0x10e4025  or          $t0, $t0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f72f8) {
            ctx->pc = 0x1F6FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6fb0;
        }
    }
    ctx->pc = 0x1F7300u;
label_1f7300:
    // 0x1f7300: 0x32a7004  sllv        $t6, $t2, $t9
    ctx->pc = 0x1f7300u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f7304: 0x2057806  srlv        $t7, $a1, $s0
    ctx->pc = 0x1f7304u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f7308: 0x2096006  srlv        $t4, $t1, $s0
    ctx->pc = 0x1f7308u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f730c: 0x1cf5025  or          $t2, $t6, $t7
    ctx->pc = 0x1f730cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1f7310: 0x3296804  sllv        $t5, $t1, $t9
    ctx->pc = 0x1f7310u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f7314: 0xa5c02  srl         $t3, $t2, 16
    ctx->pc = 0x1f7314u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x1f7318: 0x3146ffff  andi        $a2, $t2, 0xFFFF
    ctx->pc = 0x1f7318u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1f731c: 0x18b001b  divu        $zero, $t4, $t3
    ctx->pc = 0x1f731cu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1f7320: 0x2187806  srlv        $t7, $t8, $s0
    ctx->pc = 0x1f7320u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f7324: 0x1af4825  or          $t1, $t5, $t7
    ctx->pc = 0x1f7324u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1f7328: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1f7328u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f732c: 0x96c02  srl         $t5, $t1, 16
    ctx->pc = 0x1f732cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x1f7330: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1f7330u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f7334: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F7334u;
    {
        const bool branch_taken_0x1f7334 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7334) {
            ctx->pc = 0x1F7338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7334u;
            // 0x1f7338: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F733Cu;
            goto label_1f733c;
        }
    }
    ctx->pc = 0x1F733Cu;
label_1f733c:
    // 0x1f733c: 0x7010  mfhi        $t6
    ctx->pc = 0x1f733cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f7340: 0x6012  mflo        $t4
    ctx->pc = 0x1f7340u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1f7344: 0x3812  mflo        $a3
    ctx->pc = 0x1f7344u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1f7348: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f7348u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f734c: 0x1861818  mult        $v1, $t4, $a2
    ctx->pc = 0x1f734cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f7350: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1f7350u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f7354: 0x1c3782b  sltu        $t7, $t6, $v1
    ctx->pc = 0x1f7354u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f7358: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F7358u;
    {
        const bool branch_taken_0x1f7358 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7358) {
            ctx->pc = 0x1F735Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7358u;
            // 0x1f735c: 0x1c37023  subu        $t6, $t6, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7388u;
            goto label_1f7388;
        }
    }
    ctx->pc = 0x1F7360u;
    // 0x1f7360: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1f7360u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1f7364: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1f7364u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f7368: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7368u;
    {
        const bool branch_taken_0x1f7368 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7368u;
        // 0x1f736c: 0x2587ffff  addiu       $a3, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7368) {
            ctx->pc = 0x1F7384u;
            goto label_1f7384;
        }
    }
    ctx->pc = 0x1F7370u;
    // 0x1f7370: 0x1c3782b  sltu        $t7, $t6, $v1
    ctx->pc = 0x1f7370u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f7374: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7374u;
    {
        const bool branch_taken_0x1f7374 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7374) {
            ctx->pc = 0x1F7378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7374u;
            // 0x1f7378: 0x1c37023  subu        $t6, $t6, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7388u;
            goto label_1f7388;
        }
    }
    ctx->pc = 0x1F737Cu;
    // 0x1f737c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1f737cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1f7380: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1f7380u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
label_1f7384:
    // 0x1f7384: 0x1c37023  subu        $t6, $t6, $v1
    ctx->pc = 0x1f7384u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
label_1f7388:
    // 0x1f7388: 0x312dffff  andi        $t5, $t1, 0xFFFF
    ctx->pc = 0x1f7388u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1f738c: 0x1cb001b  divu        $zero, $t6, $t3
    ctx->pc = 0x1f738cu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1f7390: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F7390u;
    {
        const bool branch_taken_0x1f7390 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7390) {
            ctx->pc = 0x1F7394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7390u;
            // 0x1f7394: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7398u;
            goto label_1f7398;
        }
    }
    ctx->pc = 0x1F7398u;
label_1f7398:
    // 0x1f7398: 0x7812  mflo        $t7
    ctx->pc = 0x1f7398u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f739c: 0x7010  mfhi        $t6
    ctx->pc = 0x1f739cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f73a0: 0x6012  mflo        $t4
    ctx->pc = 0x1f73a0u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1f73a4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f73a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f73a8: 0x1e61818  mult        $v1, $t7, $a2
    ctx->pc = 0x1f73a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f73ac: 0x1cd3025  or          $a2, $t6, $t5
    ctx->pc = 0x1f73acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f73b0: 0xc3782b  sltu        $t7, $a2, $v1
    ctx->pc = 0x1f73b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f73b4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F73B4u;
    {
        const bool branch_taken_0x1f73b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F73B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F73B4u;
        // 0x1f73b8: 0x77c00  sll         $t7, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f73b4) {
            ctx->pc = 0x1F73E4u;
            goto label_1f73e4;
        }
    }
    ctx->pc = 0x1F73BCu;
    // 0x1f73bc: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1f73bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1f73c0: 0xca782b  sltu        $t7, $a2, $t2
    ctx->pc = 0x1f73c0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f73c4: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F73C4u;
    {
        const bool branch_taken_0x1f73c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F73C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F73C4u;
        // 0x1f73c8: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f73c4) {
            ctx->pc = 0x1F73E0u;
            goto label_1f73e0;
        }
    }
    ctx->pc = 0x1F73CCu;
    // 0x1f73cc: 0xc3782b  sltu        $t7, $a2, $v1
    ctx->pc = 0x1f73ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f73d0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F73D0u;
    {
        const bool branch_taken_0x1f73d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F73D0u;
        // 0x1f73d4: 0x77c00  sll         $t7, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f73d0) {
            ctx->pc = 0x1F73E4u;
            goto label_1f73e4;
        }
    }
    ctx->pc = 0x1F73D8u;
    // 0x1f73d8: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1f73d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1f73dc: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1f73dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
label_1f73e0:
    // 0x1f73e0: 0x77c00  sll         $t7, $a3, 16
    ctx->pc = 0x1f73e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_1f73e4:
    // 0x1f73e4: 0x30aeffff  andi        $t6, $a1, 0xFFFF
    ctx->pc = 0x1f73e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1f73e8: 0x1ec3825  or          $a3, $t7, $t4
    ctx->pc = 0x1f73e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1f73ec: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x1f73ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1f73f0: 0x30efffff  andi        $t7, $a3, 0xFFFF
    ctx->pc = 0x1f73f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1f73f4: 0x56402  srl         $t4, $a1, 16
    ctx->pc = 0x1f73f4u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1f73f8: 0x1ee9018  mult        $s2, $t7, $t6
    ctx->pc = 0x1f73f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1f73fc: 0x71ec5818  mult1       $t3, $t7, $t4
    ctx->pc = 0x1f73fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 12); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f7400: 0x76c02  srl         $t5, $a3, 16
    ctx->pc = 0x1f7400u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x1f7404: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1f7404u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7408: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1f7408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1f740c: 0x127c02  srl         $t7, $s2, 16
    ctx->pc = 0x1f740cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 18), 16));
    // 0x1f7410: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x1f7410u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1f7414: 0x16e5821  addu        $t3, $t3, $t6
    ctx->pc = 0x1f7414u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1f7418: 0x16e702b  sltu        $t6, $t3, $t6
    ctx->pc = 0x1f7418u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1f741c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F741Cu;
    {
        const bool branch_taken_0x1f741c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F741Cu;
        // 0x1f7420: 0x71ac6018  mult1       $t4, $t5, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f741c) {
            ctx->pc = 0x1F742Cu;
            goto label_1f742c;
        }
    }
    ctx->pc = 0x1F7424u;
    // 0x1f7424: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1f7424u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1f7428: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1f7428u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_1f742c:
    // 0x1f742c: 0xb7402  srl         $t6, $t3, 16
    ctx->pc = 0x1f742cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x1f7430: 0xb6c00  sll         $t5, $t3, 16
    ctx->pc = 0x1f7430u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1f7434: 0x18e2021  addu        $a0, $t4, $t6
    ctx->pc = 0x1f7434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1f7438: 0x324fffff  andi        $t7, $s2, 0xFFFF
    ctx->pc = 0x1f7438u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1f743c: 0x124702b  sltu        $t6, $t1, $a0
    ctx->pc = 0x1f743cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1f7440: 0x15c00005  bnez        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7440u;
    {
        const bool branch_taken_0x1f7440 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7440u;
        // 0x1f7444: 0x1af5821  addu        $t3, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7440) {
            ctx->pc = 0x1F7458u;
            goto label_1f7458;
        }
    }
    ctx->pc = 0x1F7448u;
    // 0x1f7448: 0x14890009  bne         $a0, $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7448u;
    {
        const bool branch_taken_0x1f7448 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        ctx->pc = 0x1F744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7448u;
        // 0x1f744c: 0x30b782b  sltu        $t7, $t8, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7448) {
            ctx->pc = 0x1F7470u;
            goto label_1f7470;
        }
    }
    ctx->pc = 0x1F7450u;
    // 0x1f7450: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F7450u;
    {
        const bool branch_taken_0x1f7450 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7450) {
            ctx->pc = 0x1F7470u;
            goto label_1f7470;
        }
    }
    ctx->pc = 0x1F7458u;
label_1f7458:
    // 0x1f7458: 0x1656823  subu        $t5, $t3, $a1
    ctx->pc = 0x1f7458u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x1f745c: 0x8a7023  subu        $t6, $a0, $t2
    ctx->pc = 0x1f745cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1f7460: 0x16d782b  sltu        $t7, $t3, $t5
    ctx->pc = 0x1f7460u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1f7464: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1f7464u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1f7468: 0x1cf2023  subu        $a0, $t6, $t7
    ctx->pc = 0x1f7468u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f746c: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1f746cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1f7470:
    // 0x1f7470: 0x1220fed0  beqz        $s1, . + 4 + (-0x130 << 2)
    ctx->pc = 0x1F7470u;
    {
        const bool branch_taken_0x1f7470 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7470u;
        // 0x1f7474: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7470) {
            ctx->pc = 0x1F6FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6fb4;
        }
    }
    ctx->pc = 0x1F7478u;
    // 0x1f7478: 0x30b6823  subu        $t5, $t8, $t3
    ctx->pc = 0x1f7478u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 11)));
    // 0x1f747c: 0xc46023  subu        $t4, $a2, $a0
    ctx->pc = 0x1f747cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1f7480: 0x30d702b  sltu        $t6, $t8, $t5
    ctx->pc = 0x1f7480u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1f7484: 0x18e4823  subu        $t1, $t4, $t6
    ctx->pc = 0x1f7484u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1f7488: 0x32d6806  srlv        $t5, $t5, $t9
    ctx->pc = 0x1f7488u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f748c: 0x2097804  sllv        $t7, $t1, $s0
    ctx->pc = 0x1f748cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f7490: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f7490u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f7494: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f7494u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f7498: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1f7498u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1f749c: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1f749cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1f74a0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f74a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f74a4: 0x3297006  srlv        $t6, $t1, $t9
    ctx->pc = 0x1f74a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f74a8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f74a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f74ac: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f74acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f74b0: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x1F74B0u;
    {
        const bool branch_taken_0x1f74b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F74B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F74B0u;
        // 0x1f74b4: 0x10f4025  or          $t0, $t0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f74b0) {
            ctx->pc = 0x1F72F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f72f0;
        }
    }
    ctx->pc = 0x1F74B8u;
label_1f74b8:
    // 0x1f74b8: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1f74b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f74bc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f74bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f74c0: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1f74c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1f74c4: 0x1ea782b  sltu        $t7, $t7, $t2
    ctx->pc = 0x1f74c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f74c8: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1f74c8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f74cc: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1F74CCu;
    {
        const bool branch_taken_0x1f74cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F74D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F74CCu;
        // 0x1f74d0: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f74cc) {
            ctx->pc = 0x1F7274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7274;
        }
    }
    ctx->pc = 0x1F74D4u;
    // 0x1f74d4: 0x0  nop
    ctx->pc = 0x1f74d4u;
    // NOP
    ctx->pc = 0x1f74d8u;
}
