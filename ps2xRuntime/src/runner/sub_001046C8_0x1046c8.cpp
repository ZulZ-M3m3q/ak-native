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

// Function: sub_001046C8
// Address: 0x1046c8 - 0x104950
void sub_001046C8_0x1046c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001046C8_0x1046c8");
#endif

    switch (ctx->pc) {
        case 0x104780u: goto label_104780;
        case 0x104788u: goto label_104788;
        case 0x104798u: goto label_104798;
        case 0x1047acu: goto label_1047ac;
        case 0x1047b8u: goto label_1047b8;
        case 0x1047c0u: goto label_1047c0;
        case 0x1047d0u: goto label_1047d0;
        case 0x1047e8u: goto label_1047e8;
        case 0x1047f0u: goto label_1047f0;
        case 0x104800u: goto label_104800;
        case 0x104818u: goto label_104818;
        case 0x104820u: goto label_104820;
        case 0x104830u: goto label_104830;
        case 0x104848u: goto label_104848;
        case 0x104850u: goto label_104850;
        case 0x104860u: goto label_104860;
        case 0x104878u: goto label_104878;
        case 0x104884u: goto label_104884;
        case 0x10488cu: goto label_10488c;
        case 0x1048a0u: goto label_1048a0;
        case 0x1048c4u: goto label_1048c4;
        case 0x1048dcu: goto label_1048dc;
        case 0x104904u: goto label_104904;
        case 0x10490cu: goto label_10490c;
        case 0x10492cu: goto label_10492c;
        case 0x104934u: goto label_104934;
        default: break;
    }

    ctx->pc = 0x1046c8u;

    // 0x1046c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1046c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1046cc: 0x3c0f000f  lui         $t7, 0xF
    ctx->pc = 0x1046ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
    // 0x1046d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1046d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1046d4: 0x35ef4240  ori         $t7, $t7, 0x4240
    ctx->pc = 0x1046d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16960);
    // 0x1046d8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1046d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1046dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1046dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1046e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1046e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1046e4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1046e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1046e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1046e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1046ec: 0x8c89000c  lw          $t1, 0xC($a0)
    ctx->pc = 0x1046ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1046f0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1046F0u;
    {
        const bool branch_taken_0x1046f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1046f0) {
            ctx->pc = 0x1046F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1046F0u;
            // 0x1046f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1046F8u;
            goto label_1046f8;
        }
    }
    ctx->pc = 0x1046F8u;
label_1046f8:
    // 0x1046f8: 0x12f001b  divu        $zero, $t1, $t7
    ctx->pc = 0x1046f8u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1046fc: 0x1257021  addu        $t6, $t1, $a1
    ctx->pc = 0x1046fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x104700: 0x5810  mfhi        $t3
    ctx->pc = 0x104700u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x104704: 0x1cf001b  divu        $zero, $t6, $t7
    ctx->pc = 0x104704u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x104708: 0x6810  mfhi        $t5
    ctx->pc = 0x104708u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x10470c: 0x1ab682b  sltu        $t5, $t5, $t3
    ctx->pc = 0x10470cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x104710: 0x11a0000b  beqz        $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x104710u;
    {
        const bool branch_taken_0x104710 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x104714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104710u;
        // 0x104714: 0x1325021  addu        $t2, $t1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104710) {
            ctx->pc = 0x104740u;
            goto label_104740;
        }
    }
    ctx->pc = 0x104718u;
    // 0x104718: 0x908f0008  lbu         $t7, 0x8($a0)
    ctx->pc = 0x104718u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x10471c: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10471Cu;
    {
        const bool branch_taken_0x10471c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10471c) {
            ctx->pc = 0x104720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10471Cu;
            // 0x104720: 0x8e2f0010  lw          $t7, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104734u;
            goto label_104734;
        }
    }
    ctx->pc = 0x104724u;
    // 0x104724: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x104724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x104728: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x104728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10472c: 0xac8f0014  sw          $t7, 0x14($a0)
    ctx->pc = 0x10472cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
    // 0x104730: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x104730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_104734:
    // 0x104734: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x104734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x104738: 0xae2f0010  sw          $t7, 0x10($s1)
    ctx->pc = 0x104738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
    // 0x10473c: 0x1325021  addu        $t2, $t1, $s2
    ctx->pc = 0x10473cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
label_104740:
    // 0x104740: 0x3c0fd693  lui         $t7, 0xD693
    ctx->pc = 0x104740u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54931 << 16));
    // 0x104744: 0x35efa400  ori         $t7, $t7, 0xA400
    ctx->pc = 0x104744u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41984);
    // 0x104748: 0x1ea782b  sltu        $t7, $t7, $t2
    ctx->pc = 0x104748u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x10474c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x10474Cu;
    {
        const bool branch_taken_0x10474c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x104750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10474Cu;
        // 0x104750: 0xae2a000c  sw          $t2, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10474c) {
            ctx->pc = 0x104764u;
            goto label_104764;
        }
    }
    ctx->pc = 0x104754u;
    // 0x104754: 0x3c0f296c  lui         $t7, 0x296C
    ctx->pc = 0x104754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)10604 << 16));
    // 0x104758: 0x35ef5c00  ori         $t7, $t7, 0x5C00
    ctx->pc = 0x104758u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)23552);
    // 0x10475c: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x10475cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x104760: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x104760u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
