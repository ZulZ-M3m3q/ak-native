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

// Function: sub_00216600
// Address: 0x216600 - 0x216720
void sub_00216600_0x216600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216600_0x216600");
#endif

    switch (ctx->pc) {
        case 0x216600u: goto label_216600;
        case 0x216604u: goto label_216604;
        case 0x216608u: goto label_216608;
        case 0x21660cu: goto label_21660c;
        case 0x216610u: goto label_216610;
        case 0x216614u: goto label_216614;
        case 0x216618u: goto label_216618;
        case 0x21661cu: goto label_21661c;
        case 0x216620u: goto label_216620;
        case 0x216624u: goto label_216624;
        case 0x216628u: goto label_216628;
        case 0x21662cu: goto label_21662c;
        case 0x216630u: goto label_216630;
        case 0x216634u: goto label_216634;
        case 0x216638u: goto label_216638;
        case 0x21663cu: goto label_21663c;
        case 0x216640u: goto label_216640;
        case 0x216644u: goto label_216644;
        case 0x216648u: goto label_216648;
        case 0x21664cu: goto label_21664c;
        case 0x216650u: goto label_216650;
        case 0x216654u: goto label_216654;
        case 0x216658u: goto label_216658;
        case 0x21665cu: goto label_21665c;
        case 0x216660u: goto label_216660;
        case 0x216664u: goto label_216664;
        case 0x216668u: goto label_216668;
        case 0x21666cu: goto label_21666c;
        case 0x216670u: goto label_216670;
        case 0x216674u: goto label_216674;
        case 0x216678u: goto label_216678;
        case 0x21667cu: goto label_21667c;
        case 0x216680u: goto label_216680;
        case 0x216684u: goto label_216684;
        case 0x216688u: goto label_216688;
        case 0x21668cu: goto label_21668c;
        case 0x216690u: goto label_216690;
        case 0x216694u: goto label_216694;
        case 0x216698u: goto label_216698;
        case 0x21669cu: goto label_21669c;
        case 0x2166a0u: goto label_2166a0;
        case 0x2166a4u: goto label_2166a4;
        case 0x2166a8u: goto label_2166a8;
        case 0x2166acu: goto label_2166ac;
        case 0x2166b0u: goto label_2166b0;
        case 0x2166b4u: goto label_2166b4;
        case 0x2166b8u: goto label_2166b8;
        case 0x2166bcu: goto label_2166bc;
        case 0x2166c0u: goto label_2166c0;
        case 0x2166c4u: goto label_2166c4;
        case 0x2166c8u: goto label_2166c8;
        case 0x2166ccu: goto label_2166cc;
        case 0x2166d0u: goto label_2166d0;
        case 0x2166d4u: goto label_2166d4;
        case 0x2166d8u: goto label_2166d8;
        case 0x2166dcu: goto label_2166dc;
        case 0x2166e0u: goto label_2166e0;
        case 0x2166e4u: goto label_2166e4;
        case 0x2166e8u: goto label_2166e8;
        case 0x2166ecu: goto label_2166ec;
        case 0x2166f0u: goto label_2166f0;
        case 0x2166f4u: goto label_2166f4;
        case 0x2166f8u: goto label_2166f8;
        case 0x2166fcu: goto label_2166fc;
        case 0x216700u: goto label_216700;
        case 0x216704u: goto label_216704;
        case 0x216708u: goto label_216708;
        case 0x21670cu: goto label_21670c;
        case 0x216710u: goto label_216710;
        case 0x216714u: goto label_216714;
        case 0x216718u: goto label_216718;
        case 0x21671cu: goto label_21671c;
        default: break;
    }

    ctx->pc = 0x216600u;

label_216600:
    // 0x216600: 0x3c1a0046  lui         $k0, 0x46
    ctx->pc = 0x216600u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)70 << 16));
label_216604:
    // 0x216604: 0x275a14c0  addiu       $k0, $k0, 0x14C0
    ctx->pc = 0x216604u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 5312));
label_216608:
    // 0x216608: 0x7f410010  sq          $at, 0x10($k0)
    ctx->pc = 0x216608u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 16), GPR_VEC(ctx, 1));
label_21660c:
    // 0x21660c: 0x7f420020  sq          $v0, 0x20($k0)
    ctx->pc = 0x21660cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 32), GPR_VEC(ctx, 2));
label_216610:
    // 0x216610: 0x7f430030  sq          $v1, 0x30($k0)
    ctx->pc = 0x216610u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 48), GPR_VEC(ctx, 3));
label_216614:
    // 0x216614: 0x7f440040  sq          $a0, 0x40($k0)
    ctx->pc = 0x216614u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 64), GPR_VEC(ctx, 4));
label_216618:
    // 0x216618: 0x7f450050  sq          $a1, 0x50($k0)
    ctx->pc = 0x216618u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 80), GPR_VEC(ctx, 5));
label_21661c:
    // 0x21661c: 0x7f460060  sq          $a2, 0x60($k0)
    ctx->pc = 0x21661cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 96), GPR_VEC(ctx, 6));
