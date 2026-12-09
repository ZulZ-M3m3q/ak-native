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

// Function: sub_0011AEE8
// Address: 0x11aee8 - 0x11b218
void sub_0011AEE8_0x11aee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011AEE8_0x11aee8");
#endif

    switch (ctx->pc) {
        case 0x11af30u: goto label_11af30;
        case 0x11af34u: goto label_11af34;
        case 0x11af40u: goto label_11af40;
        case 0x11af70u: goto label_11af70;
        case 0x11af94u: goto label_11af94;
        case 0x11afe0u: goto label_11afe0;
        case 0x11afe4u: goto label_11afe4;
        case 0x11afe8u: goto label_11afe8;
        case 0x11aff8u: goto label_11aff8;
        case 0x11b000u: goto label_11b000;
        case 0x11b020u: goto label_11b020;
        case 0x11b060u: goto label_11b060;
        case 0x11b098u: goto label_11b098;
        case 0x11b0b0u: goto label_11b0b0;
        case 0x11b0c0u: goto label_11b0c0;
        case 0x11b0ccu: goto label_11b0cc;
        case 0x11b0d8u: goto label_11b0d8;
        case 0x11b0e0u: goto label_11b0e0;
        case 0x11b0e8u: goto label_11b0e8;
        case 0x11b0fcu: goto label_11b0fc;
        case 0x11b110u: goto label_11b110;
        case 0x11b118u: goto label_11b118;
        case 0x11b124u: goto label_11b124;
        case 0x11b13cu: goto label_11b13c;
        case 0x11b150u: goto label_11b150;
        case 0x11b15cu: goto label_11b15c;
        case 0x11b164u: goto label_11b164;
        case 0x11b178u: goto label_11b178;
        case 0x11b18cu: goto label_11b18c;
        case 0x11b1dcu: goto label_11b1dc;
        case 0x11b1e4u: goto label_11b1e4;
        case 0x11b1fcu: goto label_11b1fc;
        default: break;
    }

    ctx->pc = 0x11aee8u;

    // 0x11aee8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11aee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11aeec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11aeecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11aef0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11aef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11aef4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11aef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11aef8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11aef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11aefc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11aefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af00: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11af00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11af04: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11af04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11af08: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x11af08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11af0c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11af0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11af10: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x11af10u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x11af14: 0x8dae0040  lw          $t6, 0x40($t5)
    ctx->pc = 0x11af14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x11af18: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x11af18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x11af1c: 0x39ef0005  xori        $t7, $t7, 0x5
    ctx->pc = 0x11af1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)5);
    // 0x11af20: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x11AF20u;
    {
        const bool branch_taken_0x11af20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF20u;
        // 0x11af24: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af20) {
            ctx->pc = 0x11AF70u;
            goto label_11af70;
        }
    }
    ctx->pc = 0x11AF28u;
    // 0x11af28: 0xc047494  jal         func_11D250
    ctx->pc = 0x11AF28u;
    SET_GPR_U32(ctx, 31, 0x11AF30u);
    ctx->pc = 0x11D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D250u, 0x11AF28u, 0x11AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF30u;
label_11af30:
    // 0x11af30: 0x8e45030c  lw          $a1, 0x30C($s2)
    ctx->pc = 0x11af30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 780)));
label_11af34:
    // 0x11af34: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11af34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11af38: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11AF38u;
    SET_GPR_U32(ctx, 31, 0x11AF40u);
    ctx->pc = 0x11AF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AF38u;
    // 0x11af3c: 0x24846828  addiu       $a0, $a0, 0x6828 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11AF38u, 0x11AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF40u;
label_11af40:
    // 0x11af40: 0x8e450848  lw          $a1, 0x848($s2)
    ctx->pc = 0x11af40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2120)));
    // 0x11af44: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11af44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11af48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11af48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11af4c: 0x24846840  addiu       $a0, $a0, 0x6840
    ctx->pc = 0x11af4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26688));
    // 0x11af50: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11af50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11af54: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11af54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11af58: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11af58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11af5c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11af5cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11af60: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x11af60u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11af64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11af64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11af68: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11AF68u;
    ctx->pc = 0x11AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AF68u;
    // 0x11af6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11AF70u;
