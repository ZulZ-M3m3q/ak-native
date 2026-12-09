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

// Function: sub_00170620
// Address: 0x170620 - 0x1708a8
void sub_00170620_0x170620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170620_0x170620");
#endif

    switch (ctx->pc) {
        case 0x170620u: goto label_170620;
        case 0x170624u: goto label_170624;
        case 0x170628u: goto label_170628;
        case 0x17062cu: goto label_17062c;
        case 0x170630u: goto label_170630;
        case 0x170634u: goto label_170634;
        case 0x170638u: goto label_170638;
        case 0x17063cu: goto label_17063c;
        case 0x170640u: goto label_170640;
        case 0x170644u: goto label_170644;
        case 0x170648u: goto label_170648;
        case 0x17064cu: goto label_17064c;
        case 0x170650u: goto label_170650;
        case 0x170654u: goto label_170654;
        case 0x170658u: goto label_170658;
        case 0x17065cu: goto label_17065c;
        case 0x170660u: goto label_170660;
        case 0x170664u: goto label_170664;
        case 0x170668u: goto label_170668;
        case 0x17066cu: goto label_17066c;
        case 0x170670u: goto label_170670;
        case 0x170674u: goto label_170674;
        case 0x170678u: goto label_170678;
        case 0x17067cu: goto label_17067c;
        case 0x170680u: goto label_170680;
        case 0x170684u: goto label_170684;
        case 0x170688u: goto label_170688;
        case 0x17068cu: goto label_17068c;
        case 0x170690u: goto label_170690;
        case 0x170694u: goto label_170694;
        case 0x170698u: goto label_170698;
        case 0x17069cu: goto label_17069c;
        case 0x1706a0u: goto label_1706a0;
        case 0x1706a4u: goto label_1706a4;
        case 0x1706a8u: goto label_1706a8;
        case 0x1706acu: goto label_1706ac;
        case 0x1706b0u: goto label_1706b0;
        case 0x1706b4u: goto label_1706b4;
        case 0x1706b8u: goto label_1706b8;
        case 0x1706bcu: goto label_1706bc;
        case 0x1706c0u: goto label_1706c0;
        case 0x1706c4u: goto label_1706c4;
        case 0x1706c8u: goto label_1706c8;
        case 0x1706ccu: goto label_1706cc;
        case 0x1706d0u: goto label_1706d0;
        case 0x1706d4u: goto label_1706d4;
        case 0x1706d8u: goto label_1706d8;
        case 0x1706dcu: goto label_1706dc;
        case 0x1706e0u: goto label_1706e0;
        case 0x1706e4u: goto label_1706e4;
        case 0x1706e8u: goto label_1706e8;
        case 0x1706ecu: goto label_1706ec;
        case 0x1706f0u: goto label_1706f0;
        case 0x1706f4u: goto label_1706f4;
        case 0x1706f8u: goto label_1706f8;
        case 0x1706fcu: goto label_1706fc;
        case 0x170700u: goto label_170700;
        case 0x170704u: goto label_170704;
        case 0x170708u: goto label_170708;
        case 0x17070cu: goto label_17070c;
        case 0x170710u: goto label_170710;
        case 0x170714u: goto label_170714;
        case 0x170718u: goto label_170718;
        case 0x17071cu: goto label_17071c;
        case 0x170720u: goto label_170720;
        case 0x170724u: goto label_170724;
        case 0x170728u: goto label_170728;
        case 0x17072cu: goto label_17072c;
        case 0x170730u: goto label_170730;
        case 0x170734u: goto label_170734;
        case 0x170738u: goto label_170738;
        case 0x17073cu: goto label_17073c;
        case 0x170740u: goto label_170740;
        case 0x170744u: goto label_170744;
        case 0x170748u: goto label_170748;
        case 0x17074cu: goto label_17074c;
        case 0x170750u: goto label_170750;
        case 0x170754u: goto label_170754;
        case 0x170758u: goto label_170758;
        case 0x17075cu: goto label_17075c;
        case 0x170760u: goto label_170760;
        case 0x170764u: goto label_170764;
        case 0x170768u: goto label_170768;
        case 0x17076cu: goto label_17076c;
        case 0x170770u: goto label_170770;
        case 0x170774u: goto label_170774;
        case 0x170778u: goto label_170778;
        case 0x17077cu: goto label_17077c;
        case 0x170780u: goto label_170780;
        case 0x170784u: goto label_170784;
        case 0x170788u: goto label_170788;
        case 0x17078cu: goto label_17078c;
        case 0x170790u: goto label_170790;
        case 0x170794u: goto label_170794;
        case 0x170798u: goto label_170798;
        case 0x17079cu: goto label_17079c;
        case 0x1707a0u: goto label_1707a0;
        case 0x1707a4u: goto label_1707a4;
        case 0x1707a8u: goto label_1707a8;
        case 0x1707acu: goto label_1707ac;
        case 0x1707b0u: goto label_1707b0;
        case 0x1707b4u: goto label_1707b4;
        case 0x1707b8u: goto label_1707b8;
        case 0x1707bcu: goto label_1707bc;
        case 0x1707c0u: goto label_1707c0;
        case 0x1707c4u: goto label_1707c4;
        case 0x1707c8u: goto label_1707c8;
        case 0x1707ccu: goto label_1707cc;
        case 0x1707d0u: goto label_1707d0;
        case 0x1707d4u: goto label_1707d4;
        case 0x1707d8u: goto label_1707d8;
        case 0x1707dcu: goto label_1707dc;
        case 0x1707e0u: goto label_1707e0;
        case 0x1707e4u: goto label_1707e4;
        case 0x1707e8u: goto label_1707e8;
        case 0x1707ecu: goto label_1707ec;
        case 0x1707f0u: goto label_1707f0;
        case 0x1707f4u: goto label_1707f4;
        case 0x1707f8u: goto label_1707f8;
        case 0x1707fcu: goto label_1707fc;
        case 0x170800u: goto label_170800;
        case 0x170804u: goto label_170804;
        case 0x170808u: goto label_170808;
        case 0x17080cu: goto label_17080c;
        case 0x170810u: goto label_170810;
        case 0x170814u: goto label_170814;
        case 0x170818u: goto label_170818;
        case 0x17081cu: goto label_17081c;
        case 0x170820u: goto label_170820;
        case 0x170824u: goto label_170824;
        case 0x170828u: goto label_170828;
        case 0x17082cu: goto label_17082c;
        case 0x170830u: goto label_170830;
        case 0x170834u: goto label_170834;
        case 0x170838u: goto label_170838;
        case 0x17083cu: goto label_17083c;
        case 0x170840u: goto label_170840;
        case 0x170844u: goto label_170844;
        case 0x170848u: goto label_170848;
        case 0x17084cu: goto label_17084c;
        case 0x170850u: goto label_170850;
        case 0x170854u: goto label_170854;
        case 0x170858u: goto label_170858;
        case 0x17085cu: goto label_17085c;
        case 0x170860u: goto label_170860;
        case 0x170864u: goto label_170864;
        case 0x170868u: goto label_170868;
        case 0x17086cu: goto label_17086c;
        case 0x170870u: goto label_170870;
        case 0x170874u: goto label_170874;
        case 0x170878u: goto label_170878;
        case 0x17087cu: goto label_17087c;
        case 0x170880u: goto label_170880;
        case 0x170884u: goto label_170884;
        case 0x170888u: goto label_170888;
        case 0x17088cu: goto label_17088c;
        case 0x170890u: goto label_170890;
        case 0x170894u: goto label_170894;
        case 0x170898u: goto label_170898;
        case 0x17089cu: goto label_17089c;
        case 0x1708a0u: goto label_1708a0;
        case 0x1708a4u: goto label_1708a4;
        default: break;
    }

    ctx->pc = 0x170620u;

