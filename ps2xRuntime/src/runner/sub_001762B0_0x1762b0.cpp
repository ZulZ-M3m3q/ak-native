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

// Function: sub_001762B0
// Address: 0x1762b0 - 0x176b10
void sub_001762B0_0x1762b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001762B0_0x1762b0");
#endif

    switch (ctx->pc) {
        case 0x1763a4u: goto label_1763a4;
        case 0x1763a8u: goto label_1763a8;
        case 0x1763ccu: goto label_1763cc;
        case 0x1763d0u: goto label_1763d0;
        case 0x1764bcu: goto label_1764bc;
        case 0x1765acu: goto label_1765ac;
        case 0x176604u: goto label_176604;
        case 0x176654u: goto label_176654;
        case 0x176658u: goto label_176658;
        case 0x176738u: goto label_176738;
        case 0x17677cu: goto label_17677c;
        case 0x1767a4u: goto label_1767a4;
        case 0x1767b0u: goto label_1767b0;
        case 0x1767f0u: goto label_1767f0;
        case 0x1768b0u: goto label_1768b0;
        case 0x1768c4u: goto label_1768c4;
        case 0x17696cu: goto label_17696c;
        case 0x1769bcu: goto label_1769bc;
        case 0x1769f4u: goto label_1769f4;
        case 0x176a14u: goto label_176a14;
        case 0x176a30u: goto label_176a30;
        case 0x176a44u: goto label_176a44;
        case 0x176a54u: goto label_176a54;
        case 0x176a68u: goto label_176a68;
        case 0x176a80u: goto label_176a80;
        case 0x176a8cu: goto label_176a8c;
        case 0x176a98u: goto label_176a98;
        case 0x176aa4u: goto label_176aa4;
        case 0x176ab0u: goto label_176ab0;
        case 0x176abcu: goto label_176abc;
        case 0x176ac8u: goto label_176ac8;
        case 0x176accu: goto label_176acc;
        case 0x176ad4u: goto label_176ad4;
        case 0x176ae0u: goto label_176ae0;
        case 0x176aecu: goto label_176aec;
        case 0x176af8u: goto label_176af8;
        case 0x176b04u: goto label_176b04;
        default: break;
    }

    ctx->pc = 0x1762b0u;

    // 0x1762b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1762b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1762b4: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1762b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1762b8: 0xffb000a0  sd          $s0, 0xA0($sp)
    ctx->pc = 0x1762b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 16));
    // 0x1762bc: 0x240d0020  addiu       $t5, $zero, 0x20
    ctx->pc = 0x1762bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1762c0: 0xffb100a8  sd          $s1, 0xA8($sp)
    ctx->pc = 0x1762c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 17));
    // 0x1762c4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1762c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1762c8: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x1762c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
    // 0x1762cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1762ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1762d0: 0xffb300b8  sd          $s3, 0xB8($sp)
    ctx->pc = 0x1762d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 19));
    // 0x1762d4: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x1762d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
    // 0x1762d8: 0xffb500c8  sd          $s5, 0xC8($sp)
    ctx->pc = 0x1762d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 21));
    // 0x1762dc: 0xffb600d0  sd          $s6, 0xD0($sp)
    ctx->pc = 0x1762dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 22));
    // 0x1762e0: 0xffb700d8  sd          $s7, 0xD8($sp)
    ctx->pc = 0x1762e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 23));
    // 0x1762e4: 0xffbe00e0  sd          $fp, 0xE0($sp)
    ctx->pc = 0x1762e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 30));
    // 0x1762e8: 0x908f004e  lbu         $t7, 0x4E($a0)
    ctx->pc = 0x1762e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 78)));
    // 0x1762ec: 0x9082004f  lbu         $v0, 0x4F($a0)
    ctx->pc = 0x1762ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 79)));
    // 0x1762f0: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x1762f0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1762f4: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1762f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1762f8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1762F8u;
    {
        const bool branch_taken_0x1762f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1762f8) {
            ctx->pc = 0x1762FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1762F8u;
            // 0x1762fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x176300u;
            goto label_176300;
        }
    }
    ctx->pc = 0x176300u;
label_176300:
    // 0x176300: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x176300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x176304: 0x8c8a0014  lw          $t2, 0x14($a0)
    ctx->pc = 0x176304u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x176308: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x176308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x17630c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x17630cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x176310: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x176310u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x176314: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x176314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x176318: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x176318u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x17631c: 0x5812  mflo        $t3
    ctx->pc = 0x17631cu;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x176320: 0x1a2001a  div         $zero, $t5, $v0
    ctx->pc = 0x176320u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x176324: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x176324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x176328: 0x6012  mflo        $t4
    ctx->pc = 0x176328u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x17632c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x17632cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x176330: 0x8e0d0020  lw          $t5, 0x20($s0)
    ctx->pc = 0x176330u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x176334: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x176334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x176338: 0x8e0e0024  lw          $t6, 0x24($s0)
    ctx->pc = 0x176338u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x17633c: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x17633cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x176340: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x176340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x176344: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x176344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x176348: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x176348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x17634c: 0x8f8fa2ec  lw          $t7, -0x5D14($gp)
    ctx->pc = 0x17634cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943468)));
    // 0x176350: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x176350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x176354: 0x8e0d0040  lw          $t5, 0x40($s0)
    ctx->pc = 0x176354u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x176358: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x176358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x17635c: 0x8e0e0044  lw          $t6, 0x44($s0)
    ctx->pc = 0x17635cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x176360: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x176360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x176364: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x176364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x176368: 0x2d6f0041  sltiu       $t7, $t3, 0x41
    ctx->pc = 0x176368u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x17636c: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x17636cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x176370: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x176370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x176374: 0x8e0d00c4  lw          $t5, 0xC4($s0)
    ctx->pc = 0x176374u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x176378: 0xafad0034  sw          $t5, 0x34($sp)
    ctx->pc = 0x176378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 13));
    // 0x17637c: 0x8e0e00c8  lw          $t6, 0xC8($s0)
    ctx->pc = 0x17637cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x176380: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x176380u;
    {
        const bool branch_taken_0x176380 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x176384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176380u;
        // 0x176384: 0xafae0038  sw          $t6, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176380) {
            ctx->pc = 0x1763A8u;
            goto label_1763a8;
        }
    }
    ctx->pc = 0x176388u;
    // 0x176388: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x176388u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x17638c: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x17638cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x176390: 0x25ceb514  addiu       $t6, $t6, -0x4AEC
    ctx->pc = 0x176390u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948116));
    // 0x176394: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x176394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x176398: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x176398u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x17639c: 0x1a00008  jr          $t5
    ctx->pc = 0x17639Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1763A4u: goto label_1763a4;
            case 0x1763A8u: goto label_1763a8;
            case 0x176AC8u: goto label_176ac8;
            case 0x176AD4u: goto label_176ad4;
            case 0x176AE0u: goto label_176ae0;
            case 0x176AECu: goto label_176aec;
            case 0x176AF8u: goto label_176af8;
            case 0x176B04u: goto label_176b04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17639Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1763A4u;