label_11af70:
    // 0x11af70: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11af70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11af74: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x11af74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11af78: 0x1f28021  addu        $s0, $t7, $s2
    ctx->pc = 0x11af78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x11af7c: 0x8e0e0338  lw          $t6, 0x338($s0)
    ctx->pc = 0x11af7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x11af80: 0x31cf0040  andi        $t7, $t6, 0x40
    ctx->pc = 0x11af80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)64);
    // 0x11af84: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x11AF84u;
    {
        const bool branch_taken_0x11af84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF84u;
        // 0x11af88: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af84) {
            ctx->pc = 0x11B000u;
            goto label_11b000;
        }
    }
    ctx->pc = 0x11AF8Cu;
    // 0x11af8c: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11AF8Cu;
    SET_GPR_U32(ctx, 31, 0x11AF94u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11AF8Cu, 0x11AF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF94u;
label_11af94:
    // 0x11af94: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11af94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11af98: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11af98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11af9c: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11af9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11afa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11afa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11afa4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11afa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11afa8: 0x25efa148  addiu       $t7, $t7, -0x5EB8
    ctx->pc = 0x11afa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943048));
    // 0x11afac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11afacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11afb0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11afb0u;
    { uint32_t bits = FAST_READ32(0x37A148u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11afb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11afb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11afb8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11afb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11afbc: 0x25efa14c  addiu       $t7, $t7, -0x5EB4
    ctx->pc = 0x11afbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943052));
    // 0x11afc0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x11afc0u;
    { uint32_t bits = FAST_READ32(0x37A14Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11afc4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11afc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x11afc8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11afc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11afcc: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x11afccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x11afd0: 0x29ef0032  slti        $t7, $t7, 0x32
    ctx->pc = 0x11afd0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x11afd4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x11AFD4u;
    {
        const bool branch_taken_0x11afd4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AFD4u;
        // 0x11afd8: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11afd4) {
            ctx->pc = 0x11AFF8u;
            goto label_11aff8;
        }
    }
    ctx->pc = 0x11AFDCu;
    // 0x11afdc: 0x8e0f0150  lw          $t7, 0x150($s0)
    ctx->pc = 0x11afdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
label_11afe0:
    // 0x11afe0: 0xae0f030c  sw          $t7, 0x30C($s0)
    ctx->pc = 0x11afe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 780), GPR_U32(ctx, 15));
label_11afe4:
    // 0x11afe4: 0x2a6f0002  slti        $t7, $s3, 0x2
    ctx->pc = 0x11afe4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
label_11afe8:
    // 0x11afe8: 0x15e0ffe1  bnez        $t7, . + 4 + (-0x1F << 2)
    ctx->pc = 0x11AFE8u;
    {
        const bool branch_taken_0x11afe8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AFE8u;
        // 0x11afec: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11afe8) {
            ctx->pc = 0x11AF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11af70;
        }
    }
    ctx->pc = 0x11AFF0u;
    // 0x11aff0: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x11AFF0u;
    {
        const bool branch_taken_0x11aff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AFF0u;
        // 0x11aff4: 0x8e45030c  lw          $a1, 0x30C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aff0) {
            ctx->pc = 0x11AF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11af34;
        }
    }
    ctx->pc = 0x11AFF8u;
label_11aff8:
    // 0x11aff8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x11AFF8u;
    {
        const bool branch_taken_0x11aff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AFF8u;
        // 0x11affc: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aff8) {
            ctx->pc = 0x11AFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11afe0;
        }
    }
    ctx->pc = 0x11B000u;