label_170620:
    // 0x170620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170624:
    // 0x170624: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x170624u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
label_170628:
    // 0x170628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17062c:
    // 0x17062c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x17062cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_170630:
    // 0x170630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170634:
    // 0x170634: 0x805c25a  j           func_170968
label_170638:
    if (ctx->pc == 0x170638u) {
        ctx->pc = 0x170638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170634u;
        // 0x170638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17063Cu;
        goto label_17063c;
    }
    ctx->pc = 0x170634u;
    ctx->pc = 0x170638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170634u;
    // 0x170638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170968u, 0x170634u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17063Cu;
label_17063c:
    // 0x17063c: 0x0  nop
    ctx->pc = 0x17063cu;
    // NOP
label_170640:
    // 0x170640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170644:
    // 0x170644: 0x8cce0020  lw          $t6, 0x20($a2)
    ctx->pc = 0x170644u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_170648:
    // 0x170648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17064c:
    // 0x17064c: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x17064cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
label_170650:
    // 0x170650: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x170650u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
label_170654:
    // 0x170654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170658:
    // 0x170658: 0x805c25a  j           func_170968
label_17065c:
    if (ctx->pc == 0x17065Cu) {
        ctx->pc = 0x17065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170658u;
        // 0x17065c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170660u;
        goto label_170660;
    }
    ctx->pc = 0x170658u;
    ctx->pc = 0x17065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170658u;
    // 0x17065c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170968u, 0x170658u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x170660u;