label_1763a4:
    // 0x1763a4: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1763a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
label_1763a8:
    // 0x1763a8: 0x2d8f0021  sltiu       $t7, $t4, 0x21
    ctx->pc = 0x1763a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x1763ac: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1763ACu;
    {
        const bool branch_taken_0x1763ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1763B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1763ACu;
        // 0x1763b0: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1763ac) {
            ctx->pc = 0x1763D0u;
            goto label_1763d0;
        }
    }
    ctx->pc = 0x1763B4u;
    // 0x1763b4: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x1763b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1763b8: 0x25ceb618  addiu       $t6, $t6, -0x49E8
    ctx->pc = 0x1763b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948376));
    // 0x1763bc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1763bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1763c0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1763c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1763c4: 0x1a00008  jr          $t5
    ctx->pc = 0x1763C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1763CCu: goto label_1763cc;
            case 0x1763D0u: goto label_1763d0;
            case 0x176A8Cu: goto label_176a8c;
            case 0x176A98u: goto label_176a98;
            case 0x176AA4u: goto label_176aa4;
            case 0x176AB0u: goto label_176ab0;
            case 0x176ABCu: goto label_176abc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1763C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1763CCu;
label_1763cc:
    // 0x1763cc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1763ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_1763d0:
    // 0x1763d0: 0x8e0c00b8  lw          $t4, 0xB8($s0)
    ctx->pc = 0x1763d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x1763d4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1763d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1763d8: 0x8e0f00c0  lw          $t7, 0xC0($s0)
    ctx->pc = 0x1763d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1763dc: 0xb5fbc  dsll32      $t3, $t3, 30
    ctx->pc = 0x1763dcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 30));
    // 0x1763e0: 0xc7140  sll         $t6, $t4, 5
    ctx->pc = 0x1763e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 5));
    // 0x1763e4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1763e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1763e8: 0xf6940  sll         $t5, $t7, 5
    ctx->pc = 0x1763e8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x1763ec: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x1763ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x1763f0: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1763f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1763f4: 0xffa20088  sd          $v0, 0x88($sp)
    ctx->pc = 0x1763f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 2));
    // 0x1763f8: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1763f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1763fc: 0xc0302d  daddu       $a2, $a2, $zero
    ctx->pc = 0x1763fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176400: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x176400u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176404: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x176404u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x176408: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x176408u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x17640c: 0x948bc  dsll32      $t1, $t1, 2
    ctx->pc = 0x17640cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 2));
    // 0x176410: 0x63bb8  dsll        $a3, $a2, 14
    ctx->pc = 0x176410u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << 14);
    // 0x176414: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x176414u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x176418: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x176418u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x17641c: 0x27bb8  dsll        $t7, $v0, 14
    ctx->pc = 0x17641cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) << 14);
    // 0x176420: 0x1e97825  or          $t7, $t7, $t1
    ctx->pc = 0x176420u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 9));
    // 0x176424: 0xe93825  or          $a3, $a3, $t1
    ctx->pc = 0x176424u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 9));
    // 0x176428: 0x85fb8  dsll        $t3, $t0, 30
    ctx->pc = 0x176428u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 8) << 30);
    // 0x17642c: 0x8e090078  lw          $t1, 0x78($s0)
    ctx->pc = 0x17642cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x176430: 0xa57b8  dsll        $t2, $t2, 30
    ctx->pc = 0x176430u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 30);
    // 0x176434: 0x92080058  lbu         $t0, 0x58($s0)
    ctx->pc = 0x176434u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x176438: 0x52eb8  dsll        $a1, $a1, 26
    ctx->pc = 0x176438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 26);
    // 0x17643c: 0x426b8  dsll        $a0, $a0, 26
    ctx->pc = 0x17643cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 26);
    // 0x176440: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x176440u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x176444: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x176444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x176448: 0x1455025  or          $t2, $t2, $a1
    ctx->pc = 0x176448u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 5));
    // 0x17644c: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x17644cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x176450: 0x1645825  or          $t3, $t3, $a0
    ctx->pc = 0x176450u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x176454: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x176454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x176458: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x176458u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17645c: 0x37940  sll         $t7, $v1, 5
    ctx->pc = 0x17645cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x176460: 0x1aa6825  or          $t5, $t5, $t2
    ctx->pc = 0x176460u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x176464: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x176464u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x176468: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x176468u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x17646c: 0x12f4821  addu        $t1, $t1, $t7
    ctx->pc = 0x17646cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x176470: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x176470u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x176474: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x176474u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x176478: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x176478u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17647c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x17647cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x176480: 0xb58fc  dsll32      $t3, $t3, 3
    ctx->pc = 0x176480u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 3));
    // 0x176484: 0x1866025  or          $t4, $t4, $a2
    ctx->pc = 0x176484u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 6));
    // 0x176488: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x176488u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x17648c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x17648cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x176490: 0xa563c  dsll32      $t2, $t2, 24
    ctx->pc = 0x176490u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 24));
    // 0x176494: 0x12f4825  or          $t1, $t1, $t7
    ctx->pc = 0x176494u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 15));
    // 0x176498: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x176498u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x17649c: 0xafa9009c  sw          $t1, 0x9C($sp)
    ctx->pc = 0x17649cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 9));
    // 0x1764a0: 0x18a6025  or          $t4, $t4, $t2
    ctx->pc = 0x1764a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 10));
    // 0x1764a4: 0xffae0058  sd          $t6, 0x58($sp)
    ctx->pc = 0x1764a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 14));
    // 0x1764a8: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x1764a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1764ac: 0xffac0048  sd          $t4, 0x48($sp)
    ctx->pc = 0x1764acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 12));
    // 0x1764b0: 0x35080064  ori         $t0, $t0, 0x64
    ctx->pc = 0x1764b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)100);
    // 0x1764b4: 0xffad0050  sd          $t5, 0x50($sp)
    ctx->pc = 0x1764b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 13));
    // 0x1764b8: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x1764b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
