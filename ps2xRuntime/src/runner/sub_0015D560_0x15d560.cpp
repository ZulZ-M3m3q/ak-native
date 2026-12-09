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

// Function: sub_0015D560
// Address: 0x15d560 - 0x15dccc
void sub_0015D560_0x15d560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D560_0x15d560");
#endif

    switch (ctx->pc) {
        case 0x15d594u: goto label_15d594;
        case 0x15d5bcu: goto label_15d5bc;
        case 0x15d5f0u: goto label_15d5f0;
        case 0x15d600u: goto label_15d600;
        case 0x15d618u: goto label_15d618;
        case 0x15d648u: goto label_15d648;
        case 0x15d664u: goto label_15d664;
        case 0x15d674u: goto label_15d674;
        case 0x15d6acu: goto label_15d6ac;
        case 0x15d704u: goto label_15d704;
        case 0x15d70cu: goto label_15d70c;
        case 0x15d748u: goto label_15d748;
        case 0x15d754u: goto label_15d754;
        case 0x15d75cu: goto label_15d75c;
        case 0x15d768u: goto label_15d768;
        case 0x15d770u: goto label_15d770;
        case 0x15d77cu: goto label_15d77c;
        case 0x15d784u: goto label_15d784;
        case 0x15d790u: goto label_15d790;
        case 0x15d798u: goto label_15d798;
        case 0x15d7a4u: goto label_15d7a4;
        case 0x15d7acu: goto label_15d7ac;
        case 0x15d7b8u: goto label_15d7b8;
        case 0x15d7c0u: goto label_15d7c0;
        case 0x15d7ccu: goto label_15d7cc;
        case 0x15d7d4u: goto label_15d7d4;
        case 0x15d7e0u: goto label_15d7e0;
        case 0x15d7e8u: goto label_15d7e8;
        case 0x15d7f4u: goto label_15d7f4;
        case 0x15d7fcu: goto label_15d7fc;
        case 0x15d808u: goto label_15d808;
        case 0x15d810u: goto label_15d810;
        case 0x15d81cu: goto label_15d81c;
        case 0x15d850u: goto label_15d850;
        case 0x15d878u: goto label_15d878;
        case 0x15d8b0u: goto label_15d8b0;
        case 0x15d8c4u: goto label_15d8c4;
        case 0x15d8e0u: goto label_15d8e0;
        case 0x15d8f4u: goto label_15d8f4;
        case 0x15d900u: goto label_15d900;
        case 0x15d908u: goto label_15d908;
        case 0x15d914u: goto label_15d914;
        case 0x15d91cu: goto label_15d91c;
        case 0x15d974u: goto label_15d974;
        case 0x15d984u: goto label_15d984;
        case 0x15d9a0u: goto label_15d9a0;
        case 0x15d9c0u: goto label_15d9c0;
        case 0x15d9ccu: goto label_15d9cc;
        case 0x15d9e4u: goto label_15d9e4;
        case 0x15da14u: goto label_15da14;
        case 0x15da78u: goto label_15da78;
        case 0x15da98u: goto label_15da98;
        case 0x15daacu: goto label_15daac;
        case 0x15dab8u: goto label_15dab8;
        case 0x15dac4u: goto label_15dac4;
        case 0x15db18u: goto label_15db18;
        case 0x15db44u: goto label_15db44;
        case 0x15db4cu: goto label_15db4c;
        case 0x15db58u: goto label_15db58;
        case 0x15db7cu: goto label_15db7c;
        case 0x15db84u: goto label_15db84;
        case 0x15dbc0u: goto label_15dbc0;
        case 0x15dbccu: goto label_15dbcc;
        case 0x15dbd4u: goto label_15dbd4;
        case 0x15dbe0u: goto label_15dbe0;
        case 0x15dbe8u: goto label_15dbe8;
        case 0x15dbf4u: goto label_15dbf4;
        case 0x15dbfcu: goto label_15dbfc;
        case 0x15dc08u: goto label_15dc08;
        case 0x15dc10u: goto label_15dc10;
        case 0x15dc1cu: goto label_15dc1c;
        case 0x15dc24u: goto label_15dc24;
        case 0x15dc30u: goto label_15dc30;
        case 0x15dc38u: goto label_15dc38;
        case 0x15dc44u: goto label_15dc44;
        case 0x15dc4cu: goto label_15dc4c;
        case 0x15dc58u: goto label_15dc58;
        case 0x15dc60u: goto label_15dc60;
        case 0x15dc6cu: goto label_15dc6c;
        case 0x15dc74u: goto label_15dc74;
        case 0x15dc80u: goto label_15dc80;
        case 0x15dc88u: goto label_15dc88;
        case 0x15dc94u: goto label_15dc94;
        case 0x15dc9cu: goto label_15dc9c;
        case 0x15dca8u: goto label_15dca8;
        default: break;
    }

    ctx->pc = 0x15d560u;

    // 0x15d560: 0x27bdfca0  addiu       $sp, $sp, -0x360
    ctx->pc = 0x15d560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966432));
    // 0x15d564: 0xffb00340  sd          $s0, 0x340($sp)
    ctx->pc = 0x15d564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 832), GPR_U64(ctx, 16));
    // 0x15d568: 0xffbe0348  sd          $fp, 0x348($sp)
    ctx->pc = 0x15d568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 840), GPR_U64(ctx, 30));
    // 0x15d56c: 0xffbf0350  sd          $ra, 0x350($sp)
    ctx->pc = 0x15d56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 848), GPR_U64(ctx, 31));
    // 0x15d570: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15d570u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d574: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15d574u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15d578: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15d578u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15d57c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x15d57cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x15d580: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d580u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d584: 0x24848350  addiu       $a0, $a0, -0x7CB0
    ctx->pc = 0x15d584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935376));
    // 0x15d588: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15d588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d58c: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D58Cu;
    SET_GPR_U32(ctx, 31, 0x15D594u);
    ctx->pc = 0x15D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D58Cu;
    // 0x15d590: 0x8fc60008  lw          $a2, 0x8($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D58Cu, 0x15D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D594u;