label_104764:
    // 0x104764: 0x8e2e0018  lw          $t6, 0x18($s1)
    ctx->pc = 0x104764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x104768: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x104768u;
    {
        const bool branch_taken_0x104768 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104768u;
        // 0x10476c: 0x1d2782b  sltu        $t7, $t6, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x104768) {
            ctx->pc = 0x104780u;
            goto label_104780;
        }
    }
    ctx->pc = 0x104770u;
    // 0x104770: 0x11e00070  beqz        $t7, . + 4 + (0x70 << 2)
    ctx->pc = 0x104770u;
    {
        const bool branch_taken_0x104770 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x104770) {
            ctx->pc = 0x104934u;
            goto label_104934;
        }
    }
    ctx->pc = 0x104778u;
    // 0x104778: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x104778u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x10477c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x10477cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_104780:
    // 0x104780: 0xc041254  jal         func_104950
    ctx->pc = 0x104780u;
    SET_GPR_U32(ctx, 31, 0x104788u);
    ctx->pc = 0x104784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104780u;
    // 0x104784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104950u, 0x104780u, 0x104788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104788u;
label_104788:
    // 0x104788: 0x54400068  bnel        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x104788u;
    {
        const bool branch_taken_0x104788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x104788) {
            ctx->pc = 0x10478Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104788u;
            // 0x10478c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10492Cu;
            goto label_10492c;
        }
    }
    ctx->pc = 0x104790u;
    // 0x104790: 0xc040afc  jal         func_102BF0
    ctx->pc = 0x104790u;
    SET_GPR_U32(ctx, 31, 0x104798u);
    ctx->pc = 0x104794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104790u;
    // 0x104794: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102BF0u, 0x104790u, 0x104798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104798u;
label_104798:
    // 0x104798: 0x5040005d  beql        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x104798u;
    {
        const bool branch_taken_0x104798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x104798) {
            ctx->pc = 0x10479Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104798u;
            // 0x10479c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104910u;
            goto label_104910;
        }
    }
    ctx->pc = 0x1047A0u;
    // 0x1047a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1047a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1047a4: 0xc041174  jal         func_1045D0
    ctx->pc = 0x1047A4u;
    SET_GPR_U32(ctx, 31, 0x1047ACu);
    ctx->pc = 0x1047A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1047A4u;
    // 0x1047a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1045D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1045D0u, 0x1047A4u, 0x1047ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1047ACu;
label_1047ac:
    // 0x1047ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1047acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1047b0: 0xc041174  jal         func_1045D0
    ctx->pc = 0x1047B0u;
    SET_GPR_U32(ctx, 31, 0x1047B8u);
    ctx->pc = 0x1047B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1047B0u;
    // 0x1047b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1045D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1045D0u, 0x1047B0u, 0x1047B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1047B8u;
label_1047b8:
    // 0x1047b8: 0xc040b08  jal         func_102C20
    ctx->pc = 0x1047B8u;
    SET_GPR_U32(ctx, 31, 0x1047C0u);
    ctx->pc = 0x1047BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1047B8u;
    // 0x1047bc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x1047B8u, 0x1047C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1047C0u;
label_1047c0:
    // 0x1047c0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1047c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1047c4: 0x28203  sra         $s0, $v0, 8
    ctx->pc = 0x1047c4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 8));
    // 0x1047c8: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x1047C8u;
    SET_GPR_U32(ctx, 31, 0x1047D0u);
    ctx->pc = 0x1047CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1047C8u;
    // 0x1047cc: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x1047C8u, 0x1047D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1047D0u;
label_1047d0:
    // 0x1047d0: 0x23a03  sra         $a3, $v0, 8
    ctx->pc = 0x1047d0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 8));
    // 0x1047d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1047d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1047d8: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x1047d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x1047dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1047dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1047e0: 0xc041122  jal         func_104488
    ctx->pc = 0x1047E0u;
    SET_GPR_U32(ctx, 31, 0x1047E8u);
    ctx->pc = 0x1047E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1047E0u;
    // 0x1047e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104488u, 0x1047E0u, 0x1047E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1047E8u;
label_1047e8:
    // 0x1047e8: 0xc040b08  jal         func_102C20
    ctx->pc = 0x1047E8u;
    SET_GPR_U32(ctx, 31, 0x1047F0u);
    ctx->pc = 0x1047ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1047E8u;
    // 0x1047ec: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x1047E8u, 0x1047F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1047F0u;