label_1764bc:
    // 0x1764bc: 0x8fad009c  lw          $t5, 0x9C($sp)
    ctx->pc = 0x1764bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1764c0: 0x240a004c  addiu       $t2, $zero, 0x4C
    ctx->pc = 0x1764c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1764c4: 0x8fab0018  lw          $t3, 0x18($sp)
    ctx->pc = 0x1764c4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1764c8: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x1764c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1764cc: 0x8fac0010  lw          $t4, 0x10($sp)
    ctx->pc = 0x1764ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1764d0: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x1764d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1764d4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1764d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1764d8: 0xdfa20088  ld          $v0, 0x88($sp)
    ctx->pc = 0x1764d8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1764dc: 0x16c7818  mult        $t7, $t3, $t4
    ctx->pc = 0x1764dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1764e0: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x1764e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x1764e4: 0x27438  dsll        $t6, $v0, 16
    ctx->pc = 0x1764e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) << 16);
    // 0x1764e8: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x1764e8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x1764ec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1764ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1764f0: 0x8fab0000  lw          $t3, 0x0($sp)
    ctx->pc = 0x1764f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1764f4: 0xdfac0048  ld          $t4, 0x48($sp)
    ctx->pc = 0x1764f4u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1764f8: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x1764f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1764fc: 0xfcec0000  sd          $t4, 0x0($a3)
    ctx->pc = 0x1764fcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 12));
    // 0x176500: 0xdfad0050  ld          $t5, 0x50($sp)
    ctx->pc = 0x176500u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x176504: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x176504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x176508: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x176508u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17650c: 0x240c004c  addiu       $t4, $zero, 0x4C
    ctx->pc = 0x17650cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x176510: 0xfced0000  sd          $t5, 0x0($a3)
    ctx->pc = 0x176510u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 13));
    // 0x176514: 0xb5e3c  dsll32      $t3, $t3, 24
    ctx->pc = 0x176514u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 24));
    // 0x176518: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x176518u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x17651c: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x17651cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x176520: 0x8faa009c  lw          $t2, 0x9C($sp)
    ctx->pc = 0x176520u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x176524: 0x10f7821  addu        $t7, $t0, $t7
    ctx->pc = 0x176524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x176528: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x176528u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x17652c: 0x8d470008  lw          $a3, 0x8($t2)
    ctx->pc = 0x17652cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x176530: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x176530u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x176534: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x176534u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x176538: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x176538u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x17653c: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x17653cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x176540: 0xfcec0008  sd          $t4, 0x8($a3)
    ctx->pc = 0x176540u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 12));
    // 0x176544: 0xfcef0000  sd          $t7, 0x0($a3)
    ctx->pc = 0x176544u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 15));
    // 0x176548: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x176548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x17654c: 0x240f0042  addiu       $t7, $zero, 0x42
    ctx->pc = 0x17654cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x176550: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x176550u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x176554: 0xdfad0058  ld          $t5, 0x58($sp)
    ctx->pc = 0x176554u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x176558: 0xfced0000  sd          $t5, 0x0($a3)
    ctx->pc = 0x176558u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 13));
    // 0x17655c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x17655cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x176560: 0xfcef0008  sd          $t7, 0x8($a3)
    ctx->pc = 0x176560u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 15));
    // 0x176564: 0xdfae0060  ld          $t6, 0x60($sp)
    ctx->pc = 0x176564u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x176568: 0xfcee0000  sd          $t6, 0x0($a3)
    ctx->pc = 0x176568u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 14));
    // 0x17656c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x17656cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176570: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x176570u;
    {
        const bool branch_taken_0x176570 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x176574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176570u;
        // 0x176574: 0x8d47000c  lw          $a3, 0xC($t2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176570) {
            ctx->pc = 0x17658Cu;
            goto label_17658c;
        }
    }
    ctx->pc = 0x176578u;
    // 0x176578: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x176578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x17657c: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x17657cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x176580: 0x487823  subu        $t7, $v0, $t0
    ctx->pc = 0x176580u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x176584: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x176584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x176588: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x176588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_17658c:
    // 0x17658c: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x17658cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x176590: 0x1140007f  beqz        $t2, . + 4 + (0x7F << 2)
    ctx->pc = 0x176590u;
    {
        const bool branch_taken_0x176590 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x176594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176590u;
        // 0x176594: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176590) {
            ctx->pc = 0x176790u;
            goto label_176790;
        }
    }
    ctx->pc = 0x176598u;
    // 0x176598: 0x8fac0098  lw          $t4, 0x98($sp)
    ctx->pc = 0x176598u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x17659c: 0x8fab0020  lw          $t3, 0x20($sp)
    ctx->pc = 0x17659cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1765a0: 0xafac0074  sw          $t4, 0x74($sp)
    ctx->pc = 0x1765a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 12));
    // 0x1765a4: 0x2569ffff  addiu       $t1, $t3, -0x1
    ctx->pc = 0x1765a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1765a8: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x1765a8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1765ac:
    // 0x1765ac: 0x11200134  beqz        $t1, . + 4 + (0x134 << 2)
    ctx->pc = 0x1765ACu;
    {
        const bool branch_taken_0x1765ac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1765B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1765ACu;
        // 0x1765b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1765ac) {
            ctx->pc = 0x176A80u;
            goto label_176a80;
        }
    }
    ctx->pc = 0x1765B4u;
    // 0x1765b4: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x1765b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1765b8: 0x26ed0001  addiu       $t5, $s7, 0x1
    ctx->pc = 0x1765b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1765bc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1765bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1765c0: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x1765c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1765c4: 0x1c27823  subu        $t7, $t6, $v0
    ctx->pc = 0x1765c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x1765c8: 0x8fab0038  lw          $t3, 0x38($sp)
    ctx->pc = 0x1765c8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1765cc: 0xafad0090  sw          $t5, 0x90($sp)
    ctx->pc = 0x1765ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 13));
    // 0x1765d0: 0x1177004  sllv        $t6, $s7, $t0
    ctx->pc = 0x1765d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 8) & 0x1F));
    // 0x1765d4: 0x16e7021  addu        $t6, $t3, $t6
    ctx->pc = 0x1765d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1765d8: 0x8faa000c  lw          $t2, 0xC($sp)
    ctx->pc = 0x1765d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1765dc: 0x10d6804  sllv        $t5, $t5, $t0
    ctx->pc = 0x1765dcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 8) & 0x1F));
    // 0x1765e0: 0xafae0080  sw          $t6, 0x80($sp)
    ctx->pc = 0x1765e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 14));
    // 0x1765e4: 0x16d6821  addu        $t5, $t3, $t5
    ctx->pc = 0x1765e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1765e8: 0x14f7823  subu        $t7, $t2, $t7
    ctx->pc = 0x1765e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1765ec: 0xafad0084  sw          $t5, 0x84($sp)
    ctx->pc = 0x1765ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 13));
    // 0x1765f0: 0x8fae0094  lw          $t6, 0x94($sp)
    ctx->pc = 0x1765f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1765f4: 0x8fad0074  lw          $t5, 0x74($sp)
    ctx->pc = 0x1765f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1765f8: 0xafaf007c  sw          $t7, 0x7C($sp)
    ctx->pc = 0x1765f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 15));
    // 0x1765fc: 0xafae0078  sw          $t6, 0x78($sp)
    ctx->pc = 0x1765fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 14));
    // 0x176600: 0x1b7c821  addu        $t9, $t5, $s7
    ctx->pc = 0x176600u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 23)));