label_15d594:
    // 0x15d594: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15d594u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d598: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15d598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15d59c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15d59cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15d5a0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15d5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15d5a4: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x15d5a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x15d5a8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15d5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15d5ac: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15d5acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15d5b0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d5b4: 0xc0585a2  jal         func_161688
    ctx->pc = 0x15D5B4u;
    SET_GPR_U32(ctx, 31, 0x15D5BCu);
    ctx->pc = 0x15D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D5B4u;
    // 0x15d5b8: 0x8de40014  lw          $a0, 0x14($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161688u, 0x15D5B4u, 0x15D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D5BCu;
label_15d5bc:
    // 0x15d5bc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d5bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d5c0: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x15d5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x15d5c4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15d5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15d5c8: 0x15e000ee  bnez        $t7, . + 4 + (0xEE << 2)
    ctx->pc = 0x15D5C8u;
    {
        const bool branch_taken_0x15d5c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d5c8) {
            ctx->pc = 0x15D984u;
            goto label_15d984;
        }
    }
    ctx->pc = 0x15D5D0u;
    // 0x15d5d0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d5d4: 0x25ee0018  addiu       $t6, $t7, 0x18
    ctx->pc = 0x15d5d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 24));
    // 0x15d5d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15d5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15d5dc: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x15d5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x15d5e0: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x15d5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d5e4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x15d5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d5e8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15D5E8u;
    SET_GPR_U32(ctx, 31, 0x15D5F0u);
    ctx->pc = 0x15D5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D5E8u;
    // 0x15d5ec: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15D5E8u, 0x15D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D5F0u;
label_15d5f0:
    // 0x15d5f0: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d5f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d5f4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15d5f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15d5f8: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x15d5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x15d5fc: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x15d5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_15d600:
    // 0x15d600: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15d604: 0x29ef000f  slti        $t7, $t7, 0xF
    ctx->pc = 0x15d604u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x15d608: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15D608u;
    {
        const bool branch_taken_0x15d608 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d608) {
            ctx->pc = 0x15D618u;
            goto label_15d618;
        }
    }
    ctx->pc = 0x15D610u;
    // 0x15d610: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x15D610u;
    {
        const bool branch_taken_0x15d610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d610) {
            ctx->pc = 0x15D674u;
            goto label_15d674;
        }
    }
    ctx->pc = 0x15D618u;
label_15d618:
    // 0x15d618: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d61c: 0x25ed002a  addiu       $t5, $t7, 0x2A
    ctx->pc = 0x15d61cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 42));
    // 0x15d620: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15d620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15d624: 0x240f0808  addiu       $t7, $zero, 0x808
    ctx->pc = 0x15d624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x15d628: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15d628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15d62c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15d62cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15d630: 0x25efeb98  addiu       $t7, $t7, -0x1468
    ctx->pc = 0x15d630u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962072));
    // 0x15d634: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15d634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15d638: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x15d638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d63c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x15d63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d640: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x15D640u;
    SET_GPR_U32(ctx, 31, 0x15D648u);
    ctx->pc = 0x15D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D640u;
    // 0x15d644: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x15D640u, 0x15D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D648u;
label_15d648:
    // 0x15d648: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15d648u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d64c: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x15D64Cu;
    {
        const bool branch_taken_0x15d64c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d64c) {
            ctx->pc = 0x15D664u;
            goto label_15d664;
        }
    }
    ctx->pc = 0x15D654u;
    // 0x15d654: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d654u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d658: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15d65c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15D65Cu;
    {
        const bool branch_taken_0x15d65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D65Cu;
        // 0x15d660: 0xadcf000c  sw          $t7, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d65c) {
            ctx->pc = 0x15D674u;
            goto label_15d674;
        }
    }
    ctx->pc = 0x15D664u;
label_15d664:
    // 0x15d664: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15d668: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15d668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15d66c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x15D66Cu;
    {
        const bool branch_taken_0x15d66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D66Cu;
        // 0x15d670: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d66c) {
            ctx->pc = 0x15D600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d600;
        }
    }
    ctx->pc = 0x15D674u;
label_15d674:
    // 0x15d674: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d678: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x15d678u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x15d67c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15d67cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15d680: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x15D680u;
    {
        const bool branch_taken_0x15d680 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15d680) {
            ctx->pc = 0x15D6ACu;
            goto label_15d6ac;
        }
    }
    ctx->pc = 0x15D688u;
    // 0x15d688: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d688u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d68c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d68cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d690: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x15d690u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x15d694: 0x8f8e92c0  lw          $t6, -0x6D40($gp)
    ctx->pc = 0x15d694u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15d698: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x15d698u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
    // 0x15d69c: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15d69cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15d6a0: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15d6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15d6a4: 0x10000182  b           . + 4 + (0x182 << 2)
    ctx->pc = 0x15D6A4u;
    {
        const bool branch_taken_0x15d6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D6A4u;
        // 0x15d6a8: 0xafc00324  sw          $zero, 0x324($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 804), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d6a4) {
            ctx->pc = 0x15DCB0u;
            goto label_15dcb0;
        }
    }
    ctx->pc = 0x15D6ACu;
label_15d6ac:
    // 0x15d6ac: 0x8fd0000c  lw          $s0, 0xC($fp)
    ctx->pc = 0x15d6acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d6b0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d6b4: 0x25ec0018  addiu       $t4, $t7, 0x18
    ctx->pc = 0x15d6b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 24));
    // 0x15d6b8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d6bc: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x15d6bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x15d6c0: 0x240f0808  addiu       $t7, $zero, 0x808
    ctx->pc = 0x15d6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x15d6c4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15d6c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15d6c8: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15d6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15d6cc: 0x25efeba0  addiu       $t7, $t7, -0x1460
    ctx->pc = 0x15d6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962080));
    // 0x15d6d0: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15d6d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15d6d4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d6d8: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x15d6d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x15d6dc: 0x240f0808  addiu       $t7, $zero, 0x808
    ctx->pc = 0x15d6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x15d6e0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15d6e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15d6e4: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15d6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15d6e8: 0x25efeba0  addiu       $t7, $t7, -0x1460
    ctx->pc = 0x15d6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962080));
    // 0x15d6ec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15d6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15d6f0: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x15d6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d6f4: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x15d6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d6f8: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x15d6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d6fc: 0xc0584fc  jal         func_1613F0
    ctx->pc = 0x15D6FCu;
    SET_GPR_U32(ctx, 31, 0x15D704u);
    ctx->pc = 0x15D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D6FCu;
    // 0x15d700: 0x24070048  addiu       $a3, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1613F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613F0u, 0x15D6FCu, 0x15D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D704u;