label_170660:
    // 0x170660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x170660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_170664:
    // 0x170664: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x170664u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_170668:
    // 0x170668: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x170668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_17066c:
    // 0x17066c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17066cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_170670:
    // 0x170670: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x170670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_170674:
    // 0x170674: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x170674u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170678:
    // 0x170678: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x170678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_17067c:
    // 0x17067c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17067cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_170680:
    // 0x170680: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x170680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_170684:
    // 0x170684: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x170684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_170688:
    // 0x170688: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x170688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_17068c:
    // 0x17068c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x17068cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_170690:
    // 0x170690: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x170690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_170694:
    // 0x170694: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x170694u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_170698:
    // 0x170698: 0xae650004  sw          $a1, 0x4($s3)
    ctx->pc = 0x170698u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 5));
label_17069c:
    // 0x17069c: 0xae650018  sw          $a1, 0x18($s3)
    ctx->pc = 0x17069cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 5));
label_1706a0:
    // 0x1706a0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1706a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1706a4:
    // 0x1706a4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1706a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1706a8:
    // 0x1706a8: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1706a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_1706ac:
    // 0x1706ac: 0x1e0f809  jalr        $t7
label_1706b0:
    if (ctx->pc == 0x1706B0u) {
        ctx->pc = 0x1706B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706ACu;
        // 0x1706b0: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1706B4u;
        goto label_1706b4;
    }
    ctx->pc = 0x1706ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1706B4u);
        ctx->pc = 0x1706B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706ACu;
        // 0x1706b0: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1706ACu, 0x1706B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1706B4u;
label_1706b4:
    // 0x1706b4: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x1706b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_1706b8:
    // 0x1706b8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1706b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1706bc:
    // 0x1706bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1706bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1706c0:
    // 0x1706c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1706c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1706c4:
    // 0x1706c4: 0x8de2013c  lw          $v0, 0x13C($t7)
    ctx->pc = 0x1706c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 316)));
label_1706c8:
    // 0x1706c8: 0x40f809  jalr        $v0
label_1706cc:
    if (ctx->pc == 0x1706CCu) {
        ctx->pc = 0x1706CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706C8u;
        // 0x1706cc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1706D0u;
        goto label_1706d0;
    }
    ctx->pc = 0x1706C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1706D0u);
        ctx->pc = 0x1706CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706C8u;
        // 0x1706cc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1706C8u, 0x1706D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1706D0u;
label_1706d0:
    // 0x1706d0: 0x4410010  bgez        $v0, . + 4 + (0x10 << 2)
label_1706d4:
    if (ctx->pc == 0x1706D4u) {
        ctx->pc = 0x1706D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706D0u;
        // 0x1706d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1706D8u;
        goto label_1706d8;
    }
    ctx->pc = 0x1706D0u;
    {
        const bool branch_taken_0x1706d0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1706D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706D0u;
        // 0x1706d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1706d0) {
            ctx->pc = 0x170714u;
            goto label_170714;
        }
    }
    ctx->pc = 0x1706D8u;
label_1706d8:
    // 0x1706d8: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x1706d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_1706dc:
    // 0x1706dc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1706dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1706e0:
    // 0x1706e0: 0x8dcd0010  lw          $t5, 0x10($t6)
    ctx->pc = 0x1706e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1706e4:
    // 0x1706e4: 0x1a0f809  jalr        $t5
label_1706e8:
    if (ctx->pc == 0x1706E8u) {
        ctx->pc = 0x1706E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706E4u;
        // 0x1706e8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1706ECu;
        goto label_1706ec;
    }
    ctx->pc = 0x1706E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x1706ECu);
        ctx->pc = 0x1706E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706E4u;
        // 0x1706e8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1706E4u, 0x1706ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1706ECu;