label_176604:
    // 0x176604: 0x1997818  mult        $t7, $t4, $t9
    ctx->pc = 0x176604u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x176608: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x176608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17660c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x17660cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x176610: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x176610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x176614: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x176614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x176618: 0x6f7821  addu        $t7, $v1, $t7
    ctx->pc = 0x176618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x17661c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17661cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x176620: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x176620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x176624: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x176624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x176628: 0x15c000a6  bnez        $t6, . + 4 + (0xA6 << 2)
    ctx->pc = 0x176628u;
    {
        const bool branch_taken_0x176628 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x17662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176628u;
        // 0x17662c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176628) {
            ctx->pc = 0x1768C4u;
            goto label_1768c4;
        }
    }
    ctx->pc = 0x176630u;
    // 0x176630: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x176630u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176634: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x176634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176638: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x176638u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17663c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x17663cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176640: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x176640u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176644: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x176644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x176648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17664c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x17664cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176650: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x176650u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_176654:
    // 0x176654: 0x25af0008  addiu       $t7, $t5, 0x8
    ctx->pc = 0x176654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
label_176658:
    // 0x176658: 0x26ae0008  addiu       $t6, $s5, 0x8
    ctx->pc = 0x176658u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x17665c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x17665cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x176660: 0x11683c  dsll32      $t5, $s1, 0
    ctx->pc = 0x176660u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 17) << (32 + 0));
    // 0x176664: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x176664u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x176668: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x176668u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x17666c: 0x1e183c  dsll32      $v1, $fp, 0
    ctx->pc = 0x17666cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 0));
    // 0x176670: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x176670u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x176674: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x176674u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x176678: 0xdc438  dsll        $t8, $t5, 16
    ctx->pc = 0x176678u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 13) << 16);
    // 0x17667c: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x17667cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x176680: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x176680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x176684: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x176684u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x176688: 0x786825  or          $t5, $v1, $t8
    ctx->pc = 0x176688u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 24));
    // 0x17668c: 0xfcee0000  sd          $t6, 0x0($a3)
    ctx->pc = 0x17668cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 14));
    // 0x176690: 0xfced0008  sd          $t5, 0x8($a3)
    ctx->pc = 0x176690u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 13));
    // 0x176694: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x176694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x176698: 0x11e00085  beqz        $t7, . + 4 + (0x85 << 2)
    ctx->pc = 0x176698u;
    {
        const bool branch_taken_0x176698 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176698u;
        // 0x17669c: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176698) {
            ctx->pc = 0x1768B0u;
            goto label_1768b0;
        }
    }
    ctx->pc = 0x1766A0u;
    // 0x1766a0: 0x8fae0070  lw          $t6, 0x70($sp)
    ctx->pc = 0x1766a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1766a4: 0x26cf0008  addiu       $t7, $s6, 0x8
    ctx->pc = 0x1766a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1766a8: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x1766a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1766ac: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1766acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1766b0: 0x25cd0008  addiu       $t5, $t6, 0x8
    ctx->pc = 0x1766b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1766b4: 0xc103c  dsll32      $v0, $t4, 0
    ctx->pc = 0x1766b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1766b8: 0x250e0008  addiu       $t6, $t0, 0x8
    ctx->pc = 0x1766b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1766bc: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1766bcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1766c0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1766c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1766c4: 0x8fa80068  lw          $t0, 0x68($sp)
    ctx->pc = 0x1766c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1766c8: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x1766c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x1766cc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1766ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1766d0: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1766d0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x1766d4: 0x26438  dsll        $t4, $v0, 16
    ctx->pc = 0x1766d4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) << 16);
    // 0x1766d8: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1766d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1766dc: 0x6c6025  or          $t4, $v1, $t4
    ctx->pc = 0x1766dcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x1766e0: 0x250f0008  addiu       $t7, $t0, 0x8
    ctx->pc = 0x1766e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1766e4: 0xfced0000  sd          $t5, 0x0($a3)
    ctx->pc = 0x1766e4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 13));
    // 0x1766e8: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1766e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1766ec: 0xfcec0008  sd          $t4, 0x8($a3)
    ctx->pc = 0x1766ecu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 12));
    // 0x1766f0: 0xb183c  dsll32      $v1, $t3, 0
    ctx->pc = 0x1766f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1766f4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1766f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1766f8: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1766f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1766fc: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1766fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x176700: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x176700u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x176704: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x176704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x176708: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x176708u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x17670c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x17670cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x176710: 0x785825  or          $t3, $v1, $t8
    ctx->pc = 0x176710u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 24));
    // 0x176714: 0xfcef0000  sd          $t7, 0x0($a3)
    ctx->pc = 0x176714u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 15));
    // 0x176718: 0xfceb0008  sd          $t3, 0x8($a3)
    ctx->pc = 0x176718u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 11));
    // 0x17671c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x17671cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x176720: 0xfced0000  sd          $t5, 0x0($a3)
    ctx->pc = 0x176720u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 13));
    // 0x176724: 0xfcec0008  sd          $t4, 0x8($a3)
    ctx->pc = 0x176724u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 12));
    // 0x176728: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x176728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x17672c: 0xfcef0000  sd          $t7, 0x0($a3)
    ctx->pc = 0x17672cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 15));
    // 0x176730: 0xfceb0008  sd          $t3, 0x8($a3)
    ctx->pc = 0x176730u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 11));
    // 0x176734: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x176734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_176738:
    // 0x176738: 0x254f0008  addiu       $t7, $t2, 0x8
    ctx->pc = 0x176738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x17673c: 0x248e0008  addiu       $t6, $a0, 0x8
    ctx->pc = 0x17673cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x176740: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x176740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x176744: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x176744u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x176748: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x176748u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x17674c: 0x26c38  dsll        $t5, $v0, 16
    ctx->pc = 0x17674cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) << 16);
    // 0x176750: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x176750u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x176754: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x176754u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x176758: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x176758u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x17675c: 0x6d6825  or          $t5, $v1, $t5
    ctx->pc = 0x17675cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 13));
    // 0x176760: 0xfcee0000  sd          $t6, 0x0($a3)
    ctx->pc = 0x176760u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 14));
    // 0x176764: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x176764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176768: 0xfced0008  sd          $t5, 0x8($a3)
    ctx->pc = 0x176768u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 13));
    // 0x17676c: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x17676cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176770: 0xc9782b  sltu        $t7, $a2, $t1
    ctx->pc = 0x176770u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x176774: 0x15e0ffa3  bnez        $t7, . + 4 + (-0x5D << 2)
    ctx->pc = 0x176774u;
    {
        const bool branch_taken_0x176774 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x176778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176774u;
        // 0x176778: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176774) {
            ctx->pc = 0x176604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176604;
        }
    }
    ctx->pc = 0x17677Cu;