label_15d704:
    // 0x15d704: 0xc058458  jal         func_161160
    ctx->pc = 0x15D704u;
    SET_GPR_U32(ctx, 31, 0x15D70Cu);
    ctx->pc = 0x15D708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D704u;
    // 0x15d708: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161160u, 0x15D704u, 0x15D70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D70Cu;
label_15d70c:
    // 0x15d70c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15d70cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d710: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15d710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15d714: 0xafcf0328  sw          $t7, 0x328($fp)
    ctx->pc = 0x15d714u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 808), GPR_U32(ctx, 15));
    // 0x15d718: 0x8fce0328  lw          $t6, 0x328($fp)
    ctx->pc = 0x15d718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 808)));
    // 0x15d71c: 0x2dcf000b  sltiu       $t7, $t6, 0xB
    ctx->pc = 0x15d71cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x15d720: 0x11e0003e  beqz        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x15D720u;
    {
        const bool branch_taken_0x15d720 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d720) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D728u;
    // 0x15d728: 0x8fcf0328  lw          $t7, 0x328($fp)
    ctx->pc = 0x15d728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 808)));
    // 0x15d72c: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15d72cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15d730: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15d730u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15d734: 0x25ef8450  addiu       $t7, $t7, -0x7BB0
    ctx->pc = 0x15d734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935632));
    // 0x15d738: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15d738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15d73c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15d73cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15d740: 0x1e00008  jr          $t7
    ctx->pc = 0x15D740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15D748u: goto label_15d748;
            case 0x15D75Cu: goto label_15d75c;
            case 0x15D770u: goto label_15d770;
            case 0x15D784u: goto label_15d784;
            case 0x15D798u: goto label_15d798;
            case 0x15D7ACu: goto label_15d7ac;
            case 0x15D7C0u: goto label_15d7c0;
            case 0x15D7D4u: goto label_15d7d4;
            case 0x15D7E8u: goto label_15d7e8;
            case 0x15D7FCu: goto label_15d7fc;
            case 0x15D810u: goto label_15d810;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D740u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15D748u;
label_15d748:
    // 0x15d748: 0x278492f8  addiu       $a0, $gp, -0x6D08
    ctx->pc = 0x15d748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939384));
    // 0x15d74c: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D74Cu;
    SET_GPR_U32(ctx, 31, 0x15D754u);
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D74Cu, 0x15D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D754u;
label_15d754:
    // 0x15d754: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x15D754u;
    {
        const bool branch_taken_0x15d754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d754) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D75Cu;
label_15d75c:
    // 0x15d75c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d75cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d760: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D760u;
    SET_GPR_U32(ctx, 31, 0x15D768u);
    ctx->pc = 0x15D764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D760u;
    // 0x15d764: 0x24848360  addiu       $a0, $a0, -0x7CA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D760u, 0x15D768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D768u;
label_15d768:
    // 0x15d768: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x15D768u;
    {
        const bool branch_taken_0x15d768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d768) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D770u;
label_15d770:
    // 0x15d770: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d774: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D774u;
    SET_GPR_U32(ctx, 31, 0x15D77Cu);
    ctx->pc = 0x15D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D774u;
    // 0x15d778: 0x24848370  addiu       $a0, $a0, -0x7C90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D774u, 0x15D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D77Cu;
label_15d77c:
    // 0x15d77c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x15D77Cu;
    {
        const bool branch_taken_0x15d77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d77c) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D784u;
label_15d784:
    // 0x15d784: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d788: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D788u;
    SET_GPR_U32(ctx, 31, 0x15D790u);
    ctx->pc = 0x15D78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D788u;
    // 0x15d78c: 0x24848380  addiu       $a0, $a0, -0x7C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D788u, 0x15D790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D790u;
label_15d790:
    // 0x15d790: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x15D790u;
    {
        const bool branch_taken_0x15d790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d790) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D798u;
label_15d798:
    // 0x15d798: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d79c: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D79Cu;
    SET_GPR_U32(ctx, 31, 0x15D7A4u);
    ctx->pc = 0x15D7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D79Cu;
    // 0x15d7a0: 0x24848390  addiu       $a0, $a0, -0x7C70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D79Cu, 0x15D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D7A4u;
label_15d7a4:
    // 0x15d7a4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x15D7A4u;
    {
        const bool branch_taken_0x15d7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d7a4) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D7ACu;
label_15d7ac:
    // 0x15d7ac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d7acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d7b0: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D7B0u;
    SET_GPR_U32(ctx, 31, 0x15D7B8u);
    ctx->pc = 0x15D7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D7B0u;
    // 0x15d7b4: 0x248483a8  addiu       $a0, $a0, -0x7C58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D7B0u, 0x15D7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D7B8u;
label_15d7b8:
    // 0x15d7b8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x15D7B8u;
    {
        const bool branch_taken_0x15d7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d7b8) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D7C0u;
label_15d7c0:
    // 0x15d7c0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d7c4: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D7C4u;
    SET_GPR_U32(ctx, 31, 0x15D7CCu);
    ctx->pc = 0x15D7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D7C4u;
    // 0x15d7c8: 0x248483c0  addiu       $a0, $a0, -0x7C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D7C4u, 0x15D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D7CCu;
label_15d7cc:
    // 0x15d7cc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x15D7CCu;
    {
        const bool branch_taken_0x15d7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d7cc) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D7D4u;