label_1047f0:
    // 0x1047f0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1047f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1047f4: 0x28243  sra         $s0, $v0, 9
    ctx->pc = 0x1047f4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 9));
    // 0x1047f8: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x1047F8u;
    SET_GPR_U32(ctx, 31, 0x104800u);
    ctx->pc = 0x1047FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1047F8u;
    // 0x1047fc: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x1047F8u, 0x104800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104800u;
label_104800:
    // 0x104800: 0x23a43  sra         $a3, $v0, 9
    ctx->pc = 0x104800u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 9));
    // 0x104804: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x104804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104808: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x104808u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x10480c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x10480cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x104810: 0xc041122  jal         func_104488
    ctx->pc = 0x104810u;
    SET_GPR_U32(ctx, 31, 0x104818u);
    ctx->pc = 0x104814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104810u;
    // 0x104814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104488u, 0x104810u, 0x104818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104818u;
label_104818:
    // 0x104818: 0xc040b08  jal         func_102C20
    ctx->pc = 0x104818u;
    SET_GPR_U32(ctx, 31, 0x104820u);
    ctx->pc = 0x10481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104818u;
    // 0x10481c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x104818u, 0x104820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104820u;
label_104820:
    // 0x104820: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x104820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104824: 0x28283  sra         $s0, $v0, 10
    ctx->pc = 0x104824u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 10));
    // 0x104828: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x104828u;
    SET_GPR_U32(ctx, 31, 0x104830u);
    ctx->pc = 0x10482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104828u;
    // 0x10482c: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x104828u, 0x104830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104830u;
label_104830:
    // 0x104830: 0x23a83  sra         $a3, $v0, 10
    ctx->pc = 0x104830u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 10));
    // 0x104834: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x104834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104838: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x104838u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x10483c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x10483cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x104840: 0xc041122  jal         func_104488
    ctx->pc = 0x104840u;
    SET_GPR_U32(ctx, 31, 0x104848u);
    ctx->pc = 0x104844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104840u;
    // 0x104844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104488u, 0x104840u, 0x104848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104848u;
label_104848:
    // 0x104848: 0xc040b08  jal         func_102C20
    ctx->pc = 0x104848u;
    SET_GPR_U32(ctx, 31, 0x104850u);
    ctx->pc = 0x10484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104848u;
    // 0x10484c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x104848u, 0x104850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104850u;
label_104850:
    // 0x104850: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x104850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104854: 0x282c3  sra         $s0, $v0, 11
    ctx->pc = 0x104854u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 11));
    // 0x104858: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x104858u;
    SET_GPR_U32(ctx, 31, 0x104860u);
    ctx->pc = 0x10485Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104858u;
    // 0x10485c: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x104858u, 0x104860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104860u;
label_104860:
    // 0x104860: 0x23ac3  sra         $a3, $v0, 11
    ctx->pc = 0x104860u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 11));
    // 0x104864: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x104864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104868: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x104868u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x10486c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x10486cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x104870: 0xc041122  jal         func_104488
    ctx->pc = 0x104870u;
    SET_GPR_U32(ctx, 31, 0x104878u);
    ctx->pc = 0x104874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104870u;
    // 0x104874: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104488u, 0x104870u, 0x104878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104878u;
label_104878:
    // 0x104878: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x104878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x10487c: 0xc041174  jal         func_1045D0
    ctx->pc = 0x10487Cu;
    SET_GPR_U32(ctx, 31, 0x104884u);
    ctx->pc = 0x104880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10487Cu;
    // 0x104880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1045D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1045D0u, 0x10487Cu, 0x104884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104884u;
label_104884:
    // 0x104884: 0xc040b4e  jal         func_102D38
    ctx->pc = 0x104884u;
    SET_GPR_U32(ctx, 31, 0x10488Cu);
    ctx->pc = 0x104888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104884u;
    // 0x104888: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D38u, 0x104884u, 0x10488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10488Cu;
label_10488c:
    // 0x10488c: 0x8e2f0efc  lw          $t7, 0xEFC($s1)
    ctx->pc = 0x10488cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3836)));
    // 0x104890: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x104890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104894: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x104894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x104898: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x104898u;
    SET_GPR_U32(ctx, 31, 0x1048A0u);
    ctx->pc = 0x10489Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104898u;
    // 0x10489c: 0xae2f0efc  sw          $t7, 0xEFC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3836), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x104898u, 0x1048A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1048A0u;