label_17677c:
    // 0x17677c: 0x8fb70090  lw          $s7, 0x90($sp)
    ctx->pc = 0x17677cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x176780: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x176780u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x176784: 0x2ea782b  sltu        $t7, $s7, $t2
    ctx->pc = 0x176784u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x176788: 0x55e0ff88  bnel        $t7, $zero, . + 4 + (-0x78 << 2)
    ctx->pc = 0x176788u;
    {
        const bool branch_taken_0x176788 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x176788) {
            ctx->pc = 0x17678Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x176788u;
            // 0x17678c: 0x120602d  daddu       $t4, $t1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1765ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1765ac;
        }
    }
    ctx->pc = 0x176790u;
label_176790:
    // 0x176790: 0x8fab0028  lw          $t3, 0x28($sp)
    ctx->pc = 0x176790u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x176794: 0x2eb782b  sltu        $t7, $s7, $t3
    ctx->pc = 0x176794u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x176798: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x176798u;
    {
        const bool branch_taken_0x176798 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176798u;
        // 0x17679c: 0x8fac0020  lw          $t4, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176798) {
            ctx->pc = 0x176844u;
            goto label_176844;
        }
    }
    ctx->pc = 0x1767A0u;
    // 0x1767a0: 0x2589ffff  addiu       $t1, $t4, -0x1
    ctx->pc = 0x1767a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
label_1767a4:
    // 0x1767a4: 0x1120000c  beqz        $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x1767A4u;
    {
        const bool branch_taken_0x1767a4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1767A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1767A4u;
        // 0x1767a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1767a4) {
            ctx->pc = 0x1767D8u;
            goto label_1767d8;
        }
    }
    ctx->pc = 0x1767ACu;
    // 0x1767ac: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x1767acu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1767b0:
    // 0x1767b0: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x1767b0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x1767b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1767b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1767b8: 0xfce00008  sd          $zero, 0x8($a3)
    ctx->pc = 0x1767b8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 0));
    // 0x1767bc: 0x6e782b  sltu        $t7, $v1, $t6
    ctx->pc = 0x1767bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1767c0: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1767c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1767c4: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x1767c4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x1767c8: 0xfce00008  sd          $zero, 0x8($a3)
    ctx->pc = 0x1767c8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 0));
    // 0x1767cc: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1767CCu;
    {
        const bool branch_taken_0x1767cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1767D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1767CCu;
        // 0x1767d0: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1767cc) {
            ctx->pc = 0x1767B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1767b0;
        }
    }
    ctx->pc = 0x1767D4u;
    // 0x1767d4: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x1767d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1767d8:
    // 0x1767d8: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x1767d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1767dc: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1767DCu;
    {
        const bool branch_taken_0x1767dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1767E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1767DCu;
        // 0x1767e0: 0x8fad0028  lw          $t5, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1767dc) {
            ctx->pc = 0x176834u;
            goto label_176834;
        }
    }
    ctx->pc = 0x1767E4u;
    // 0x1767e4: 0x11200013  beqz        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1767E4u;
    {
        const bool branch_taken_0x1767e4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1767E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1767E4u;
        // 0x1767e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1767e4) {
            ctx->pc = 0x176834u;
            goto label_176834;
        }
    }
    ctx->pc = 0x1767ECu;
    // 0x1767ec: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x1767ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1767f0:
    // 0x1767f0: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x1767f0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x1767f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1767f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1767f8: 0xfce00008  sd          $zero, 0x8($a3)
    ctx->pc = 0x1767f8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 0));
    // 0x1767fc: 0x6e782b  sltu        $t7, $v1, $t6
    ctx->pc = 0x1767fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x176800: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x176800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x176804: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x176804u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x176808: 0xfce00008  sd          $zero, 0x8($a3)
    ctx->pc = 0x176808u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 0));
    // 0x17680c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x17680cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x176810: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x176810u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x176814: 0xfce00008  sd          $zero, 0x8($a3)
    ctx->pc = 0x176814u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 0));
    // 0x176818: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x176818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x17681c: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x17681cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x176820: 0xfce00008  sd          $zero, 0x8($a3)
    ctx->pc = 0x176820u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 0));
    // 0x176824: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x176824u;
    {
        const bool branch_taken_0x176824 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x176828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176824u;
        // 0x176828: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176824) {
            ctx->pc = 0x1767F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1767f0;
        }
    }
    ctx->pc = 0x17682Cu;
    // 0x17682c: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x17682cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176830: 0x8fad0028  lw          $t5, 0x28($sp)
    ctx->pc = 0x176830u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_176834:
    // 0x176834: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x176834u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x176838: 0x2ed782b  sltu        $t7, $s7, $t5
    ctx->pc = 0x176838u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x17683c: 0x15e0ffd9  bnez        $t7, . + 4 + (-0x27 << 2)
    ctx->pc = 0x17683Cu;
    {
        const bool branch_taken_0x17683c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17683c) {
            ctx->pc = 0x1767A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1767a4;
        }
    }
    ctx->pc = 0x176844u;