label_15d7d4:
    // 0x15d7d4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d7d8: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D7D8u;
    SET_GPR_U32(ctx, 31, 0x15D7E0u);
    ctx->pc = 0x15D7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D7D8u;
    // 0x15d7dc: 0x248483d8  addiu       $a0, $a0, -0x7C28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D7D8u, 0x15D7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D7E0u;
label_15d7e0:
    // 0x15d7e0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x15D7E0u;
    {
        const bool branch_taken_0x15d7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d7e0) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D7E8u;
label_15d7e8:
    // 0x15d7e8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d7ec: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D7ECu;
    SET_GPR_U32(ctx, 31, 0x15D7F4u);
    ctx->pc = 0x15D7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D7ECu;
    // 0x15d7f0: 0x248483f0  addiu       $a0, $a0, -0x7C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D7ECu, 0x15D7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D7F4u;
label_15d7f4:
    // 0x15d7f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x15D7F4u;
    {
        const bool branch_taken_0x15d7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d7f4) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D7FCu;
label_15d7fc:
    // 0x15d7fc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d800: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D800u;
    SET_GPR_U32(ctx, 31, 0x15D808u);
    ctx->pc = 0x15D804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D800u;
    // 0x15d804: 0x24848408  addiu       $a0, $a0, -0x7BF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D800u, 0x15D808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D808u;
label_15d808:
    // 0x15d808: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15D808u;
    {
        const bool branch_taken_0x15d808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d808) {
            ctx->pc = 0x15D81Cu;
            goto label_15d81c;
        }
    }
    ctx->pc = 0x15D810u;
label_15d810:
    // 0x15d810: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15d814: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15D814u;
    SET_GPR_U32(ctx, 31, 0x15D81Cu);
    ctx->pc = 0x15D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D814u;
    // 0x15d818: 0x24848428  addiu       $a0, $a0, -0x7BD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D814u, 0x15D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D81Cu;
label_15d81c:
    // 0x15d81c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d81cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d820: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x15d820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x15d824: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x15D824u;
    {
        const bool branch_taken_0x15d824 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d824) {
            ctx->pc = 0x15D850u;
            goto label_15d850;
        }
    }
    ctx->pc = 0x15D82Cu;
    // 0x15d82c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d82cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d830: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d834: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x15d834u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x15d838: 0x8f8e92c0  lw          $t6, -0x6D40($gp)
    ctx->pc = 0x15d838u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15d83c: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x15d83cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
    // 0x15d840: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15d840u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15d844: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15d844u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15d848: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x15D848u;
    {
        const bool branch_taken_0x15d848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D848u;
        // 0x15d84c: 0xafc00324  sw          $zero, 0x324($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 804), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d848) {
            ctx->pc = 0x15DCB0u;
            goto label_15dcb0;
        }
    }
    ctx->pc = 0x15D850u;
label_15d850:
    // 0x15d850: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d854: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d858: 0xa1cf0010  sb          $t7, 0x10($t6)
    ctx->pc = 0x15d858u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 16), (uint8_t)GPR_U32(ctx, 15));
    // 0x15d85c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d85cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d860: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x15d860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x15d864: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x15d864u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x15d868: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x15D868u;
    {
        const bool branch_taken_0x15d868 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d868) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15D870u;
    // 0x15d870: 0xc058458  jal         func_161160
    ctx->pc = 0x15D870u;
    SET_GPR_U32(ctx, 31, 0x15D878u);
    ctx->pc = 0x161160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161160u, 0x15D870u, 0x15D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D878u;
label_15d878:
    // 0x15d878: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x15d878u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d87c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d87cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d880: 0x15cf0021  bne         $t6, $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x15D880u;
    {
        const bool branch_taken_0x15d880 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15d880) {
            ctx->pc = 0x15D908u;
            goto label_15d908;
        }
    }
    ctx->pc = 0x15D888u;
    // 0x15d888: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d88c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d88cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d890: 0xa1cf0003  sb          $t7, 0x3($t6)
    ctx->pc = 0x15d890u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 3), (uint8_t)GPR_U32(ctx, 15));
    // 0x15d894: 0x8f8e92c4  lw          $t6, -0x6D3C($gp)
    ctx->pc = 0x15d894u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939332)));
    // 0x15d898: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15d898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15d89c: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15D89Cu;
    {
        const bool branch_taken_0x15d89c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15d89c) {
            ctx->pc = 0x15D8B0u;
            goto label_15d8b0;
        }
    }
    ctx->pc = 0x15D8A4u;
    // 0x15d8a4: 0x8f8f92c4  lw          $t7, -0x6D3C($gp)
    ctx->pc = 0x15d8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939332)));
    // 0x15d8a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15D8A8u;
    {
        const bool branch_taken_0x15d8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D8A8u;
        // 0x15d8ac: 0xafcf032c  sw          $t7, 0x32C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 812), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d8a8) {
            ctx->pc = 0x15D8B8u;
            goto label_15d8b8;
        }
    }
    ctx->pc = 0x15D8B0u;
label_15d8b0:
    // 0x15d8b0: 0x240e0258  addiu       $t6, $zero, 0x258
    ctx->pc = 0x15d8b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x15d8b4: 0xafce032c  sw          $t6, 0x32C($fp)
    ctx->pc = 0x15d8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 812), GPR_U32(ctx, 14));
label_15d8b8:
    // 0x15d8b8: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x15d8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d8bc: 0xc057aac  jal         func_15EAB0
    ctx->pc = 0x15D8BCu;
    SET_GPR_U32(ctx, 31, 0x15D8C4u);
    ctx->pc = 0x15D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D8BCu;
    // 0x15d8c0: 0x8fc5032c  lw          $a1, 0x32C($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAB0u, 0x15D8BCu, 0x15D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D8C4u;