label_216620:
    // 0x216620: 0x7f470070  sq          $a3, 0x70($k0)
    ctx->pc = 0x216620u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 112), GPR_VEC(ctx, 7));
label_216624:
    // 0x216624: 0x7f480080  sq          $t0, 0x80($k0)
    ctx->pc = 0x216624u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 128), GPR_VEC(ctx, 8));
label_216628:
    // 0x216628: 0x7f490090  sq          $t1, 0x90($k0)
    ctx->pc = 0x216628u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 144), GPR_VEC(ctx, 9));
label_21662c:
    // 0x21662c: 0x7f4a00a0  sq          $t2, 0xA0($k0)
    ctx->pc = 0x21662cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 160), GPR_VEC(ctx, 10));
label_216630:
    // 0x216630: 0x7f4b00b0  sq          $t3, 0xB0($k0)
    ctx->pc = 0x216630u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 176), GPR_VEC(ctx, 11));
label_216634:
    // 0x216634: 0x7f4c00c0  sq          $t4, 0xC0($k0)
    ctx->pc = 0x216634u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 192), GPR_VEC(ctx, 12));
label_216638:
    // 0x216638: 0x7f4d00d0  sq          $t5, 0xD0($k0)
    ctx->pc = 0x216638u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 208), GPR_VEC(ctx, 13));
label_21663c:
    // 0x21663c: 0x7f4e00e0  sq          $t6, 0xE0($k0)
    ctx->pc = 0x21663cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 224), GPR_VEC(ctx, 14));
label_216640:
    // 0x216640: 0x7f4f00f0  sq          $t7, 0xF0($k0)
    ctx->pc = 0x216640u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 240), GPR_VEC(ctx, 15));
label_216644:
    // 0x216644: 0x7f500100  sq          $s0, 0x100($k0)
    ctx->pc = 0x216644u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 256), GPR_VEC(ctx, 16));
label_216648:
    // 0x216648: 0x7f510110  sq          $s1, 0x110($k0)
    ctx->pc = 0x216648u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 272), GPR_VEC(ctx, 17));
label_21664c:
    // 0x21664c: 0x7f520120  sq          $s2, 0x120($k0)
    ctx->pc = 0x21664cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 288), GPR_VEC(ctx, 18));
label_216650:
    // 0x216650: 0x7f530130  sq          $s3, 0x130($k0)
    ctx->pc = 0x216650u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 304), GPR_VEC(ctx, 19));
label_216654:
    // 0x216654: 0x7f540140  sq          $s4, 0x140($k0)
    ctx->pc = 0x216654u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 320), GPR_VEC(ctx, 20));
label_216658:
    // 0x216658: 0x7f550150  sq          $s5, 0x150($k0)
    ctx->pc = 0x216658u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 336), GPR_VEC(ctx, 21));
label_21665c:
    // 0x21665c: 0x7f560160  sq          $s6, 0x160($k0)
    ctx->pc = 0x21665cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 352), GPR_VEC(ctx, 22));
label_216660:
    // 0x216660: 0x7f570170  sq          $s7, 0x170($k0)
    ctx->pc = 0x216660u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 368), GPR_VEC(ctx, 23));
label_216664:
    // 0x216664: 0x7f580180  sq          $t8, 0x180($k0)
    ctx->pc = 0x216664u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 384), GPR_VEC(ctx, 24));
label_216668:
    // 0x216668: 0x7f590190  sq          $t9, 0x190($k0)
    ctx->pc = 0x216668u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 400), GPR_VEC(ctx, 25));
label_21666c:
    // 0x21666c: 0x7f5c01c0  sq          $gp, 0x1C0($k0)
    ctx->pc = 0x21666cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 448), GPR_VEC(ctx, 28));
label_216670:
    // 0x216670: 0x7f5d01d0  sq          $sp, 0x1D0($k0)
    ctx->pc = 0x216670u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 464), GPR_VEC(ctx, 29));
label_216674:
    // 0x216674: 0x7f5e01e0  sq          $fp, 0x1E0($k0)
    ctx->pc = 0x216674u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 480), GPR_VEC(ctx, 30));
label_216678:
    // 0x216678: 0x7f5f01f0  sq          $ra, 0x1F0($k0)
    ctx->pc = 0x216678u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 496), GPR_VEC(ctx, 31));
label_21667c:
    // 0x21667c: 0x1010  mfhi        $v0
    ctx->pc = 0x21667cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_216680:
    // 0x216680: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x216680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_216684:
    // 0x216684: 0xfc2216c0  sd          $v0, 0x16C0($at)
    ctx->pc = 0x216684u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5824), GPR_U64(ctx, 2));
label_216688:
    // 0x216688: 0x70001010  mfhi1       $v0
    ctx->pc = 0x216688u;
    SET_GPR_U64(ctx, 2, ctx->hi1);
label_21668c:
    // 0x21668c: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x21668cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_216690:
    // 0x216690: 0xfc2216c8  sd          $v0, 0x16C8($at)
    ctx->pc = 0x216690u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5832), GPR_U64(ctx, 2));