label_11b000:
    // 0x11b000: 0x31cf4000  andi        $t7, $t6, 0x4000
    ctx->pc = 0x11b000u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x11b004: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B004u;
    {
        const bool branch_taken_0x11b004 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B004u;
        // 0x11b008: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b004) {
            ctx->pc = 0x11B018u;
            goto label_11b018;
        }
    }
    ctx->pc = 0x11B00Cu;
    // 0x11b00c: 0x8e0e0238  lw          $t6, 0x238($s0)
    ctx->pc = 0x11b00cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 568)));
    // 0x11b010: 0x11cffff9  beq         $t6, $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11B010u;
    {
        const bool branch_taken_0x11b010 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x11B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B010u;
        // 0x11b014: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b010) {
            ctx->pc = 0x11AFF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11aff8;
        }
    }
    ctx->pc = 0x11B018u;
label_11b018:
    // 0x11b018: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11B018u;
    SET_GPR_U32(ctx, 31, 0x11B020u);
    ctx->pc = 0x11B01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B018u;
    // 0x11b01c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11B018u, 0x11B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B020u;
label_11b020:
    // 0x11b020: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x11B020u;
    {
        const bool branch_taken_0x11b020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B020u;
        // 0x11b024: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b020) {
            ctx->pc = 0x11B098u;
            goto label_11b098;
        }
    }
    ctx->pc = 0x11B028u;
    // 0x11b028: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11b028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11b02c: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x11b02cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11b030: 0x1f28021  addu        $s0, $t7, $s2
    ctx->pc = 0x11b030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x11b034: 0x920e056c  lbu         $t6, 0x56C($s0)
    ctx->pc = 0x11b034u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1388)));
    // 0x11b038: 0x15c00017  bnez        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x11B038u;
    {
        const bool branch_taken_0x11b038 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b038) {
            ctx->pc = 0x11B098u;
            goto label_11b098;
        }
    }
    ctx->pc = 0x11B040u;
    // 0x11b040: 0x920f0318  lbu         $t7, 0x318($s0)
    ctx->pc = 0x11b040u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x11b044: 0x15e00014  bnez        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x11B044u;
    {
        const bool branch_taken_0x11b044 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b044) {
            ctx->pc = 0x11B098u;
            goto label_11b098;
        }
    }
    ctx->pc = 0x11B04Cu;
    // 0x11b04c: 0x8e4f0044  lw          $t7, 0x44($s2)
    ctx->pc = 0x11b04cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x11b050: 0x19e00011  blez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x11B050u;
    {
        const bool branch_taken_0x11b050 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x11B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B050u;
        // 0x11b054: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b050) {
            ctx->pc = 0x11B098u;
            goto label_11b098;
        }
    }
    ctx->pc = 0x11B058u;
    // 0x11b058: 0xc0459ea  jal         func_1167A8
    ctx->pc = 0x11B058u;
    SET_GPR_U32(ctx, 31, 0x11B060u);
    ctx->pc = 0x11B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B058u;
    // 0x11b05c: 0x32650001  andi        $a1, $s3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1167A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167A8u, 0x11B058u, 0x11B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B060u;
label_11b060:
    // 0x11b060: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x11b060u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b064: 0x240f00a0  addiu       $t7, $zero, 0xA0
    ctx->pc = 0x11b064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x11b068: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x11b068u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11b06c: 0x4f1018  mult        $v0, $v0, $t7
    ctx->pc = 0x11b06cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11b070: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B070u;
    {
        const bool branch_taken_0x11b070 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b070) {
            ctx->pc = 0x11B074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B070u;
            // 0x11b074: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B078u;
            goto label_11b078;
        }
    }
    ctx->pc = 0x11B078u;
label_11b078:
    // 0x11b078: 0x4e001a  div         $zero, $v0, $t6
    ctx->pc = 0x11b078u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11b07c: 0x8e0f02f4  lw          $t7, 0x2F4($s0)
    ctx->pc = 0x11b07cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x11b080: 0x1012  mflo        $v0
    ctx->pc = 0x11b080u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b084: 0x4f102a  slt         $v0, $v0, $t7
    ctx->pc = 0x11b084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x11b088: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x11B088u;
    {
        const bool branch_taken_0x11b088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B088u;
        // 0x11b08c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b088) {
            ctx->pc = 0x11B15Cu;
            goto label_11b15c;
        }
    }
    ctx->pc = 0x11B090u;
    // 0x11b090: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x11b090u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b094: 0xae0f030c  sw          $t7, 0x30C($s0)
    ctx->pc = 0x11b094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 780), GPR_U32(ctx, 15));