label_15d8c4:
    // 0x15d8c4: 0x8f8e92c4  lw          $t6, -0x6D3C($gp)
    ctx->pc = 0x15d8c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939332)));
    // 0x15d8c8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15d8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15d8cc: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15D8CCu;
    {
        const bool branch_taken_0x15d8cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15d8cc) {
            ctx->pc = 0x15D8E0u;
            goto label_15d8e0;
        }
    }
    ctx->pc = 0x15D8D4u;
    // 0x15d8d4: 0x8f8f92c4  lw          $t7, -0x6D3C($gp)
    ctx->pc = 0x15d8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939332)));
    // 0x15d8d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15D8D8u;
    {
        const bool branch_taken_0x15d8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D8D8u;
        // 0x15d8dc: 0xafcf0330  sw          $t7, 0x330($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 816), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d8d8) {
            ctx->pc = 0x15D8E8u;
            goto label_15d8e8;
        }
    }
    ctx->pc = 0x15D8E0u;
label_15d8e0:
    // 0x15d8e0: 0x240e0258  addiu       $t6, $zero, 0x258
    ctx->pc = 0x15d8e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x15d8e4: 0xafce0330  sw          $t6, 0x330($fp)
    ctx->pc = 0x15d8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 816), GPR_U32(ctx, 14));
label_15d8e8:
    // 0x15d8e8: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x15d8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d8ec: 0xc057b9e  jal         func_15EE78
    ctx->pc = 0x15D8ECu;
    SET_GPR_U32(ctx, 31, 0x15D8F4u);
    ctx->pc = 0x15D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D8ECu;
    // 0x15d8f0: 0x8fc50330  lw          $a1, 0x330($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE78u, 0x15D8ECu, 0x15D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D8F4u;
label_15d8f4:
    // 0x15d8f4: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x15d8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d8f8: 0xc057b1f  jal         func_15EC7C
    ctx->pc = 0x15D8F8u;
    SET_GPR_U32(ctx, 31, 0x15D900u);
    ctx->pc = 0x15D8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D8F8u;
    // 0x15d8fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC7Cu, 0x15D8F8u, 0x15D900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D900u;
label_15d900:
    // 0x15d900: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x15D900u;
    {
        const bool branch_taken_0x15d900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d900) {
            ctx->pc = 0x15DCA8u;
            goto label_15dca8;
        }
    }
    ctx->pc = 0x15D908u;
label_15d908:
    // 0x15d908: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x15d908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d90c: 0xc057b1f  jal         func_15EC7C
    ctx->pc = 0x15D90Cu;
    SET_GPR_U32(ctx, 31, 0x15D914u);
    ctx->pc = 0x15D910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D90Cu;
    // 0x15d910: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC7Cu, 0x15D90Cu, 0x15D914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D914u;
label_15d914:
    // 0x15d914: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x15D914u;
    {
        const bool branch_taken_0x15d914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d914) {
            ctx->pc = 0x15DCA8u;
            goto label_15dca8;
        }
    }
    ctx->pc = 0x15D91Cu;
label_15d91c:
    // 0x15d91c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d91cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d920: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d924: 0xa1cf0004  sb          $t7, 0x4($t6)
    ctx->pc = 0x15d924u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x15d928: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d92c: 0xa1e00005  sb          $zero, 0x5($t7)
    ctx->pc = 0x15d92cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x15d930: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d930u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d934: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d938: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15d938u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15d93c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d93cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d940: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d944: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x15d944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x15d948: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x15d948u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x15d94c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d94cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d950: 0x8dee0038  lw          $t6, 0x38($t7)
    ctx->pc = 0x15d950u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x15d954: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x15d954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x15d958: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x15d958u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x15d95c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x15D95Cu;
    {
        const bool branch_taken_0x15d95c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15d95c) {
            ctx->pc = 0x15D974u;
            goto label_15d974;
        }
    }
    ctx->pc = 0x15D964u;
    // 0x15d964: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d968: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d96c: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x15D96Cu;
    {
        const bool branch_taken_0x15d96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D96Cu;
        // 0x15d970: 0xa1cf0003  sb          $t7, 0x3($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 3), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d96c) {
            ctx->pc = 0x15DCA8u;
            goto label_15dca8;
        }
    }
    ctx->pc = 0x15D974u;
label_15d974:
    // 0x15d974: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d974u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d978: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d97c: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x15D97Cu;
    {
        const bool branch_taken_0x15d97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D97Cu;
        // 0x15d980: 0xa1cf0002  sb          $t7, 0x2($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d97c) {
            ctx->pc = 0x15DCA8u;
            goto label_15dca8;
        }
    }
    ctx->pc = 0x15D984u;
label_15d984:
    // 0x15d984: 0x27ce0020  addiu       $t6, $fp, 0x20
    ctx->pc = 0x15d984u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x15d988: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15d988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15d98c: 0x25ef0018  addiu       $t7, $t7, 0x18
    ctx->pc = 0x15d98cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24));
    // 0x15d990: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x15d990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d994: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x15d994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d998: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15D998u;
    SET_GPR_U32(ctx, 31, 0x15D9A0u);
    ctx->pc = 0x15D99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D998u;
    // 0x15d99c: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15D998u, 0x15D9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D9A0u;
label_15d9a0:
    // 0x15d9a0: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x15d9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x15d9a4: 0x25ee0030  addiu       $t6, $t7, 0x30
    ctx->pc = 0x15d9a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
    // 0x15d9a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15d9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15d9ac: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x15d9acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x15d9b0: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x15d9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d9b4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x15d9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d9b8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15D9B8u;
    SET_GPR_U32(ctx, 31, 0x15D9C0u);
    ctx->pc = 0x15D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D9B8u;
    // 0x15d9bc: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15D9B8u, 0x15D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D9C0u;
label_15d9c0:
    // 0x15d9c0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d9c4: 0xa3cf0320  sb          $t7, 0x320($fp)
    ctx->pc = 0x15d9c4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 800), (uint8_t)GPR_U32(ctx, 15));
    // 0x15d9c8: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x15d9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_15d9cc:
    // 0x15d9cc: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15d9d0: 0x29ef0030  slti        $t7, $t7, 0x30
    ctx->pc = 0x15d9d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x15d9d4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15D9D4u;
    {
        const bool branch_taken_0x15d9d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d9d4) {
            ctx->pc = 0x15D9E4u;
            goto label_15d9e4;
        }
    }
    ctx->pc = 0x15D9DCu;
    // 0x15d9dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15D9DCu;
    {
        const bool branch_taken_0x15d9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d9dc) {
            ctx->pc = 0x15DA14u;
            goto label_15da14;
        }
    }
    ctx->pc = 0x15D9E4u;