label_216694:
    // 0x216694: 0x1012  mflo        $v0
    ctx->pc = 0x216694u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_216698:
    // 0x216698: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x216698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_21669c:
    // 0x21669c: 0xfc2216d0  sd          $v0, 0x16D0($at)
    ctx->pc = 0x21669cu;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5840), GPR_U64(ctx, 2));
label_2166a0:
    // 0x2166a0: 0x70001012  mflo1       $v0
    ctx->pc = 0x2166a0u;
    SET_GPR_U64(ctx, 2, ctx->lo1);
label_2166a4:
    // 0x2166a4: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x2166a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_2166a8:
    // 0x2166a8: 0xfc2216d8  sd          $v0, 0x16D8($at)
    ctx->pc = 0x2166a8u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5848), GPR_U64(ctx, 2));
label_2166ac:
    // 0x2166ac: 0x1028  mfsa        $v0
    ctx->pc = 0x2166acu;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_2166b0:
    // 0x2166b0: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x2166b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_2166b4:
    // 0x2166b4: 0xfc2216e0  sd          $v0, 0x16E0($at)
    ctx->pc = 0x2166b4u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5856), GPR_U64(ctx, 2));
label_2166b8:
    // 0x2166b8: 0x40046000  mfc0        $a0, Status
    ctx->pc = 0x2166b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_status);
label_2166bc:
    // 0x2166bc: 0x40056800  mfc0        $a1, Cause
    ctx->pc = 0x2166bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ctx->cop0_cause);
label_2166c0:
    // 0x2166c0: 0x40067000  mfc0        $a2, EPC
    ctx->pc = 0x2166c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ctx->cop0_epc);
label_2166c4:
    // 0x2166c4: 0x40074000  mfc0        $a3, BadVaddr
    ctx->pc = 0x2166c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ctx->cop0_badvaddr);
label_2166c8:
    // 0x2166c8: 0x4008b800  mfc0        $t0, Reserved23
    ctx->pc = 0x2166c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_badpaddr);
label_2166cc:
    // 0x2166cc: 0x3c090046  lui         $t1, 0x46
    ctx->pc = 0x2166ccu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)70 << 16));
label_2166d0:
    // 0x2166d0: 0x252914c0  addiu       $t1, $t1, 0x14C0
    ctx->pc = 0x2166d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5312));
label_2166d4:
    // 0x2166d4: 0x3c010021  lui         $at, 0x21
    ctx->pc = 0x2166d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)33 << 16));
label_2166d8:
    // 0x2166d8: 0x242166fc  addiu       $at, $at, 0x66FC
    ctx->pc = 0x2166d8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), 26364));
label_2166dc:
    // 0x2166dc: 0x40817000  mtc0        $at, EPC
    ctx->pc = 0x2166dcu;
    ctx->cop0_epc = GPR_U32(ctx, 1);
label_2166e0:
    // 0x2166e0: 0x40f  sync.p
    ctx->pc = 0x2166e0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2166e4:
    // 0x2166e4: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x2166e4u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_2166e8:
    // 0x2166e8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2166e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2166ec:
    // 0x2166ec: 0x220824  and         $at, $at, $v0
    ctx->pc = 0x2166ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 2));
label_2166f0:
    // 0x2166f0: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x2166f0u;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_2166f4:
    // 0x2166f4: 0x40f  sync.p
    ctx->pc = 0x2166f4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2166f8:
    // 0x2166f8: 0x42000018  eret
    ctx->pc = 0x2166f8u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_2166fc:
    // 0x2166fc: 0x30a2007c  andi        $v0, $a1, 0x7C
    ctx->pc = 0x2166fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)124);
label_216700:
    // 0x216700: 0x3c010034  lui         $at, 0x34
    ctx->pc = 0x216700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)52 << 16));
label_216704:
    // 0x216704: 0x220821  addu        $at, $at, $v0
    ctx->pc = 0x216704u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
label_216708:
    // 0x216708: 0x8c215888  lw          $at, 0x5888($at)
    ctx->pc = 0x216708u;
    SET_GPR_S32(ctx, 1, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 22664)));
label_21670c:
    // 0x21670c: 0x3c1d0046  lui         $sp, 0x46
    ctx->pc = 0x21670cu;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)70 << 16));
label_216710:
    // 0x216710: 0x20f809  jalr        $at
label_216714:
    if (ctx->pc == 0x216714u) {
        ctx->pc = 0x216714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216710u;
        // 0x216714: 0x27bd14c0  addiu       $sp, $sp, 0x14C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x216718u;
        goto label_216718;
    }
    ctx->pc = 0x216710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x216718u);
        ctx->pc = 0x216714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216710u;
        // 0x216714: 0x27bd14c0  addiu       $sp, $sp, 0x14C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5312));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216710u, 0x216718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x216718u;
label_216718:
    // 0x216718: 0x3ffffcd  break       1023, 1023
    ctx->pc = 0x216718u;
    runtime->handleBreak(rdram, ctx);
label_21671c:
    // 0x21671c: 0x0  nop
    ctx->pc = 0x21671cu;
    // NOP
    ctx->pc = 0x216720u;
}