label_11b098:
    // 0x11b098: 0x1680ffd3  bnez        $s4, . + 4 + (-0x2D << 2)
    ctx->pc = 0x11B098u;
    {
        const bool branch_taken_0x11b098 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B098u;
        // 0x11b09c: 0x2a6f0002  slti        $t7, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b098) {
            ctx->pc = 0x11AFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11afe8;
        }
    }
    ctx->pc = 0x11B0A0u;
    // 0x11b0a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11b0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0a8: 0xc0454ea  jal         func_1153A8
    ctx->pc = 0x11B0A8u;
    SET_GPR_U32(ctx, 31, 0x11B0B0u);
    ctx->pc = 0x11B0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0A8u;
    // 0x11b0ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1153A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1153A8u, 0x11B0A8u, 0x11B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0B0u;
label_11b0b0:
    // 0x11b0b0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11B0B0u;
    {
        const bool branch_taken_0x11b0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B0B0u;
        // 0x11b0b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b0b0) {
            ctx->pc = 0x11B0E0u;
            goto label_11b0e0;
        }
    }
    ctx->pc = 0x11B0B8u;
    // 0x11b0b8: 0xc045618  jal         func_115860
    ctx->pc = 0x11B0B8u;
    SET_GPR_U32(ctx, 31, 0x11B0C0u);
    ctx->pc = 0x11B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0B8u;
    // 0x11b0bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115860u, 0x11B0B8u, 0x11B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0C0u;
label_11b0c0:
    // 0x11b0c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0c4: 0xc045608  jal         func_115820
    ctx->pc = 0x11B0C4u;
    SET_GPR_U32(ctx, 31, 0x11B0CCu);
    ctx->pc = 0x11B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0C4u;
    // 0x11b0c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115820u, 0x11B0C4u, 0x11B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0CCu;
label_11b0cc:
    // 0x11b0cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0d0: 0xc045450  jal         func_115140
    ctx->pc = 0x11B0D0u;
    SET_GPR_U32(ctx, 31, 0x11B0D8u);
    ctx->pc = 0x11B0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0D0u;
    // 0x11b0d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115140u, 0x11B0D0u, 0x11B0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0D8u;
label_11b0d8:
    // 0x11b0d8: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x11B0D8u;
    {
        const bool branch_taken_0x11b0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B0D8u;
        // 0x11b0dc: 0x2a6f0002  slti        $t7, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b0d8) {
            ctx->pc = 0x11AFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11afe8;
        }
    }
    ctx->pc = 0x11B0E0u;
label_11b0e0:
    // 0x11b0e0: 0xc04530e  jal         func_114C38
    ctx->pc = 0x11B0E0u;
    SET_GPR_U32(ctx, 31, 0x11B0E8u);
    ctx->pc = 0x11B0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0E0u;
    // 0x11b0e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114C38u, 0x11B0E0u, 0x11B0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0E8u;
label_11b0e8:
    // 0x11b0e8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11B0E8u;
    {
        const bool branch_taken_0x11b0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B0E8u;
        // 0x11b0ec: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b0e8) {
            ctx->pc = 0x11B12Cu;
            goto label_11b12c;
        }
    }
    ctx->pc = 0x11B0F0u;
    // 0x11b0f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0f4: 0xc0453fe  jal         func_114FF8
    ctx->pc = 0x11B0F4u;
    SET_GPR_U32(ctx, 31, 0x11B0FCu);
    ctx->pc = 0x11B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0F4u;
    // 0x11b0f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114FF8u, 0x11B0F4u, 0x11B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0FCu;