label_15d9e4:
    // 0x15d9e4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15d9e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15d9e8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d9e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15d9ec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15d9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15d9f0: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x15d9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x15d9f4: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15d9f4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15d9f8: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x15D9F8u;
    {
        const bool branch_taken_0x15d9f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d9f8) {
            ctx->pc = 0x15DA04u;
            goto label_15da04;
        }
    }
    ctx->pc = 0x15DA00u;
    // 0x15da00: 0xa3c00320  sb          $zero, 0x320($fp)
    ctx->pc = 0x15da00u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 800), (uint8_t)GPR_U32(ctx, 0));
label_15da04:
    // 0x15da04: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15da04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15da08: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15da08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15da0c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x15DA0Cu;
    {
        const bool branch_taken_0x15da0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA0Cu;
        // 0x15da10: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15da0c) {
            ctx->pc = 0x15D9CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d9cc;
        }
    }
    ctx->pc = 0x15DA14u;
label_15da14:
    // 0x15da14: 0x93cf0320  lbu         $t7, 0x320($fp)
    ctx->pc = 0x15da14u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 800)));
    // 0x15da18: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x15DA18u;
    {
        const bool branch_taken_0x15da18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15da18) {
            ctx->pc = 0x15DAC4u;
            goto label_15dac4;
        }
    }
    ctx->pc = 0x15DA20u;
    // 0x15da20: 0x8fd0000c  lw          $s0, 0xC($fp)
    ctx->pc = 0x15da20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15da24: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15da24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15da28: 0x25ec0018  addiu       $t4, $t7, 0x18
    ctx->pc = 0x15da28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 24));
    // 0x15da2c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15da2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15da30: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x15da30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x15da34: 0x240f0808  addiu       $t7, $zero, 0x808
    ctx->pc = 0x15da34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x15da38: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15da38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15da3c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15da3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15da40: 0x25efeba0  addiu       $t7, $t7, -0x1460
    ctx->pc = 0x15da40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962080));
    // 0x15da44: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15da44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15da48: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15da48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15da4c: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x15da4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x15da50: 0x240f0808  addiu       $t7, $zero, 0x808
    ctx->pc = 0x15da50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x15da54: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15da54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15da58: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15da58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15da5c: 0x25efeba0  addiu       $t7, $t7, -0x1460
    ctx->pc = 0x15da5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962080));
    // 0x15da60: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15da60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15da64: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x15da64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15da68: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x15da68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15da6c: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x15da6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15da70: 0xc0584fc  jal         func_1613F0
    ctx->pc = 0x15DA70u;
    SET_GPR_U32(ctx, 31, 0x15DA78u);
    ctx->pc = 0x15DA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DA70u;
    // 0x15da74: 0x24070048  addiu       $a3, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1613F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613F0u, 0x15DA70u, 0x15DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DA78u;
label_15da78:
    // 0x15da78: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x15da78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x15da7c: 0x8f8e92c4  lw          $t6, -0x6D3C($gp)
    ctx->pc = 0x15da7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939332)));
    // 0x15da80: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15da80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15da84: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15DA84u;
    {
        const bool branch_taken_0x15da84 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15da84) {
            ctx->pc = 0x15DA98u;
            goto label_15da98;
        }
    }
    ctx->pc = 0x15DA8Cu;
    // 0x15da8c: 0x8f8f92c4  lw          $t7, -0x6D3C($gp)
    ctx->pc = 0x15da8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939332)));
    // 0x15da90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15DA90u;
    {
        const bool branch_taken_0x15da90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA90u;
        // 0x15da94: 0xafcf0334  sw          $t7, 0x334($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 820), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15da90) {
            ctx->pc = 0x15DAA0u;
            goto label_15daa0;
        }
    }
    ctx->pc = 0x15DA98u;
label_15da98:
    // 0x15da98: 0x240e0258  addiu       $t6, $zero, 0x258
    ctx->pc = 0x15da98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x15da9c: 0xafce0334  sw          $t6, 0x334($fp)
    ctx->pc = 0x15da9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 820), GPR_U32(ctx, 14));
label_15daa0:
    // 0x15daa0: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x15daa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15daa4: 0xc057b9e  jal         func_15EE78
    ctx->pc = 0x15DAA4u;
    SET_GPR_U32(ctx, 31, 0x15DAACu);
    ctx->pc = 0x15DAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DAA4u;
    // 0x15daa8: 0x8fc50334  lw          $a1, 0x334($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE78u, 0x15DAA4u, 0x15DAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DAACu;
label_15daac:
    // 0x15daac: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x15daacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15dab0: 0xc057b1f  jal         func_15EC7C
    ctx->pc = 0x15DAB0u;
    SET_GPR_U32(ctx, 31, 0x15DAB8u);
    ctx->pc = 0x15DAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DAB0u;
    // 0x15dab4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC7Cu, 0x15DAB0u, 0x15DAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DAB8u;
label_15dab8:
    // 0x15dab8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15dab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15dabc: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x15DABCu;
    {
        const bool branch_taken_0x15dabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DABCu;
        // 0x15dac0: 0xafcf0324  sw          $t7, 0x324($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 804), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15dabc) {
            ctx->pc = 0x15DCB0u;
            goto label_15dcb0;
        }
    }
    ctx->pc = 0x15DAC4u;