label_1048a0:
    // 0x1048a0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1048a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1048a4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1048A4u;
    {
        const bool branch_taken_0x1048a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1048a4) {
            ctx->pc = 0x1048A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1048A4u;
            // 0x1048a8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1048BCu;
            goto label_1048bc;
        }
    }
    ctx->pc = 0x1048ACu;
    // 0x1048ac: 0x8e2f0f00  lw          $t7, 0xF00($s1)
    ctx->pc = 0x1048acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3840)));
    // 0x1048b0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1048b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1048b4: 0xae2f0f00  sw          $t7, 0xF00($s1)
    ctx->pc = 0x1048b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3840), GPR_U32(ctx, 15));
    // 0x1048b8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1048b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1048bc:
    // 0x1048bc: 0xc0405d6  jal         func_101758
    ctx->pc = 0x1048BCu;
    SET_GPR_U32(ctx, 31, 0x1048C4u);
    ctx->pc = 0x1048C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1048BCu;
    // 0x1048c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x1048BCu, 0x1048C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1048C4u;
label_1048c4:
    // 0x1048c4: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1048c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1048c8: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1048C8u;
    {
        const bool branch_taken_0x1048c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1048c8) {
            ctx->pc = 0x1048CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1048C8u;
            // 0x1048cc: 0x8e2f0f04  lw          $t7, 0xF04($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3844)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1048ECu;
            goto label_1048ec;
        }
    }
    ctx->pc = 0x1048D0u;
    // 0x1048d0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1048d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1048d4: 0xc0405d6  jal         func_101758
    ctx->pc = 0x1048D4u;
    SET_GPR_U32(ctx, 31, 0x1048DCu);
    ctx->pc = 0x1048D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1048D4u;
    // 0x1048d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x1048D4u, 0x1048DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1048DCu;
label_1048dc:
    // 0x1048dc: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1048dcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1048e0: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1048E0u;
    {
        const bool branch_taken_0x1048e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1048e0) {
            ctx->pc = 0x1048E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1048E0u;
            // 0x1048e4: 0x8e2f0050  lw          $t7, 0x50($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1048F8u;
            goto label_1048f8;
        }
    }
    ctx->pc = 0x1048E8u;
    // 0x1048e8: 0x8e2f0f04  lw          $t7, 0xF04($s1)
    ctx->pc = 0x1048e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3844)));
label_1048ec:
    // 0x1048ec: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1048ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1048f0: 0xae2f0f04  sw          $t7, 0xF04($s1)
    ctx->pc = 0x1048f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3844), GPR_U32(ctx, 15));
    // 0x1048f4: 0x8e2f0050  lw          $t7, 0x50($s1)
    ctx->pc = 0x1048f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_1048f8:
    // 0x1048f8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1048f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1048fc: 0xf2a00  sll         $a1, $t7, 8
    ctx->pc = 0x1048fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x104900: 0xaf2823  subu        $a1, $a1, $t7
    ctx->pc = 0x104900u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_104904:
    // 0x104904: 0xc040b64  jal         func_102D90
    ctx->pc = 0x104904u;
    SET_GPR_U32(ctx, 31, 0x10490Cu);
    ctx->pc = 0x102D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D90u, 0x104904u, 0x10490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10490Cu;
label_10490c:
    // 0x10490c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10490cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_104910:
    // 0x104910: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x104910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104914: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104914u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104918: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x104918u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10491c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10491cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104920: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x104920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x104924: 0x8040952  j           func_102548
    ctx->pc = 0x104924u;
    ctx->pc = 0x104928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104924u;
    // 0x104928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102548u, 0x104924u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10492Cu;
label_10492c:
    // 0x10492c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x10492Cu;
    {
        const bool branch_taken_0x10492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10492Cu;
        // 0x104930: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10492c) {
            ctx->pc = 0x104904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104904;
        }
    }
    ctx->pc = 0x104934u;
label_104934:
    // 0x104934: 0x11c0ff92  beqz        $t6, . + 4 + (-0x6E << 2)
    ctx->pc = 0x104934u;
    {
        const bool branch_taken_0x104934 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x104938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104934u;
        // 0x104938: 0x24e782b  sltu        $t7, $s2, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x104934) {
            ctx->pc = 0x104780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104780;
        }
    }
    ctx->pc = 0x10493Cu;
    // 0x10493c: 0x11e0ff90  beqz        $t7, . + 4 + (-0x70 << 2)
    ctx->pc = 0x10493Cu;
    {
        const bool branch_taken_0x10493c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x104940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10493Cu;
        // 0x104940: 0x1d27823  subu        $t7, $t6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10493c) {
            ctx->pc = 0x104780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104780;
        }
    }
    ctx->pc = 0x104944u;
    // 0x104944: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x104944u;
    {
        const bool branch_taken_0x104944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104944u;
        // 0x104948: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104944) {
            ctx->pc = 0x104780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104780;
        }
    }
    ctx->pc = 0x10494Cu;
    // 0x10494c: 0x0  nop
    ctx->pc = 0x10494cu;
    // NOP
    ctx->pc = 0x104950u;
}