label_176844:
    // 0x176844: 0x8faf0094  lw          $t7, 0x94($sp)
    ctx->pc = 0x176844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x176848: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x176848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x17684c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x17684cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176850: 0x8fa80098  lw          $t0, 0x98($sp)
    ctx->pc = 0x176850u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x176854: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x176854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x176858: 0x8fab009c  lw          $t3, 0x9C($sp)
    ctx->pc = 0x176858u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x17685c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x17685cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x176860: 0x8faa0028  lw          $t2, 0x28($sp)
    ctx->pc = 0x176860u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x176864: 0xafaf0094  sw          $t7, 0x94($sp)
    ctx->pc = 0x176864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 15));
    // 0x176868: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x176868u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x17686c: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x17686cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x176870: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x176870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x176874: 0xafa80098  sw          $t0, 0x98($sp)
    ctx->pc = 0x176874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 8));
    // 0x176878: 0x2dcf0002  sltiu       $t7, $t6, 0x2
    ctx->pc = 0x176878u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x17687c: 0x15e0ff0f  bnez        $t7, . + 4 + (-0xF1 << 2)
    ctx->pc = 0x17687Cu;
    {
        const bool branch_taken_0x17687c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x176880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17687Cu;
        // 0x176880: 0xafab009c  sw          $t3, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17687c) {
            ctx->pc = 0x1764BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1764bc;
        }
    }
    ctx->pc = 0x176884u;
    // 0x176884: 0xdfb000a0  ld          $s0, 0xA0($sp)
    ctx->pc = 0x176884u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x176888: 0xdfb100a8  ld          $s1, 0xA8($sp)
    ctx->pc = 0x176888u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x17688c: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x17688cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x176890: 0xdfb300b8  ld          $s3, 0xB8($sp)
    ctx->pc = 0x176890u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x176894: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x176894u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x176898: 0xdfb500c8  ld          $s5, 0xC8($sp)
    ctx->pc = 0x176898u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x17689c: 0xdfb600d0  ld          $s6, 0xD0($sp)
    ctx->pc = 0x17689cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1768a0: 0xdfb700d8  ld          $s7, 0xD8($sp)
    ctx->pc = 0x1768a0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1768a4: 0xdfbe00e0  ld          $fp, 0xE0($sp)
    ctx->pc = 0x1768a4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1768a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1768A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1768ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1768A8u;
        // 0x1768ac: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1768A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1768B0u;
label_1768b0:
    // 0x1768b0: 0xc103c  dsll32      $v0, $t4, 0
    ctx->pc = 0x1768b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1768b4: 0xb183c  dsll32      $v1, $t3, 0
    ctx->pc = 0x1768b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1768b8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1768b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1768bc: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x1768BCu;
    {
        const bool branch_taken_0x1768bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1768C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1768BCu;
        // 0x1768c0: 0x3183e  dsrl32      $v1, $v1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1768bc) {
            ctx->pc = 0x176738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176738;
        }
    }
    ctx->pc = 0x1768C4u;
label_1768c4:
    // 0x1768c4: 0x8faa0078  lw          $t2, 0x78($sp)
    ctx->pc = 0x1768c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1768c8: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x1768c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1768cc: 0x8fab007c  lw          $t3, 0x7C($sp)
    ctx->pc = 0x1768ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1768d0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1768d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1768d4: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x1768d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1768d8: 0x14b1018  mult        $v0, $t2, $t3
    ctx->pc = 0x1768d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1768dc: 0x8fac003c  lw          $t4, 0x3C($sp)
    ctx->pc = 0x1768dcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1768e0: 0x687818  mult        $t7, $v1, $t0
    ctx->pc = 0x1768e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1768e4: 0x70c87018  mult1       $t6, $a2, $t0
    ctx->pc = 0x1768e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1768e8: 0x1832804  sllv        $a1, $v1, $t4
    ctx->pc = 0x1768e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 12) & 0x1F));
    // 0x1768ec: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x1768ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1768f0: 0x8fab002c  lw          $t3, 0x2C($sp)
    ctx->pc = 0x1768f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1768f4: 0x1f97821  addu        $t7, $t7, $t9
    ctx->pc = 0x1768f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 25)));
    // 0x1768f8: 0x1456821  addu        $t5, $t2, $a1
    ctx->pc = 0x1768f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x1768fc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1768fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x176900: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x176900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x176904: 0xdf100  sll         $fp, $t5, 4
    ctx->pc = 0x176904u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x176908: 0x1d97021  addu        $t6, $t6, $t9
    ctx->pc = 0x176908u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 25)));
    // 0x17690c: 0x85ed0000  lh          $t5, 0x0($t7)
    ctx->pc = 0x17690cu;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x176910: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x176910u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x176914: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x176914u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176918: 0x16e7021  addu        $t6, $t3, $t6
    ctx->pc = 0x176918u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x17691c: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x17691cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x176920: 0x85d30000  lh          $s3, 0x0($t6)
    ctx->pc = 0x176920u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x176924: 0x85eb0000  lh          $t3, 0x0($t7)
    ctx->pc = 0x176924u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x176928: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x176928u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x17692c: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x17692cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x176930: 0x85d20000  lh          $s2, 0x0($t6)
    ctx->pc = 0x176930u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x176934: 0x85f40002  lh          $s4, 0x2($t7)
    ctx->pc = 0x176934u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x176938: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x176938u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x17693c: 0x85ef0000  lh          $t7, 0x0($t7)
    ctx->pc = 0x17693cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x176940: 0x85ca0002  lh          $t2, 0x2($t6)
    ctx->pc = 0x176940u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x176944: 0x85cc0000  lh          $t4, 0x0($t6)
    ctx->pc = 0x176944u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x176948: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176948u;
    {
        const bool branch_taken_0x176948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176948u;
        // 0x17694c: 0x1e00011  mthi        $t7 (Delay Slot)
        ctx->hi = GPR_U64(ctx, 15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176948) {
            ctx->pc = 0x176958u;
            goto label_176958;
        }
    }
    ctx->pc = 0x176950u;
    // 0x176950: 0x57900  sll         $t7, $a1, 4
    ctx->pc = 0x176950u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x176954: 0x1eda823  subu        $s5, $t7, $t5
    ctx->pc = 0x176954u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_176958:
    // 0x176958: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x176958u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17695c: 0x17200042  bnez        $t9, . + 4 + (0x42 << 2)
    ctx->pc = 0x17695Cu;
    {
        const bool branch_taken_0x17695c = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x176960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17695Cu;
        // 0x176960: 0xd8900  sll         $s1, $t5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17695c) {
            ctx->pc = 0x176A68u;
            goto label_176a68;
        }
    }
    ctx->pc = 0x176964u;
    // 0x176964: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x176964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x176968: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x176968u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17696c:
    // 0x17696c: 0x8fab0010  lw          $t3, 0x10($sp)
    ctx->pc = 0x17696cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176970: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x176970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x176974: 0x2578ffff  addiu       $t8, $t3, -0x1
    ctx->pc = 0x176974u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x176978: 0x8fab0034  lw          $t3, 0x34($sp)
    ctx->pc = 0x176978u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x17697c: 0x1e87004  sllv        $t6, $t0, $t7
    ctx->pc = 0x17697cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 15) & 0x1F));
    // 0x176980: 0xe2100  sll         $a0, $t6, 4
    ctx->pc = 0x176980u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x176984: 0x16e7821  addu        $t7, $t3, $t6
    ctx->pc = 0x176984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x176988: 0x10780002  beq         $v1, $t8, . + 4 + (0x2 << 2)
    ctx->pc = 0x176988u;
    {
        const bool branch_taken_0x176988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 24));
        ctx->pc = 0x17698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176988u;
        // 0x17698c: 0xf5900  sll         $t3, $t7, 4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176988) {
            ctx->pc = 0x176994u;
            goto label_176994;
        }
    }
    ctx->pc = 0x176990u;
    // 0x176990: 0x8c2023  subu        $a0, $a0, $t4
    ctx->pc = 0x176990u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