label_11b0fc:
    // 0x11b0fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B0FCu;
    {
        const bool branch_taken_0x11b0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B0FCu;
        // 0x11b100: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b0fc) {
            ctx->pc = 0x11B118u;
            goto label_11b118;
        }
    }
    ctx->pc = 0x11B104u;
    // 0x11b104: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x11b104u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11b108: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x11b108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11b10c: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x11b10cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_11b110:
    // 0x11b110: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x11B110u;
    {
        const bool branch_taken_0x11b110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B110u;
        // 0x11b114: 0xadee030c  sw          $t6, 0x30C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 780), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b110) {
            ctx->pc = 0x11AFE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11afe4;
        }
    }
    ctx->pc = 0x11B118u;
label_11b118:
    // 0x11b118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b11c: 0xc045704  jal         func_115C10
    ctx->pc = 0x11B11Cu;
    SET_GPR_U32(ctx, 31, 0x11B124u);
    ctx->pc = 0x11B120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B11Cu;
    // 0x11b120: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115C10u, 0x11B11Cu, 0x11B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B124u;
label_11b124:
    // 0x11b124: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B124u;
    {
        const bool branch_taken_0x11b124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B124u;
        // 0x11b128: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b124) {
            ctx->pc = 0x11B13Cu;
            goto label_11b13c;
        }
    }
    ctx->pc = 0x11B12Cu;
label_11b12c:
    // 0x11b12c: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x11b12cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11b130: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x11b130u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x11b134: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x11B134u;
    {
        const bool branch_taken_0x11b134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B134u;
        // 0x11b138: 0x8dee0150  lw          $t6, 0x150($t7) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b134) {
            ctx->pc = 0x11B110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b110;
        }
    }
    ctx->pc = 0x11B13Cu;
label_11b13c:
    // 0x11b13c: 0x2410053c  addiu       $s0, $zero, 0x53C
    ctx->pc = 0x11b13cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11b140: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11b140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b144: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x11b144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x11b148: 0xc045792  jal         func_115E48
    ctx->pc = 0x11B148u;
    SET_GPR_U32(ctx, 31, 0x11B150u);
    ctx->pc = 0x11B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B148u;
    // 0x11b14c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115E48u, 0x11B148u, 0x11B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B150u;
label_11b150:
    // 0x11b150: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x11b150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x11b154: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x11B154u;
    {
        const bool branch_taken_0x11b154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B154u;
        // 0x11b158: 0xae02030c  sw          $v0, 0x30C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 780), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b154) {
            ctx->pc = 0x11AFE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11afe4;
        }
    }
    ctx->pc = 0x11B15Cu;
label_11b15c:
    // 0x11b15c: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11B15Cu;
    SET_GPR_U32(ctx, 31, 0x11B164u);
    ctx->pc = 0x11B160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B15Cu;
    // 0x11b160: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11B15Cu, 0x11B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B164u;
label_11b164:
    // 0x11b164: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x11B164u;
    {
        const bool branch_taken_0x11b164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b164) {
            ctx->pc = 0x11B1DCu;
            goto label_11b1dc;
        }
    }
    ctx->pc = 0x11B16Cu;
    // 0x11b16c: 0x8e4f0044  lw          $t7, 0x44($s2)
    ctx->pc = 0x11b16cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x11b170: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x11b170u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11b174: 0x39ee0001  xori        $t6, $t7, 0x1
    ctx->pc = 0x11b174u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_11b178:
    // 0x11b178: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x11b178u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x11b17c: 0x11e0ffc6  beqz        $t7, . + 4 + (-0x3A << 2)
    ctx->pc = 0x11B17Cu;
    {
        const bool branch_taken_0x11b17c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B17Cu;
        // 0x11b180: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b17c) {
            ctx->pc = 0x11B098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b098;
        }
    }
    ctx->pc = 0x11B184u;
    // 0x11b184: 0xc0459ea  jal         func_1167A8
    ctx->pc = 0x11B184u;
    SET_GPR_U32(ctx, 31, 0x11B18Cu);
    ctx->pc = 0x11B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B184u;
    // 0x11b188: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1167A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167A8u, 0x11B184u, 0x11B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B18Cu;