label_15dac4:
    // 0x15dac4: 0x8fd0000c  lw          $s0, 0xC($fp)
    ctx->pc = 0x15dac4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15dac8: 0x27cc0020  addiu       $t4, $fp, 0x20
    ctx->pc = 0x15dac8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x15dacc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15daccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15dad0: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x15dad0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x15dad4: 0x240f0808  addiu       $t7, $zero, 0x808
    ctx->pc = 0x15dad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x15dad8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15dad8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15dadc: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15dadcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15dae0: 0x25efeba0  addiu       $t7, $t7, -0x1460
    ctx->pc = 0x15dae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962080));
    // 0x15dae4: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15dae4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15dae8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15dae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15daec: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x15daecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x15daf0: 0x240f0808  addiu       $t7, $zero, 0x808
    ctx->pc = 0x15daf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x15daf4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15daf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15daf8: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15daf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15dafc: 0x25efeba0  addiu       $t7, $t7, -0x1460
    ctx->pc = 0x15dafcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962080));
    // 0x15db00: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15db00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15db04: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x15db04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15db08: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x15db08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15db0c: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x15db0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15db10: 0xc0584fc  jal         func_1613F0
    ctx->pc = 0x15DB10u;
    SET_GPR_U32(ctx, 31, 0x15DB18u);
    ctx->pc = 0x15DB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DB10u;
    // 0x15db14: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1613F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613F0u, 0x15DB10u, 0x15DB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DB18u;
label_15db18:
    // 0x15db18: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x15db18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x15db1c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15db1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15db20: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x15db20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x15db24: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15DB24u;
    {
        const bool branch_taken_0x15db24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15db24) {
            ctx->pc = 0x15DB4Cu;
            goto label_15db4c;
        }
    }
    ctx->pc = 0x15DB2Cu;
    // 0x15db2c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15db2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15db30: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15db30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15db34: 0x25ce0048  addiu       $t6, $t6, 0x48
    ctx->pc = 0x15db34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 72));
    // 0x15db38: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x15db38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x15db3c: 0xc0587c4  jal         func_161F10
    ctx->pc = 0x15DB3Cu;
    SET_GPR_U32(ctx, 31, 0x15DB44u);
    ctx->pc = 0x15DB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DB3Cu;
    // 0x15db40: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161F10u, 0x15DB3Cu, 0x15DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DB44u;
label_15db44:
    // 0x15db44: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15DB44u;
    {
        const bool branch_taken_0x15db44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15db44) {
            ctx->pc = 0x15DB7Cu;
            goto label_15db7c;
        }
    }
    ctx->pc = 0x15DB4Cu;
label_15db4c:
    // 0x15db4c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15db4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15db50: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DB50u;
    SET_GPR_U32(ctx, 31, 0x15DB58u);
    ctx->pc = 0x15DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DB50u;
    // 0x15db54: 0x24848440  addiu       $a0, $a0, -0x7BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DB50u, 0x15DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DB58u;
label_15db58:
    // 0x15db58: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15db58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15db5c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15db5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15db60: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x15db60u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x15db64: 0x8f8e92c0  lw          $t6, -0x6D40($gp)
    ctx->pc = 0x15db64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15db68: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x15db68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
    // 0x15db6c: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15db6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15db70: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15db70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15db74: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x15DB74u;
    {
        const bool branch_taken_0x15db74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB74u;
        // 0x15db78: 0xafc00324  sw          $zero, 0x324($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 804), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15db74) {
            ctx->pc = 0x15DCB0u;
            goto label_15dcb0;
        }
    }
    ctx->pc = 0x15DB7Cu;
label_15db7c:
    // 0x15db7c: 0xc058458  jal         func_161160
    ctx->pc = 0x15DB7Cu;
    SET_GPR_U32(ctx, 31, 0x15DB84u);
    ctx->pc = 0x161160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161160u, 0x15DB7Cu, 0x15DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DB84u;
label_15db84:
    // 0x15db84: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15db84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15db88: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15db88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15db8c: 0xafcf0338  sw          $t7, 0x338($fp)
    ctx->pc = 0x15db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 824), GPR_U32(ctx, 15));
    // 0x15db90: 0x8fce0338  lw          $t6, 0x338($fp)
    ctx->pc = 0x15db90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 824)));
    // 0x15db94: 0x2dcf000b  sltiu       $t7, $t6, 0xB
    ctx->pc = 0x15db94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x15db98: 0x11e0003e  beqz        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x15DB98u;
    {
        const bool branch_taken_0x15db98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15db98) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DBA0u;
    // 0x15dba0: 0x8fcf0338  lw          $t7, 0x338($fp)
    ctx->pc = 0x15dba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 824)));
    // 0x15dba4: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15dba4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15dba8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15dba8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15dbac: 0x25ef847c  addiu       $t7, $t7, -0x7B84
    ctx->pc = 0x15dbacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935676));
    // 0x15dbb0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15dbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15dbb4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15dbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15dbb8: 0x1e00008  jr          $t7
    ctx->pc = 0x15DBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15DBC0u: goto label_15dbc0;
            case 0x15DBD4u: goto label_15dbd4;
            case 0x15DBE8u: goto label_15dbe8;
            case 0x15DBFCu: goto label_15dbfc;
            case 0x15DC10u: goto label_15dc10;
            case 0x15DC24u: goto label_15dc24;
            case 0x15DC38u: goto label_15dc38;
            case 0x15DC4Cu: goto label_15dc4c;
            case 0x15DC60u: goto label_15dc60;
            case 0x15DC74u: goto label_15dc74;
            case 0x15DC88u: goto label_15dc88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DBB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15DBC0u;
label_15dbc0:
    // 0x15dbc0: 0x278492f8  addiu       $a0, $gp, -0x6D08
    ctx->pc = 0x15dbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939384));
    // 0x15dbc4: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DBC4u;
    SET_GPR_U32(ctx, 31, 0x15DBCCu);
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DBC4u, 0x15DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DBCCu;
label_15dbcc:
    // 0x15dbcc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x15DBCCu;
    {
        const bool branch_taken_0x15dbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dbcc) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DBD4u;
label_15dbd4:
    // 0x15dbd4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dbd8: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DBD8u;
    SET_GPR_U32(ctx, 31, 0x15DBE0u);
    ctx->pc = 0x15DBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DBD8u;
    // 0x15dbdc: 0x24848360  addiu       $a0, $a0, -0x7CA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DBD8u, 0x15DBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DBE0u;
label_15dbe0:
    // 0x15dbe0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x15DBE0u;
    {
        const bool branch_taken_0x15dbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dbe0) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DBE8u;