label_176994:
    // 0x176994: 0x8fae0084  lw          $t6, 0x84($sp)
    ctx->pc = 0x176994u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x176998: 0xe6100  sll         $t4, $t6, 4
    ctx->pc = 0x176998u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x17699c: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x17699cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1769a0: 0x25cffffe  addiu       $t7, $t6, -0x2
    ctx->pc = 0x1769a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967294));
    // 0x1769a4: 0x172f002b  bne         $t9, $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x1769A4u;
    {
        const bool branch_taken_0x1769a4 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 15));
        ctx->pc = 0x1769A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1769A4u;
        // 0x1769a8: 0x8fae0040  lw          $t6, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1769a4) {
            ctx->pc = 0x176A54u;
            goto label_176a54;
        }
    }
    ctx->pc = 0x1769ACu;
    // 0x1769ac: 0x8faa0040  lw          $t2, 0x40($sp)
    ctx->pc = 0x1769acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1769b0: 0x244f0001  addiu       $t7, $v0, 0x1
    ctx->pc = 0x1769b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1769b4: 0x14f7804  sllv        $t7, $t7, $t2
    ctx->pc = 0x1769b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 10) & 0x1F));
    // 0x1769b8: 0xf5100  sll         $t2, $t7, 4
    ctx->pc = 0x1769b8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_1769bc:
    // 0x1769bc: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x1769bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1769c0: 0x11e0ff25  beqz        $t7, . + 4 + (-0xDB << 2)
    ctx->pc = 0x1769C0u;
    {
        const bool branch_taken_0x1769c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1769C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1769C0u;
        // 0x1769c4: 0x25af0008  addiu       $t7, $t5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1769c0) {
            ctx->pc = 0x176658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176658;
        }
    }
    ctx->pc = 0x1769C8u;
    // 0x1769c8: 0x13200006  beqz        $t9, . + 4 + (0x6 << 2)
    ctx->pc = 0x1769C8u;
    {
        const bool branch_taken_0x1769c8 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x1769CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1769C8u;
        // 0x1769cc: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1769c8) {
            ctx->pc = 0x1769E4u;
            goto label_1769e4;
        }
    }
    ctx->pc = 0x1769D0u;
    // 0x1769d0: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x1769d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1769d4: 0x1c27804  sllv        $t7, $v0, $t6
    ctx->pc = 0x1769d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 14) & 0x1F));
    // 0x1769d8: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1769d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1769dc: 0x1f27823  subu        $t7, $t7, $s2
    ctx->pc = 0x1769dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1769e0: 0xafaf006c  sw          $t7, 0x6C($sp)
    ctx->pc = 0x1769e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 15));
label_1769e4:
    // 0x1769e4: 0x14780017  bne         $v1, $t8, . + 4 + (0x17 << 2)
    ctx->pc = 0x1769E4u;
    {
        const bool branch_taken_0x1769e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 24));
        ctx->pc = 0x1769E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1769E4u;
        // 0x1769e8: 0x8fae003c  lw          $t6, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1769e4) {
            ctx->pc = 0x176A44u;
            goto label_176a44;
        }
    }
    ctx->pc = 0x1769ECu;
    // 0x1769ec: 0x1c87804  sllv        $t7, $t0, $t6
    ctx->pc = 0x1769ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 14) & 0x1F));
    // 0x1769f0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1769f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_1769f4:
    // 0x1769f4: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x1769f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x1769f8: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x1769f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1769fc: 0x250fffff  addiu       $t7, $t0, -0x1
    ctx->pc = 0x1769fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x176a00: 0x172f000b  bne         $t9, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x176A00u;
    {
        const bool branch_taken_0x176a00 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 15));
        ctx->pc = 0x176A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A00u;
        // 0x176a04: 0x244f0001  addiu       $t7, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a00) {
            ctx->pc = 0x176A30u;
            goto label_176a30;
        }
    }
    ctx->pc = 0x176A08u;
    // 0x176a08: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x176a08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x176a0c: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x176a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x176a10: 0xfb100  sll         $s6, $t7, 4
    ctx->pc = 0x176a10u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_176a14:
    // 0x176a14: 0x1060ff0f  beqz        $v1, . + 4 + (-0xF1 << 2)
    ctx->pc = 0x176A14u;
    {
        const bool branch_taken_0x176a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A14u;
        // 0x176a18: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a14) {
            ctx->pc = 0x176654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176654;
        }
    }
    ctx->pc = 0x176A1Cu;
    // 0x176a1c: 0x57900  sll         $t7, $a1, 4
    ctx->pc = 0x176a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x176a20: 0x4010  mfhi        $t0
    ctx->pc = 0x176a20u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x176a24: 0x1e84023  subu        $t0, $t7, $t0
    ctx->pc = 0x176a24u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x176a28: 0x1000ff0a  b           . + 4 + (-0xF6 << 2)
    ctx->pc = 0x176A28u;
    {
        const bool branch_taken_0x176a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A28u;
        // 0x176a2c: 0xafa80070  sw          $t0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a28) {
            ctx->pc = 0x176654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176654;
        }
    }
    ctx->pc = 0x176A30u;
label_176a30:
    // 0x176a30: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x176a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x176a34: 0x4f7804  sllv        $t7, $t7, $v0
    ctx->pc = 0x176a34u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 2) & 0x1F));
    // 0x176a38: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x176a38u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x176a3c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x176A3Cu;
    {
        const bool branch_taken_0x176a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A3Cu;
        // 0x176a40: 0x1f4b023  subu        $s6, $t7, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a3c) {
            ctx->pc = 0x176A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176a14;
        }
    }
    ctx->pc = 0x176A44u;