label_1706ec:
    // 0x1706ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1706ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1706f0:
    // 0x1706f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1706f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1706f4:
    // 0x1706f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1706f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1706f8:
    // 0x1706f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1706f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1706fc:
    // 0x1706fc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1706fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_170700:
    // 0x170700: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x170700u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_170704:
    // 0x170704: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x170704u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_170708:
    // 0x170708: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x170708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_17070c:
    // 0x17070c: 0x3e00008  jr          $ra
label_170710:
    if (ctx->pc == 0x170710u) {
        ctx->pc = 0x170710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17070Cu;
        // 0x170710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170714u;
        goto label_170714;
    }
    ctx->pc = 0x17070Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17070Cu;
        // 0x170710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17070Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170714u;
label_170714:
    // 0x170714: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x170714u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_170718:
    // 0x170718: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x170718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_17071c:
    // 0x17071c: 0xae6e0010  sw          $t6, 0x10($s3)
    ctx->pc = 0x17071cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 14));
label_170720:
    // 0x170720: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x170720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_170724:
    // 0x170724: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x170724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_170728:
    // 0x170728: 0xc05c22a  jal         func_1708A8
label_17072c:
    if (ctx->pc == 0x17072Cu) {
        ctx->pc = 0x17072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170728u;
        // 0x17072c: 0xae6f0014  sw          $t7, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170730u;
        goto label_170730;
    }
    ctx->pc = 0x170728u;
    SET_GPR_U32(ctx, 31, 0x170730u);
    ctx->pc = 0x17072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170728u;
    // 0x17072c: 0xae6f0014  sw          $t7, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1708A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1708A8u, 0x170728u, 0x170730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170730u;
label_170730:
    // 0x170730: 0x5280000d  beql        $s4, $zero, . + 4 + (0xD << 2)
label_170734:
    if (ctx->pc == 0x170734u) {
        ctx->pc = 0x170734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170730u;
        // 0x170734: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170738u;
        goto label_170738;
    }
    ctx->pc = 0x170730u;
    {
        const bool branch_taken_0x170730 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x170730) {
            ctx->pc = 0x170734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170730u;
            // 0x170734: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170768u;
            goto label_170768;
        }
    }
    ctx->pc = 0x170738u;
label_170738:
    // 0x170738: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x170738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_17073c:
    // 0x17073c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_170740:
    if (ctx->pc == 0x170740u) {
        ctx->pc = 0x170740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17073Cu;
        // 0x170740: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170744u;
        goto label_170744;
    }
    ctx->pc = 0x17073Cu;
    {
        const bool branch_taken_0x17073c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x170740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17073Cu;
        // 0x170740: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17073c) {
            ctx->pc = 0x170780u;
            goto label_170780;
        }
    }
    ctx->pc = 0x170744u;
label_170744:
    // 0x170744: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x170744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_170748:
    // 0x170748: 0x8de20140  lw          $v0, 0x140($t7)
    ctx->pc = 0x170748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
label_17074c:
    // 0x17074c: 0x40f809  jalr        $v0
label_170750:
    if (ctx->pc == 0x170750u) {
        ctx->pc = 0x170754u;
        goto label_170754;
    }
    ctx->pc = 0x17074Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x170754u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17074Cu, 0x170754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170754u;
label_170754:
    // 0x170754: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x170754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_170758:
    // 0x170758: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x170758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_17075c:
    // 0x17075c: 0xc08090e  jal         func_202438
label_170760:
    if (ctx->pc == 0x170760u) {
        ctx->pc = 0x170760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17075Cu;
        // 0x170760: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170764u;
        goto label_170764;
    }
    ctx->pc = 0x17075Cu;
    SET_GPR_U32(ctx, 31, 0x170764u);
    ctx->pc = 0x170760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17075Cu;
    // 0x170760: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x17075Cu, 0x170764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170764u;
label_170764:
    // 0x170764: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x170764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_170768:
    // 0x170768: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17076c:
    // 0x17076c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x17076cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_170770:
    // 0x170770: 0x1e0f809  jalr        $t7