label_11b18c:
    // 0x11b18c: 0x240f00a0  addiu       $t7, $zero, 0xA0
    ctx->pc = 0x11b18cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x11b190: 0x32ae0001  andi        $t6, $s5, 0x1
    ctx->pc = 0x11b190u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x11b194: 0x240c053c  addiu       $t4, $zero, 0x53C
    ctx->pc = 0x11b194u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11b198: 0x4f1018  mult        $v0, $v0, $t7
    ctx->pc = 0x11b198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11b19c: 0x1cc7018  mult        $t6, $t6, $t4
    ctx->pc = 0x11b19cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11b1a0: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x11b1a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11b1a4: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B1A4u;
    {
        const bool branch_taken_0x11b1a4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b1a4) {
            ctx->pc = 0x11B1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B1A4u;
            // 0x11b1a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B1ACu;
            goto label_11b1ac;
        }
    }
    ctx->pc = 0x11B1ACu;
label_11b1ac:
    // 0x11b1ac: 0x4d001a  div         $zero, $v0, $t5
    ctx->pc = 0x11b1acu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11b1b0: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x11b1b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x11b1b4: 0x8dcf02f4  lw          $t7, 0x2F4($t6)
    ctx->pc = 0x11b1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 756)));
    // 0x11b1b8: 0x1012  mflo        $v0
    ctx->pc = 0x11b1b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b1bc: 0x4f102a  slt         $v0, $v0, $t7
    ctx->pc = 0x11b1bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x11b1c0: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x11B1C0u;
    {
        const bool branch_taken_0x11b1c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1C0u;
        // 0x11b1c4: 0x22c7818  mult        $t7, $s1, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1c0) {
            ctx->pc = 0x11B098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b098;
        }
    }
    ctx->pc = 0x11B1C8u;
    // 0x11b1c8: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x11b1c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11b1cc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x11b1ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b1d0: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x11b1d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x11b1d4: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x11B1D4u;
    {
        const bool branch_taken_0x11b1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1D4u;
        // 0x11b1d8: 0xadee030c  sw          $t6, 0x30C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 780), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1d4) {
            ctx->pc = 0x11B098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b098;
        }
    }
    ctx->pc = 0x11B1DCu;
label_11b1dc:
    // 0x11b1dc: 0xc04141c  jal         func_105070
    ctx->pc = 0x11B1DCu;
    SET_GPR_U32(ctx, 31, 0x11B1E4u);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x11B1DCu, 0x11B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B1E4u;
label_11b1e4:
    // 0x11b1e4: 0x8e4f05a8  lw          $t7, 0x5A8($s2)
    ctx->pc = 0x11b1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1448)));
    // 0x11b1e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11b1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11b1ec: 0x15e2ffe2  bne         $t7, $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x11B1ECu;
    {
        const bool branch_taken_0x11b1ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        ctx->pc = 0x11B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1ECu;
        // 0x11b1f0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1ec) {
            ctx->pc = 0x11B178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b178;
        }
    }
    ctx->pc = 0x11B1F4u;
    // 0x11b1f4: 0xc04141c  jal         func_105070
    ctx->pc = 0x11B1F4u;
    SET_GPR_U32(ctx, 31, 0x11B1FCu);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x11B1F4u, 0x11B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B1FCu;
label_11b1fc:
    // 0x11b1fc: 0x8e4f0ae4  lw          $t7, 0xAE4($s2)
    ctx->pc = 0x11b1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2788)));
    // 0x11b200: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11b200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11b204: 0x11e2ffdc  beq         $t7, $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x11B204u;
    {
        const bool branch_taken_0x11b204 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        ctx->pc = 0x11B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B204u;
        // 0x11b208: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b204) {
            ctx->pc = 0x11B178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b178;
        }
    }
    ctx->pc = 0x11B20Cu;
    // 0x11b20c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x11B20Cu;
    {
        const bool branch_taken_0x11b20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B20Cu;
        // 0x11b210: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b20c) {
            ctx->pc = 0x11B178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b178;
        }
    }
    ctx->pc = 0x11B214u;
    // 0x11b214: 0x0  nop
    ctx->pc = 0x11b214u;
    // NOP
    ctx->pc = 0x11b218u;
}