label_176a44:
    // 0x176a44: 0x1c87804  sllv        $t7, $t0, $t6
    ctx->pc = 0x176a44u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 14) & 0x1F));
    // 0x176a48: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x176a48u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x176a4c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x176A4Cu;
    {
        const bool branch_taken_0x176a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A4Cu;
        // 0x176a50: 0x1f37823  subu        $t7, $t7, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a4c) {
            ctx->pc = 0x1769F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1769f4;
        }
    }
    ctx->pc = 0x176A54u;
label_176a54:
    // 0x176a54: 0x244f0001  addiu       $t7, $v0, 0x1
    ctx->pc = 0x176a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x176a58: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x176a58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x176a5c: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x176a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x176a60: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x176A60u;
    {
        const bool branch_taken_0x176a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A60u;
        // 0x176a64: 0x1ea5023  subu        $t2, $t7, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a60) {
            ctx->pc = 0x1769BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1769bc;
        }
    }
    ctx->pc = 0x176A68u;
label_176a68:
    // 0x176a68: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x176a68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x176a6c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x176a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x176a70: 0x1c27804  sllv        $t7, $v0, $t6
    ctx->pc = 0x176a70u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 14) & 0x1F));
    // 0x176a74: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x176a74u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x176a78: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x176A78u;
    {
        const bool branch_taken_0x176a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A78u;
        // 0x176a7c: 0x1eb6823  subu        $t5, $t7, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a78) {
            ctx->pc = 0x17696Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17696c;
        }
    }
    ctx->pc = 0x176A80u;
label_176a80:
    // 0x176a80: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x176a80u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x176a84: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x176A84u;
    {
        const bool branch_taken_0x176a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A84u;
        // 0x176a88: 0xafb70090  sw          $s7, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a84) {
            ctx->pc = 0x17677Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17677c;
        }
    }
    ctx->pc = 0x176A8Cu;
label_176a8c:
    // 0x176a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x176a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176a90: 0x1000fe4f  b           . + 4 + (-0x1B1 << 2)
    ctx->pc = 0x176A90u;
    {
        const bool branch_taken_0x176a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A90u;
        // 0x176a94: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a90) {
            ctx->pc = 0x1763D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763d0;
        }
    }
    ctx->pc = 0x176A98u;
label_176a98:
    // 0x176a98: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x176a98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x176a9c: 0x1000fe4c  b           . + 4 + (-0x1B4 << 2)
    ctx->pc = 0x176A9Cu;
    {
        const bool branch_taken_0x176a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A9Cu;
        // 0x176aa0: 0xafab0040  sw          $t3, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a9c) {
            ctx->pc = 0x1763D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763d0;
        }
    }
    ctx->pc = 0x176AA4u;
label_176aa4:
    // 0x176aa4: 0x240c0003  addiu       $t4, $zero, 0x3
    ctx->pc = 0x176aa4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x176aa8: 0x1000fe49  b           . + 4 + (-0x1B7 << 2)
    ctx->pc = 0x176AA8u;
    {
        const bool branch_taken_0x176aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AA8u;
        // 0x176aac: 0xafac0040  sw          $t4, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176aa8) {
            ctx->pc = 0x1763D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763d0;
        }
    }
    ctx->pc = 0x176AB0u;
label_176ab0:
    // 0x176ab0: 0x240d0004  addiu       $t5, $zero, 0x4
    ctx->pc = 0x176ab0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x176ab4: 0x1000fe46  b           . + 4 + (-0x1BA << 2)
    ctx->pc = 0x176AB4u;
    {
        const bool branch_taken_0x176ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AB4u;
        // 0x176ab8: 0xafad0040  sw          $t5, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ab4) {
            ctx->pc = 0x1763D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763d0;
        }
    }
    ctx->pc = 0x176ABCu;
label_176abc:
    // 0x176abc: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x176abcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x176ac0: 0x1000fe43  b           . + 4 + (-0x1BD << 2)
    ctx->pc = 0x176AC0u;
    {
        const bool branch_taken_0x176ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AC0u;
        // 0x176ac4: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ac0) {
            ctx->pc = 0x1763D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763d0;
        }
    }
    ctx->pc = 0x176AC8u;
label_176ac8:
    // 0x176ac8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x176ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_176acc:
    // 0x176acc: 0x1000fe36  b           . + 4 + (-0x1CA << 2)
    ctx->pc = 0x176ACCu;
    {
        const bool branch_taken_0x176acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176ACCu;
        // 0x176ad0: 0xafaf003c  sw          $t7, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176acc) {
            ctx->pc = 0x1763A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763a8;
        }
    }
    ctx->pc = 0x176AD4u;
label_176ad4:
    // 0x176ad4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x176ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x176ad8: 0x1000fe33  b           . + 4 + (-0x1CD << 2)
    ctx->pc = 0x176AD8u;
    {
        const bool branch_taken_0x176ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AD8u;
        // 0x176adc: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ad8) {
            ctx->pc = 0x1763A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763a8;
        }
    }
    ctx->pc = 0x176AE0u;
label_176ae0:
    // 0x176ae0: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x176ae0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x176ae4: 0x1000fe30  b           . + 4 + (-0x1D0 << 2)
    ctx->pc = 0x176AE4u;
    {
        const bool branch_taken_0x176ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AE4u;
        // 0x176ae8: 0xafab003c  sw          $t3, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ae4) {
            ctx->pc = 0x1763A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763a8;
        }
    }
    ctx->pc = 0x176AECu;
label_176aec:
    // 0x176aec: 0x240d0004  addiu       $t5, $zero, 0x4
    ctx->pc = 0x176aecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x176af0: 0x1000fe2d  b           . + 4 + (-0x1D3 << 2)
    ctx->pc = 0x176AF0u;
    {
        const bool branch_taken_0x176af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AF0u;
        // 0x176af4: 0xafad003c  sw          $t5, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176af0) {
            ctx->pc = 0x1763A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763a8;
        }
    }
    ctx->pc = 0x176AF8u;
label_176af8:
    // 0x176af8: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x176af8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x176afc: 0x1000fe2a  b           . + 4 + (-0x1D6 << 2)
    ctx->pc = 0x176AFCu;
    {
        const bool branch_taken_0x176afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AFCu;
        // 0x176b00: 0xafae003c  sw          $t6, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176afc) {
            ctx->pc = 0x1763A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1763a8;
        }
    }
    ctx->pc = 0x176B04u;
label_176b04:
    // 0x176b04: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x176B04u;
    {
        const bool branch_taken_0x176b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B04u;
        // 0x176b08: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176b04) {
            ctx->pc = 0x176ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176acc;
        }
    }
    ctx->pc = 0x176B0Cu;
    // 0x176b0c: 0x0  nop
    ctx->pc = 0x176b0cu;
    // NOP
    ctx->pc = 0x176b10u;
}