label_170774:
    if (ctx->pc == 0x170774u) {
        ctx->pc = 0x170778u;
        goto label_170778;
    }
    ctx->pc = 0x170770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170778u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170770u, 0x170778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170778u;
label_170778:
    // 0x170778: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_17077c:
    if (ctx->pc == 0x17077Cu) {
        ctx->pc = 0x17077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170778u;
        // 0x17077c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170780u;
        goto label_170780;
    }
    ctx->pc = 0x170778u;
    {
        const bool branch_taken_0x170778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170778u;
        // 0x17077c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170778) {
            ctx->pc = 0x1706F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1706f0;
        }
    }
    ctx->pc = 0x170780u;
label_170780:
    // 0x170780: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_170784:
    if (ctx->pc == 0x170784u) {
        ctx->pc = 0x170784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170780u;
        // 0x170784: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170788u;
        goto label_170788;
    }
    ctx->pc = 0x170780u;
    {
        const bool branch_taken_0x170780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170780u;
        // 0x170784: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170780) {
            ctx->pc = 0x170764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170764;
        }
    }
    ctx->pc = 0x170788u;
label_170788:
    // 0x170788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17078c:
    // 0x17078c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17078cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170790:
    // 0x170790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170794:
    // 0x170794: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x170794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170798:
    // 0x170798: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_17079c:
    if (ctx->pc == 0x17079Cu) {
        ctx->pc = 0x17079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170798u;
        // 0x17079c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1707A0u;
        goto label_1707a0;
    }
    ctx->pc = 0x170798u;
    {
        const bool branch_taken_0x170798 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170798u;
        // 0x17079c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170798) {
            ctx->pc = 0x1707B0u;
            goto label_1707b0;
        }
    }
    ctx->pc = 0x1707A0u;
label_1707a0:
    // 0x1707a0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1707a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1707a4:
    // 0x1707a4: 0x8dee0138  lw          $t6, 0x138($t7)
    ctx->pc = 0x1707a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 312)));
label_1707a8:
    // 0x1707a8: 0x1c0f809  jalr        $t6
label_1707ac:
    if (ctx->pc == 0x1707ACu) {
        ctx->pc = 0x1707B0u;
        goto label_1707b0;
    }
    ctx->pc = 0x1707A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1707B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1707A8u, 0x1707B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1707B0u;
label_1707b0:
    // 0x1707b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1707b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1707b4:
    // 0x1707b4: 0x3e00008  jr          $ra
label_1707b8:
    if (ctx->pc == 0x1707B8u) {
        ctx->pc = 0x1707B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707B4u;
        // 0x1707b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1707BCu;
        goto label_1707bc;
    }
    ctx->pc = 0x1707B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1707B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707B4u;
        // 0x1707b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1707B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1707BCu;
label_1707bc:
    // 0x1707bc: 0x0  nop
    ctx->pc = 0x1707bcu;
    // NOP
label_1707c0:
    // 0x1707c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1707c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1707c4:
    // 0x1707c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1707c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1707c8:
    // 0x1707c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1707c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1707cc:
    // 0x1707cc: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1707ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1707d0:
    // 0x1707d0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1707d4:
    if (ctx->pc == 0x1707D4u) {
        ctx->pc = 0x1707D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707D0u;
        // 0x1707d4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1707D8u;
        goto label_1707d8;
    }
    ctx->pc = 0x1707D0u;
    {
        const bool branch_taken_0x1707d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1707D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707D0u;
        // 0x1707d4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1707d0) {
            ctx->pc = 0x1707E8u;
            goto label_1707e8;
        }
    }
    ctx->pc = 0x1707D8u;
label_1707d8:
    // 0x1707d8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1707d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1707dc:
    // 0x1707dc: 0x8dee0134  lw          $t6, 0x134($t7)
    ctx->pc = 0x1707dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 308)));
label_1707e0:
    // 0x1707e0: 0x1c0f809  jalr        $t6
label_1707e4:
    if (ctx->pc == 0x1707E4u) {
        ctx->pc = 0x1707E8u;
        goto label_1707e8;
    }
    ctx->pc = 0x1707E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1707E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1707E0u, 0x1707E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1707E8u;
label_1707e8:
    // 0x1707e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1707e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1707ec:
    // 0x1707ec: 0x3e00008  jr          $ra