label_15dbe8:
    // 0x15dbe8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dbec: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DBECu;
    SET_GPR_U32(ctx, 31, 0x15DBF4u);
    ctx->pc = 0x15DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DBECu;
    // 0x15dbf0: 0x24848370  addiu       $a0, $a0, -0x7C90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DBECu, 0x15DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DBF4u;
label_15dbf4:
    // 0x15dbf4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x15DBF4u;
    {
        const bool branch_taken_0x15dbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dbf4) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DBFCu;
label_15dbfc:
    // 0x15dbfc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dc00: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DC00u;
    SET_GPR_U32(ctx, 31, 0x15DC08u);
    ctx->pc = 0x15DC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC00u;
    // 0x15dc04: 0x24848380  addiu       $a0, $a0, -0x7C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DC00u, 0x15DC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC08u;
label_15dc08:
    // 0x15dc08: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x15DC08u;
    {
        const bool branch_taken_0x15dc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dc08) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DC10u;
label_15dc10:
    // 0x15dc10: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dc10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dc14: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DC14u;
    SET_GPR_U32(ctx, 31, 0x15DC1Cu);
    ctx->pc = 0x15DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC14u;
    // 0x15dc18: 0x24848390  addiu       $a0, $a0, -0x7C70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DC14u, 0x15DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC1Cu;
label_15dc1c:
    // 0x15dc1c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x15DC1Cu;
    {
        const bool branch_taken_0x15dc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dc1c) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DC24u;
label_15dc24:
    // 0x15dc24: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dc24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dc28: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DC28u;
    SET_GPR_U32(ctx, 31, 0x15DC30u);
    ctx->pc = 0x15DC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC28u;
    // 0x15dc2c: 0x248483a8  addiu       $a0, $a0, -0x7C58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DC28u, 0x15DC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC30u;
label_15dc30:
    // 0x15dc30: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x15DC30u;
    {
        const bool branch_taken_0x15dc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dc30) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DC38u;
label_15dc38:
    // 0x15dc38: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dc38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dc3c: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DC3Cu;
    SET_GPR_U32(ctx, 31, 0x15DC44u);
    ctx->pc = 0x15DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC3Cu;
    // 0x15dc40: 0x248483c0  addiu       $a0, $a0, -0x7C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DC3Cu, 0x15DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC44u;
label_15dc44:
    // 0x15dc44: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x15DC44u;
    {
        const bool branch_taken_0x15dc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dc44) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DC4Cu;
label_15dc4c:
    // 0x15dc4c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dc50: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DC50u;
    SET_GPR_U32(ctx, 31, 0x15DC58u);
    ctx->pc = 0x15DC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC50u;
    // 0x15dc54: 0x248483d8  addiu       $a0, $a0, -0x7C28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DC50u, 0x15DC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC58u;
label_15dc58:
    // 0x15dc58: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x15DC58u;
    {
        const bool branch_taken_0x15dc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dc58) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DC60u;
label_15dc60:
    // 0x15dc60: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dc60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dc64: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DC64u;
    SET_GPR_U32(ctx, 31, 0x15DC6Cu);
    ctx->pc = 0x15DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC64u;
    // 0x15dc68: 0x248483f0  addiu       $a0, $a0, -0x7C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DC64u, 0x15DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC6Cu;
label_15dc6c:
    // 0x15dc6c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x15DC6Cu;
    {
        const bool branch_taken_0x15dc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dc6c) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DC74u;
label_15dc74:
    // 0x15dc74: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dc74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dc78: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DC78u;
    SET_GPR_U32(ctx, 31, 0x15DC80u);
    ctx->pc = 0x15DC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC78u;
    // 0x15dc7c: 0x24848408  addiu       $a0, $a0, -0x7BF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DC78u, 0x15DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC80u;
label_15dc80:
    // 0x15dc80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15DC80u;
    {
        const bool branch_taken_0x15dc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dc80) {
            ctx->pc = 0x15DC94u;
            goto label_15dc94;
        }
    }
    ctx->pc = 0x15DC88u;
label_15dc88:
    // 0x15dc88: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15dc88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15dc8c: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15DC8Cu;
    SET_GPR_U32(ctx, 31, 0x15DC94u);
    ctx->pc = 0x15DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC8Cu;
    // 0x15dc90: 0x24848428  addiu       $a0, $a0, -0x7BD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15DC8Cu, 0x15DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC94u;
label_15dc94:
    // 0x15dc94: 0xc05749d  jal         func_15D274
    ctx->pc = 0x15DC94u;
    SET_GPR_U32(ctx, 31, 0x15DC9Cu);
    ctx->pc = 0x15DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC94u;
    // 0x15dc98: 0x8fc40004  lw          $a0, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D274u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D274u, 0x15DC94u, 0x15DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC9Cu;
label_15dc9c:
    // 0x15dc9c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15dc9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dca0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15DCA0u;
    {
        const bool branch_taken_0x15dca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DCA0u;
        // 0x15dca4: 0xafcf0324  sw          $t7, 0x324($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 804), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15dca0) {
            ctx->pc = 0x15DCB0u;
            goto label_15dcb0;
        }
    }
    ctx->pc = 0x15DCA8u;
label_15dca8:
    // 0x15dca8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15dca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15dcac: 0xafcf0324  sw          $t7, 0x324($fp)
    ctx->pc = 0x15dcacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 804), GPR_U32(ctx, 15));
label_15dcb0:
    // 0x15dcb0: 0x8fc20324  lw          $v0, 0x324($fp)
    ctx->pc = 0x15dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 804)));
    // 0x15dcb4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15dcb4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dcb8: 0xdfb00340  ld          $s0, 0x340($sp)
    ctx->pc = 0x15dcb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x15dcbc: 0xdfbe0348  ld          $fp, 0x348($sp)
    ctx->pc = 0x15dcbcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 840)));
    // 0x15dcc0: 0xdfbf0350  ld          $ra, 0x350($sp)
    ctx->pc = 0x15dcc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x15dcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x15DCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DCC4u;
        // 0x15dcc8: 0x27bd0360  addiu       $sp, $sp, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 864));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DCCCu;
}