label_1707f0:
    if (ctx->pc == 0x1707F0u) {
        ctx->pc = 0x1707F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707ECu;
        // 0x1707f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1707F4u;
        goto label_1707f4;
    }
    ctx->pc = 0x1707ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1707F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707ECu;
        // 0x1707f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1707ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1707F4u;
label_1707f4:
    // 0x1707f4: 0x0  nop
    ctx->pc = 0x1707f4u;
    // NOP
label_1707f8:
    // 0x1707f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1707f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1707fc:
    // 0x1707fc: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1707fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_170800:
    // 0x170800: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x170800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_170804:
    // 0x170804: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x170804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_170808:
    // 0x170808: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x170808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_17080c:
    // 0x17080c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17080cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170810:
    // 0x170810: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x170810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_170814:
    // 0x170814: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x170814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_170818:
    // 0x170818: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x170818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_17081c:
    // 0x17081c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x17081cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_170820:
    // 0x170820: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x170820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
label_170824:
    // 0x170824: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170828:
    // 0x170828: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170828u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17082c:
    // 0x17082c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x17082cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_170830:
    // 0x170830: 0x1e0f809  jalr        $t7
label_170834:
    if (ctx->pc == 0x170834u) {
        ctx->pc = 0x170834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170830u;
        // 0x170834: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170838u;
        goto label_170838;
    }
    ctx->pc = 0x170830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170838u);
        ctx->pc = 0x170834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170830u;
        // 0x170834: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170830u, 0x170838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170838u;
label_170838:
    // 0x170838: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x170838u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_17083c:
    // 0x17083c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17083cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_170840:
    // 0x170840: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x170840u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_170844:
    // 0x170844: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x170844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_170848:
    // 0x170848: 0x8e4e0008  lw          $t6, 0x8($s2)
    ctx->pc = 0x170848u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_17084c:
    // 0x17084c: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x17084cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_170850:
    // 0x170850: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x170850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_170854:
    // 0x170854: 0x8de20144  lw          $v0, 0x144($t7)
    ctx->pc = 0x170854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
label_170858:
    // 0x170858: 0x40f809  jalr        $v0
label_17085c:
    if (ctx->pc == 0x17085Cu) {
        ctx->pc = 0x17085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170858u;
        // 0x17085c: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170860u;
        goto label_170860;
    }
    ctx->pc = 0x170858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x170860u);
        ctx->pc = 0x17085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170858u;
        // 0x17085c: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170858u, 0x170860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170860u;
label_170860:
    // 0x170860: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x170860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_170864:
    // 0x170864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x170864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_170868:
    // 0x170868: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x170868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_17086c:
    // 0x17086c: 0xc05c22a  jal         func_1708A8
label_170870:
    if (ctx->pc == 0x170870u) {
        ctx->pc = 0x170870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17086Cu;
        // 0x170870: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170874u;
        goto label_170874;
    }
    ctx->pc = 0x17086Cu;
    SET_GPR_U32(ctx, 31, 0x170874u);
    ctx->pc = 0x170870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17086Cu;
    // 0x170870: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1708A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1708A8u, 0x17086Cu, 0x170874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170874u;
label_170874:
    // 0x170874: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x170874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_170878:
    // 0x170878: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170878u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17087c:
    // 0x17087c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x17087cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_170880:
    // 0x170880: 0x1e0f809  jalr        $t7
label_170884:
    if (ctx->pc == 0x170884u) {
        ctx->pc = 0x170888u;
        goto label_170888;
    }
    ctx->pc = 0x170880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170888u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170880u, 0x170888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170888u;
label_170888:
    // 0x170888: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x170888u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17088c:
    // 0x17088c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17088cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_170890:
    // 0x170890: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x170890u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_170894:
    // 0x170894: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x170894u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_170898:
    // 0x170898: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x170898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_17089c:
    // 0x17089c: 0x3e00008  jr          $ra
label_1708a0:
    if (ctx->pc == 0x1708A0u) {
        ctx->pc = 0x1708A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17089Cu;
        // 0x1708a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1708A4u;
        goto label_1708a4;
    }
    ctx->pc = 0x17089Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1708A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17089Cu;
        // 0x1708a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17089Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1708A4u;
label_1708a4:
    // 0x1708a4: 0x0  nop
    ctx->pc = 0x1708a4u;
    // NOP
    ctx->pc = 0x1708a8u;
}
