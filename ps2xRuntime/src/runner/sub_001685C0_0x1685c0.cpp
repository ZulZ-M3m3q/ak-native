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

// Function: sub_001685C0
// Address: 0x1685c0 - 0x168c88
void sub_001685C0_0x1685c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001685C0_0x1685c0");
#endif

    switch (ctx->pc) {
        case 0x1685f4u: goto label_1685f4;
        case 0x168600u: goto label_168600;
        case 0x16860cu: goto label_16860c;
        case 0x168618u: goto label_168618;
        case 0x168620u: goto label_168620;
        case 0x168628u: goto label_168628;
        case 0x168634u: goto label_168634;
        case 0x168640u: goto label_168640;
        case 0x168658u: goto label_168658;
        case 0x168660u: goto label_168660;
        case 0x16866cu: goto label_16866c;
        case 0x168678u: goto label_168678;
        case 0x168694u: goto label_168694;
        case 0x1686a0u: goto label_1686a0;
        case 0x1686b0u: goto label_1686b0;
        case 0x1686b8u: goto label_1686b8;
        case 0x1686c8u: goto label_1686c8;
        case 0x1686d0u: goto label_1686d0;
        case 0x1686e0u: goto label_1686e0;
        case 0x1686e8u: goto label_1686e8;
        case 0x1686f8u: goto label_1686f8;
        case 0x168700u: goto label_168700;
        case 0x168710u: goto label_168710;
        case 0x168718u: goto label_168718;
        case 0x168724u: goto label_168724;
        case 0x168738u: goto label_168738;
        case 0x168744u: goto label_168744;
        case 0x16874cu: goto label_16874c;
        case 0x168758u: goto label_168758;
        case 0x168764u: goto label_168764;
        case 0x168770u: goto label_168770;
        case 0x168788u: goto label_168788;
        case 0x168790u: goto label_168790;
        case 0x16879cu: goto label_16879c;
        case 0x1687a8u: goto label_1687a8;
        case 0x1687b4u: goto label_1687b4;
        case 0x1687ccu: goto label_1687cc;
        case 0x1687d4u: goto label_1687d4;
        case 0x1687e0u: goto label_1687e0;
        case 0x1687ecu: goto label_1687ec;
        case 0x1687f8u: goto label_1687f8;
        case 0x168810u: goto label_168810;
        case 0x168818u: goto label_168818;
        case 0x168824u: goto label_168824;
        case 0x168830u: goto label_168830;
        case 0x16883cu: goto label_16883c;
        case 0x168854u: goto label_168854;
        case 0x168860u: goto label_168860;
        case 0x168868u: goto label_168868;
        case 0x168874u: goto label_168874;
        case 0x168880u: goto label_168880;
        case 0x16888cu: goto label_16888c;
        case 0x1688a4u: goto label_1688a4;
        case 0x1688acu: goto label_1688ac;
        case 0x1688b8u: goto label_1688b8;
        case 0x1688c4u: goto label_1688c4;
        case 0x1688d0u: goto label_1688d0;
        case 0x1688e8u: goto label_1688e8;
        case 0x1688f0u: goto label_1688f0;
        case 0x1688fcu: goto label_1688fc;
        case 0x168908u: goto label_168908;
        case 0x168914u: goto label_168914;
        case 0x16892cu: goto label_16892c;
        case 0x168934u: goto label_168934;
        case 0x168940u: goto label_168940;
        case 0x16894cu: goto label_16894c;
        case 0x168958u: goto label_168958;
        case 0x168970u: goto label_168970;
        case 0x16899cu: goto label_16899c;
        case 0x1689a4u: goto label_1689a4;
        case 0x1689a8u: goto label_1689a8;
        case 0x1689b4u: goto label_1689b4;
        case 0x1689bcu: goto label_1689bc;
        case 0x1689c8u: goto label_1689c8;
        case 0x1689f0u: goto label_1689f0;
        case 0x168a10u: goto label_168a10;
        case 0x168a14u: goto label_168a14;
        case 0x168a1cu: goto label_168a1c;
        case 0x168a24u: goto label_168a24;
        case 0x168a48u: goto label_168a48;
        case 0x168a6cu: goto label_168a6c;
        case 0x168a8cu: goto label_168a8c;
        case 0x168a94u: goto label_168a94;
        case 0x168ab8u: goto label_168ab8;
        case 0x168adcu: goto label_168adc;
        case 0x168b04u: goto label_168b04;
        case 0x168b2cu: goto label_168b2c;
        case 0x168b50u: goto label_168b50;
        case 0x168b78u: goto label_168b78;
        case 0x168ba0u: goto label_168ba0;
        case 0x168bc8u: goto label_168bc8;
        case 0x168be8u: goto label_168be8;
        case 0x168bf0u: goto label_168bf0;
        case 0x168c14u: goto label_168c14;
        case 0x168c20u: goto label_168c20;
        default: break;
    }

    ctx->pc = 0x1685c0u;

    // 0x1685c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1685c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1685c4: 0xa080002c  sb          $zero, 0x2C($a0)
    ctx->pc = 0x1685c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x1685c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1685c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1685cc: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1685ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1685d0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1685d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1685d4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1685d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1685d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1685d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1685dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1685dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1685e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1685e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1685e4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1685e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1685e8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1685e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1685ec: 0xc059508  jal         func_165420
    ctx->pc = 0x1685ECu;
    SET_GPR_U32(ctx, 31, 0x1685F4u);
    ctx->pc = 0x1685F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1685ECu;
    // 0x1685f0: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x1685ECu, 0x1685F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1685F4u;
label_1685f4:
    // 0x1685f4: 0x26140040  addiu       $s4, $s0, 0x40
    ctx->pc = 0x1685f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1685f8: 0xc05950e  jal         func_165438
    ctx->pc = 0x1685F8u;
    SET_GPR_U32(ctx, 31, 0x168600u);
    ctx->pc = 0x1685FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1685F8u;
    // 0x1685fc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x1685F8u, 0x168600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168600u;
label_168600:
    // 0x168600: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x168600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168604: 0xc05951e  jal         func_165478
    ctx->pc = 0x168604u;
    SET_GPR_U32(ctx, 31, 0x16860Cu);
    ctx->pc = 0x168608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168604u;
    // 0x168608: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x168604u, 0x16860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16860Cu;
label_16860c:
    // 0x16860c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16860cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x168610: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168610u;
    SET_GPR_U32(ctx, 31, 0x168618u);
    ctx->pc = 0x168614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168610u;
    // 0x168614: 0x2484a800  addiu       $a0, $a0, -0x5800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168610u, 0x168618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168618u;
label_168618:
    // 0x168618: 0xc059524  jal         func_165490
    ctx->pc = 0x168618u;
    SET_GPR_U32(ctx, 31, 0x168620u);
    ctx->pc = 0x16861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168618u;
    // 0x16861c: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165490u, 0x168618u, 0x168620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168620u;
label_168620:
    // 0x168620: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168620u;
    SET_GPR_U32(ctx, 31, 0x168628u);
    ctx->pc = 0x168624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168620u;
    // 0x168624: 0xc60c0040  lwc1        $f12, 0x40($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168620u, 0x168628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168628u;
label_168628:
    // 0x168628: 0xc68c0004  lwc1        $f12, 0x4($s4)
    ctx->pc = 0x168628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16862c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x16862Cu;
    SET_GPR_U32(ctx, 31, 0x168634u);
    ctx->pc = 0x168630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16862Cu;
    // 0x168630: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x16862Cu, 0x168634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168634u;
label_168634:
    // 0x168634: 0xc68c0008  lwc1        $f12, 0x8($s4)
    ctx->pc = 0x168634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168638: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168638u;
    SET_GPR_U32(ctx, 31, 0x168640u);
    ctx->pc = 0x16863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168638u;
    // 0x16863c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168638u, 0x168640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168640u;
label_168640:
    // 0x168640: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x168640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x168644: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x168644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168648: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x168648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16864c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x16864cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168650: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168650u;
    SET_GPR_U32(ctx, 31, 0x168658u);
    ctx->pc = 0x168654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168650u;
    // 0x168654: 0x2484a818  addiu       $a0, $a0, -0x57E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168650u, 0x168658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168658u;
label_168658:
    // 0x168658: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168658u;
    SET_GPR_U32(ctx, 31, 0x168660u);
    ctx->pc = 0x16865Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168658u;
    // 0x16865c: 0xc68c0010  lwc1        $f12, 0x10($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168658u, 0x168660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168660u;
label_168660:
    // 0x168660: 0xc68c0014  lwc1        $f12, 0x14($s4)
    ctx->pc = 0x168660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168664: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168664u;
    SET_GPR_U32(ctx, 31, 0x16866Cu);
    ctx->pc = 0x168668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168664u;
    // 0x168668: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168664u, 0x16866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16866Cu;
label_16866c:
    // 0x16866c: 0xc68c0018  lwc1        $f12, 0x18($s4)
    ctx->pc = 0x16866cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168670: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168670u;
    SET_GPR_U32(ctx, 31, 0x168678u);
    ctx->pc = 0x168674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168670u;
    // 0x168674: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168670u, 0x168678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168678u;
label_168678:
    // 0x168678: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x168678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16867c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x16867cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168680: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x168680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168684: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x168684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168688: 0x2484a838  addiu       $a0, $a0, -0x57C8
    ctx->pc = 0x168688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944824));
    // 0x16868c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x16868Cu;
    SET_GPR_U32(ctx, 31, 0x168694u);
    ctx->pc = 0x168690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16868Cu;
    // 0x168690: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x16868Cu, 0x168694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168694u;
label_168694:
    // 0x168694: 0x2631a858  addiu       $s1, $s1, -0x57A8
    ctx->pc = 0x168694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944856));
    // 0x168698: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168698u;
    SET_GPR_U32(ctx, 31, 0x1686A0u);
    ctx->pc = 0x16869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168698u;
    // 0x16869c: 0xc68c001c  lwc1        $f12, 0x1C($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168698u, 0x1686A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686A0u;
label_1686a0:
    // 0x1686a0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1686a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1686a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1686a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1686a8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1686A8u;
    SET_GPR_U32(ctx, 31, 0x1686B0u);
    ctx->pc = 0x1686ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686A8u;
    // 0x1686ac: 0x2484a878  addiu       $a0, $a0, -0x5788 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1686A8u, 0x1686B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686B0u;
label_1686b0:
    // 0x1686b0: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1686B0u;
    SET_GPR_U32(ctx, 31, 0x1686B8u);
    ctx->pc = 0x1686B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686B0u;
    // 0x1686b4: 0xc68c0020  lwc1        $f12, 0x20($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1686B0u, 0x1686B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686B8u;
label_1686b8:
    // 0x1686b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1686b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1686bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1686bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1686c0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1686C0u;
    SET_GPR_U32(ctx, 31, 0x1686C8u);
    ctx->pc = 0x1686C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686C0u;
    // 0x1686c4: 0x2484a888  addiu       $a0, $a0, -0x5778 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1686C0u, 0x1686C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686C8u;
label_1686c8:
    // 0x1686c8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1686C8u;
    SET_GPR_U32(ctx, 31, 0x1686D0u);
    ctx->pc = 0x1686CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686C8u;
    // 0x1686cc: 0xc68c0024  lwc1        $f12, 0x24($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1686C8u, 0x1686D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686D0u;
label_1686d0:
    // 0x1686d0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1686d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1686d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1686d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1686d8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1686D8u;
    SET_GPR_U32(ctx, 31, 0x1686E0u);
    ctx->pc = 0x1686DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686D8u;
    // 0x1686dc: 0x2484a898  addiu       $a0, $a0, -0x5768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1686D8u, 0x1686E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686E0u;
label_1686e0:
    // 0x1686e0: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1686E0u;
    SET_GPR_U32(ctx, 31, 0x1686E8u);
    ctx->pc = 0x1686E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686E0u;
    // 0x1686e4: 0xc68c0028  lwc1        $f12, 0x28($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1686E0u, 0x1686E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686E8u;
label_1686e8:
    // 0x1686e8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1686e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1686ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1686ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1686f0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1686F0u;
    SET_GPR_U32(ctx, 31, 0x1686F8u);
    ctx->pc = 0x1686F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686F0u;
    // 0x1686f4: 0x2484a8a8  addiu       $a0, $a0, -0x5758 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1686F0u, 0x1686F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686F8u;
label_1686f8:
    // 0x1686f8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1686F8u;
    SET_GPR_U32(ctx, 31, 0x168700u);
    ctx->pc = 0x1686FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686F8u;
    // 0x1686fc: 0xc68c002c  lwc1        $f12, 0x2C($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1686F8u, 0x168700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168700u;
label_168700:
    // 0x168700: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x168700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x168704: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x168704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168708: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168708u;
    SET_GPR_U32(ctx, 31, 0x168710u);
    ctx->pc = 0x16870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168708u;
    // 0x16870c: 0x2484a8b8  addiu       $a0, $a0, -0x5748 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168708u, 0x168710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168710u;
label_168710:
    // 0x168710: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168710u;
    SET_GPR_U32(ctx, 31, 0x168718u);
    ctx->pc = 0x168714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168710u;
    // 0x168714: 0xc68c0030  lwc1        $f12, 0x30($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168710u, 0x168718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168718u;
label_168718:
    // 0x168718: 0xc68c0034  lwc1        $f12, 0x34($s4)
    ctx->pc = 0x168718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16871c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x16871Cu;
    SET_GPR_U32(ctx, 31, 0x168724u);
    ctx->pc = 0x168720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16871Cu;
    // 0x168720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x16871Cu, 0x168724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168724u;
label_168724:
    // 0x168724: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x168724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x168728: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x168728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16872c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16872cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168730: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168730u;
    SET_GPR_U32(ctx, 31, 0x168738u);
    ctx->pc = 0x168734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168730u;
    // 0x168734: 0x2484a8c8  addiu       $a0, $a0, -0x5738 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168730u, 0x168738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168738u;
label_168738:
    // 0x168738: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x168738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x16873c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x16873Cu;
    SET_GPR_U32(ctx, 31, 0x168744u);
    ctx->pc = 0x168740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16873Cu;
    // 0x168740: 0x2484afb0  addiu       $a0, $a0, -0x5050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x16873Cu, 0x168744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168744u;
label_168744:
    // 0x168744: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168744u;
    SET_GPR_U32(ctx, 31, 0x16874Cu);
    ctx->pc = 0x168748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168744u;
    // 0x168748: 0xc68c0040  lwc1        $f12, 0x40($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168744u, 0x16874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16874Cu;
label_16874c:
    // 0x16874c: 0xc68c0044  lwc1        $f12, 0x44($s4)
    ctx->pc = 0x16874cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168750: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168750u;
    SET_GPR_U32(ctx, 31, 0x168758u);
    ctx->pc = 0x168754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168750u;
    // 0x168754: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168750u, 0x168758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168758u;
label_168758:
    // 0x168758: 0xc68c0048  lwc1        $f12, 0x48($s4)
    ctx->pc = 0x168758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16875c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x16875Cu;
    SET_GPR_U32(ctx, 31, 0x168764u);
    ctx->pc = 0x168760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16875Cu;
    // 0x168760: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x16875Cu, 0x168764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168764u;
label_168764:
    // 0x168764: 0xc68c004c  lwc1        $f12, 0x4C($s4)
    ctx->pc = 0x168764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168768: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168768u;
    SET_GPR_U32(ctx, 31, 0x168770u);
    ctx->pc = 0x16876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168768u;
    // 0x16876c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168768u, 0x168770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168770u;
label_168770:
    // 0x168770: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x168770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168774: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x168774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168778: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x168778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16877c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x16877cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168780: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168780u;
    SET_GPR_U32(ctx, 31, 0x168788u);
    ctx->pc = 0x168784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168780u;
    // 0x168784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168780u, 0x168788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168788u;
label_168788:
    // 0x168788: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168788u;
    SET_GPR_U32(ctx, 31, 0x168790u);
    ctx->pc = 0x16878Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168788u;
    // 0x16878c: 0xc68c0050  lwc1        $f12, 0x50($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168788u, 0x168790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168790u;
label_168790:
    // 0x168790: 0xc68c0054  lwc1        $f12, 0x54($s4)
    ctx->pc = 0x168790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168794: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168794u;
    SET_GPR_U32(ctx, 31, 0x16879Cu);
    ctx->pc = 0x168798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168794u;
    // 0x168798: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168794u, 0x16879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16879Cu;
label_16879c:
    // 0x16879c: 0xc68c0058  lwc1        $f12, 0x58($s4)
    ctx->pc = 0x16879cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1687a0: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1687A0u;
    SET_GPR_U32(ctx, 31, 0x1687A8u);
    ctx->pc = 0x1687A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687A0u;
    // 0x1687a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1687A0u, 0x1687A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687A8u;
label_1687a8:
    // 0x1687a8: 0xc68c005c  lwc1        $f12, 0x5C($s4)
    ctx->pc = 0x1687a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1687ac: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1687ACu;
    SET_GPR_U32(ctx, 31, 0x1687B4u);
    ctx->pc = 0x1687B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687ACu;
    // 0x1687b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1687ACu, 0x1687B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687B4u;
label_1687b4:
    // 0x1687b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1687b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1687b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1687bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687c0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1687c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687c4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1687C4u;
    SET_GPR_U32(ctx, 31, 0x1687CCu);
    ctx->pc = 0x1687C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687C4u;
    // 0x1687c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1687C4u, 0x1687CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687CCu;
label_1687cc:
    // 0x1687cc: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1687CCu;
    SET_GPR_U32(ctx, 31, 0x1687D4u);
    ctx->pc = 0x1687D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687CCu;
    // 0x1687d0: 0xc68c0060  lwc1        $f12, 0x60($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1687CCu, 0x1687D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687D4u;
label_1687d4:
    // 0x1687d4: 0xc68c0064  lwc1        $f12, 0x64($s4)
    ctx->pc = 0x1687d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1687d8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1687D8u;
    SET_GPR_U32(ctx, 31, 0x1687E0u);
    ctx->pc = 0x1687DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687D8u;
    // 0x1687dc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1687D8u, 0x1687E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687E0u;
label_1687e0:
    // 0x1687e0: 0xc68c0068  lwc1        $f12, 0x68($s4)
    ctx->pc = 0x1687e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1687e4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1687E4u;
    SET_GPR_U32(ctx, 31, 0x1687ECu);
    ctx->pc = 0x1687E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687E4u;
    // 0x1687e8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1687E4u, 0x1687ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687ECu;
label_1687ec:
    // 0x1687ec: 0xc68c006c  lwc1        $f12, 0x6C($s4)
    ctx->pc = 0x1687ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1687f0: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1687F0u;
    SET_GPR_U32(ctx, 31, 0x1687F8u);
    ctx->pc = 0x1687F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687F0u;
    // 0x1687f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1687F0u, 0x1687F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687F8u;
label_1687f8:
    // 0x1687f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1687f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1687fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168800: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x168800u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168804: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x168804u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168808: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168808u;
    SET_GPR_U32(ctx, 31, 0x168810u);
    ctx->pc = 0x16880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168808u;
    // 0x16880c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168808u, 0x168810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168810u;
label_168810:
    // 0x168810: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168810u;
    SET_GPR_U32(ctx, 31, 0x168818u);
    ctx->pc = 0x168814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168810u;
    // 0x168814: 0xc68c0070  lwc1        $f12, 0x70($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168810u, 0x168818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168818u;
label_168818:
    // 0x168818: 0xc68c0074  lwc1        $f12, 0x74($s4)
    ctx->pc = 0x168818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16881c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x16881Cu;
    SET_GPR_U32(ctx, 31, 0x168824u);
    ctx->pc = 0x168820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16881Cu;
    // 0x168820: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x16881Cu, 0x168824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168824u;
label_168824:
    // 0x168824: 0xc68c0078  lwc1        $f12, 0x78($s4)
    ctx->pc = 0x168824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168828: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168828u;
    SET_GPR_U32(ctx, 31, 0x168830u);
    ctx->pc = 0x16882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168828u;
    // 0x16882c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168828u, 0x168830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168830u;
label_168830:
    // 0x168830: 0xc68c007c  lwc1        $f12, 0x7C($s4)
    ctx->pc = 0x168830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168834: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168834u;
    SET_GPR_U32(ctx, 31, 0x16883Cu);
    ctx->pc = 0x168838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168834u;
    // 0x168838: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168834u, 0x16883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16883Cu;
label_16883c:
    // 0x16883c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16883cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168840: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x168840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168844: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x168844u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168848: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x168848u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16884c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x16884Cu;
    SET_GPR_U32(ctx, 31, 0x168854u);
    ctx->pc = 0x168850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16884Cu;
    // 0x168850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x16884Cu, 0x168854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168854u;
label_168854:
    // 0x168854: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x168854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x168858: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168858u;
    SET_GPR_U32(ctx, 31, 0x168860u);
    ctx->pc = 0x16885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168858u;
    // 0x16885c: 0x2484afb8  addiu       $a0, $a0, -0x5048 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168858u, 0x168860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168860u;
label_168860:
    // 0x168860: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168860u;
    SET_GPR_U32(ctx, 31, 0x168868u);
    ctx->pc = 0x168864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168860u;
    // 0x168864: 0xc68c0080  lwc1        $f12, 0x80($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168860u, 0x168868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168868u;
label_168868:
    // 0x168868: 0xc68c0084  lwc1        $f12, 0x84($s4)
    ctx->pc = 0x168868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16886c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x16886Cu;
    SET_GPR_U32(ctx, 31, 0x168874u);
    ctx->pc = 0x168870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16886Cu;
    // 0x168870: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x16886Cu, 0x168874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168874u;
label_168874:
    // 0x168874: 0xc68c0088  lwc1        $f12, 0x88($s4)
    ctx->pc = 0x168874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168878: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168878u;
    SET_GPR_U32(ctx, 31, 0x168880u);
    ctx->pc = 0x16887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168878u;
    // 0x16887c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168878u, 0x168880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168880u;
label_168880:
    // 0x168880: 0xc68c008c  lwc1        $f12, 0x8C($s4)
    ctx->pc = 0x168880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168884: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168884u;
    SET_GPR_U32(ctx, 31, 0x16888Cu);
    ctx->pc = 0x168888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168884u;
    // 0x168888: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168884u, 0x16888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16888Cu;
label_16888c:
    // 0x16888c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16888cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168890: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x168890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168894: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x168894u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168898: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x168898u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16889c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x16889Cu;
    SET_GPR_U32(ctx, 31, 0x1688A4u);
    ctx->pc = 0x1688A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16889Cu;
    // 0x1688a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x16889Cu, 0x1688A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688A4u;
label_1688a4:
    // 0x1688a4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1688A4u;
    SET_GPR_U32(ctx, 31, 0x1688ACu);
    ctx->pc = 0x1688A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688A4u;
    // 0x1688a8: 0xc68c0090  lwc1        $f12, 0x90($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1688A4u, 0x1688ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688ACu;
label_1688ac:
    // 0x1688ac: 0xc68c0094  lwc1        $f12, 0x94($s4)
    ctx->pc = 0x1688acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1688b0: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1688B0u;
    SET_GPR_U32(ctx, 31, 0x1688B8u);
    ctx->pc = 0x1688B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688B0u;
    // 0x1688b4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1688B0u, 0x1688B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688B8u;
label_1688b8:
    // 0x1688b8: 0xc68c0098  lwc1        $f12, 0x98($s4)
    ctx->pc = 0x1688b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1688bc: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1688BCu;
    SET_GPR_U32(ctx, 31, 0x1688C4u);
    ctx->pc = 0x1688C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688BCu;
    // 0x1688c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1688BCu, 0x1688C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688C4u;
label_1688c4:
    // 0x1688c4: 0xc68c009c  lwc1        $f12, 0x9C($s4)
    ctx->pc = 0x1688c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1688c8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1688C8u;
    SET_GPR_U32(ctx, 31, 0x1688D0u);
    ctx->pc = 0x1688CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688C8u;
    // 0x1688cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1688C8u, 0x1688D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688D0u;
label_1688d0:
    // 0x1688d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1688d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1688d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1688d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1688d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1688d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1688dc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1688dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1688e0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1688E0u;
    SET_GPR_U32(ctx, 31, 0x1688E8u);
    ctx->pc = 0x1688E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688E0u;
    // 0x1688e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1688E0u, 0x1688E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688E8u;
label_1688e8:
    // 0x1688e8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1688E8u;
    SET_GPR_U32(ctx, 31, 0x1688F0u);
    ctx->pc = 0x1688ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688E8u;
    // 0x1688ec: 0xc68c00a0  lwc1        $f12, 0xA0($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1688E8u, 0x1688F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688F0u;
label_1688f0:
    // 0x1688f0: 0xc68c00a4  lwc1        $f12, 0xA4($s4)
    ctx->pc = 0x1688f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1688f4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1688F4u;
    SET_GPR_U32(ctx, 31, 0x1688FCu);
    ctx->pc = 0x1688F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688F4u;
    // 0x1688f8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1688F4u, 0x1688FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688FCu;
label_1688fc:
    // 0x1688fc: 0xc68c00a8  lwc1        $f12, 0xA8($s4)
    ctx->pc = 0x1688fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168900: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168900u;
    SET_GPR_U32(ctx, 31, 0x168908u);
    ctx->pc = 0x168904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168900u;
    // 0x168904: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168900u, 0x168908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168908u;
label_168908:
    // 0x168908: 0xc68c00ac  lwc1        $f12, 0xAC($s4)
    ctx->pc = 0x168908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16890c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x16890Cu;
    SET_GPR_U32(ctx, 31, 0x168914u);
    ctx->pc = 0x168910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16890Cu;
    // 0x168910: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x16890Cu, 0x168914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168914u;
label_168914:
    // 0x168914: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x168914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168918: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x168918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16891c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x16891cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168920: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x168920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168924: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168924u;
    SET_GPR_U32(ctx, 31, 0x16892Cu);
    ctx->pc = 0x168928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168924u;
    // 0x168928: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168924u, 0x16892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16892Cu;
label_16892c:
    // 0x16892c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x16892Cu;
    SET_GPR_U32(ctx, 31, 0x168934u);
    ctx->pc = 0x168930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16892Cu;
    // 0x168930: 0xc68c00b0  lwc1        $f12, 0xB0($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x16892Cu, 0x168934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168934u;
label_168934:
    // 0x168934: 0xc68c00b4  lwc1        $f12, 0xB4($s4)
    ctx->pc = 0x168934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168938: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168938u;
    SET_GPR_U32(ctx, 31, 0x168940u);
    ctx->pc = 0x16893Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168938u;
    // 0x16893c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168938u, 0x168940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168940u;
label_168940:
    // 0x168940: 0xc68c00b8  lwc1        $f12, 0xB8($s4)
    ctx->pc = 0x168940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168944: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168944u;
    SET_GPR_U32(ctx, 31, 0x16894Cu);
    ctx->pc = 0x168948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168944u;
    // 0x168948: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168944u, 0x16894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16894Cu;
label_16894c:
    // 0x16894c: 0xc68c00bc  lwc1        $f12, 0xBC($s4)
    ctx->pc = 0x16894cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168950: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168950u;
    SET_GPR_U32(ctx, 31, 0x168958u);
    ctx->pc = 0x168954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168950u;
    // 0x168954: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168950u, 0x168958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168958u;
label_168958:
    // 0x168958: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x168958u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16895c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16895cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168960: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x168960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168964: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x168964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168968: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168968u;
    SET_GPR_U32(ctx, 31, 0x168970u);
    ctx->pc = 0x16896Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168968u;
    // 0x16896c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168968u, 0x168970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168970u;
label_168970:
    // 0x168970: 0x8f8f9438  lw          $t7, -0x6BC8($gp)
    ctx->pc = 0x168970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939704)));
    // 0x168974: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x168974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x168978: 0x2dee000f  sltiu       $t6, $t7, 0xF
    ctx->pc = 0x168978u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x16897c: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x16897Cu;
    {
        const bool branch_taken_0x16897c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x168980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16897Cu;
        // 0x168980: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16897c) {
            ctx->pc = 0x1689A4u;
            goto label_1689a4;
        }
    }
    ctx->pc = 0x168984u;
    // 0x168984: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x168984u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x168988: 0x25cea8fc  addiu       $t6, $t6, -0x5704
    ctx->pc = 0x168988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945020));
    // 0x16898c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16898cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x168990: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x168990u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x168994: 0x1a00008  jr          $t5
    ctx->pc = 0x168994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x16899Cu: goto label_16899c;
            case 0x1689F0u: goto label_1689f0;
            case 0x168A24u: goto label_168a24;
            case 0x168A48u: goto label_168a48;
            case 0x168A6Cu: goto label_168a6c;
            case 0x168A94u: goto label_168a94;
            case 0x168AB8u: goto label_168ab8;
            case 0x168ADCu: goto label_168adc;
            case 0x168B04u: goto label_168b04;
            case 0x168B50u: goto label_168b50;
            case 0x168B78u: goto label_168b78;
            case 0x168BA0u: goto label_168ba0;
            case 0x168BC8u: goto label_168bc8;
            case 0x168BF0u: goto label_168bf0;
            case 0x168C14u: goto label_168c14;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168994u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16899Cu;
label_16899c:
    // 0x16899c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x16899cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1689a0: 0xaf8f9438  sw          $t7, -0x6BC8($gp)
    ctx->pc = 0x1689a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939704), GPR_U32(ctx, 15));
label_1689a4:
    // 0x1689a4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1689a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1689a8:
    // 0x1689a8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1689a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1689ac: 0xc059508  jal         func_165420
    ctx->pc = 0x1689ACu;
    SET_GPR_U32(ctx, 31, 0x1689B4u);
    ctx->pc = 0x1689B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1689ACu;
    // 0x1689b0: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x1689ACu, 0x1689B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1689B4u;
label_1689b4:
    // 0x1689b4: 0xc05950e  jal         func_165438
    ctx->pc = 0x1689B4u;
    SET_GPR_U32(ctx, 31, 0x1689BCu);
    ctx->pc = 0x1689B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1689B4u;
    // 0x1689b8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x1689B4u, 0x1689BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1689BCu;
label_1689bc:
    // 0x1689bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1689bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1689c0: 0xc05951e  jal         func_165478
    ctx->pc = 0x1689C0u;
    SET_GPR_U32(ctx, 31, 0x1689C8u);
    ctx->pc = 0x1689C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1689C0u;
    // 0x1689c4: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x1689C0u, 0x1689C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1689C8u;
label_1689c8:
    // 0x1689c8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1689c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1689cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1689ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1689d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1689d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1689d4: 0x2484a8e0  addiu       $a0, $a0, -0x5720
    ctx->pc = 0x1689d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944992));
    // 0x1689d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1689d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1689dc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1689dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1689e0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1689e0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1689e4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1689e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1689e8: 0x80594e8  j           func_1653A0
    ctx->pc = 0x1689E8u;
    ctx->pc = 0x1689ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1689E8u;
    // 0x1689ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1689F0u;
label_1689f0:
    // 0x1689f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1689f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1689f4: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x1689f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x1689f8: 0x25efafd0  addiu       $t7, $t7, -0x5030
    ctx->pc = 0x1689f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946768));
    // 0x1689fc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1689fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168a00: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168a00u;
    { uint32_t bits = FAST_READ32(0x37AFD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168a04: 0x24e7afc0  addiu       $a3, $a3, -0x5040
    ctx->pc = 0x168a04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946752));
    // 0x168a08: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168a0c: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x168a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_168a10:
    // 0x168a10: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x168a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_168a14:
    // 0x168a14: 0xc05a108  jal         func_168420
    ctx->pc = 0x168A14u;
    SET_GPR_U32(ctx, 31, 0x168A1Cu);
    ctx->pc = 0x168420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168420u, 0x168A14u, 0x168A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168A1Cu;
label_168a1c:
    // 0x168a1c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x168A1Cu;
    {
        const bool branch_taken_0x168a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A1Cu;
        // 0x168a20: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168a1c) {
            ctx->pc = 0x1689A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1689a8;
        }
    }
    ctx->pc = 0x168A24u;
label_168a24:
    // 0x168a24: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168a24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168a28: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168a28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168a2c: 0x25efafd0  addiu       $t7, $t7, -0x5030
    ctx->pc = 0x168a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946768));
    // 0x168a30: 0x26880004  addiu       $t0, $s4, 0x4
    ctx->pc = 0x168a30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x168a34: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168a34u;
    { uint32_t bits = FAST_READ32(0x37AFD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168a38: 0x24e7afc0  addiu       $a3, $a3, -0x5040
    ctx->pc = 0x168a38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946752));
    // 0x168a3c: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168a40: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x168A40u;
    {
        const bool branch_taken_0x168a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A40u;
        // 0x168a44: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168a40) {
            ctx->pc = 0x168A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a10;
        }
    }
    ctx->pc = 0x168A48u;
label_168a48:
    // 0x168a48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168a48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168a4c: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168a50: 0x25efafd0  addiu       $t7, $t7, -0x5030
    ctx->pc = 0x168a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946768));
    // 0x168a54: 0x26880008  addiu       $t0, $s4, 0x8
    ctx->pc = 0x168a54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x168a58: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168a58u;
    { uint32_t bits = FAST_READ32(0x37AFD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168a5c: 0x24e7afc0  addiu       $a3, $a3, -0x5040
    ctx->pc = 0x168a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946752));
    // 0x168a60: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168a64: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x168A64u;
    {
        const bool branch_taken_0x168a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A64u;
        // 0x168a68: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168a64) {
            ctx->pc = 0x168A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a10;
        }
    }
    ctx->pc = 0x168A6Cu;
label_168a6c:
    // 0x168a6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168a70: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168a70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168a74: 0x25efafd4  addiu       $t7, $t7, -0x502C
    ctx->pc = 0x168a74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946772));
    // 0x168a78: 0x26880010  addiu       $t0, $s4, 0x10
    ctx->pc = 0x168a78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x168a7c: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168a7cu;
    { uint32_t bits = FAST_READ32(0x37AFD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168a80: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168a80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168a84: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168a88: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x168a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_168a8c:
    // 0x168a8c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x168A8Cu;
    {
        const bool branch_taken_0x168a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A8Cu;
        // 0x168a90: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168a8c) {
            ctx->pc = 0x168A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a14;
        }
    }
    ctx->pc = 0x168A94u;
label_168a94:
    // 0x168a94: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168a94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168a98: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168a98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168a9c: 0x25efafd4  addiu       $t7, $t7, -0x502C
    ctx->pc = 0x168a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946772));
    // 0x168aa0: 0x26880014  addiu       $t0, $s4, 0x14
    ctx->pc = 0x168aa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x168aa4: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168aa4u;
    { uint32_t bits = FAST_READ32(0x37AFD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168aa8: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168aac: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168ab0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x168AB0u;
    {
        const bool branch_taken_0x168ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168AB0u;
        // 0x168ab4: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168ab0) {
            ctx->pc = 0x168A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a8c;
        }
    }
    ctx->pc = 0x168AB8u;
label_168ab8:
    // 0x168ab8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168abc: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168abcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168ac0: 0x25efafd4  addiu       $t7, $t7, -0x502C
    ctx->pc = 0x168ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946772));
    // 0x168ac4: 0x26880018  addiu       $t0, $s4, 0x18
    ctx->pc = 0x168ac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x168ac8: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168ac8u;
    { uint32_t bits = FAST_READ32(0x37AFD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168acc: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168accu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168ad0: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168ad4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x168AD4u;
    {
        const bool branch_taken_0x168ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168AD4u;
        // 0x168ad8: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168ad4) {
            ctx->pc = 0x168A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a8c;
        }
    }
    ctx->pc = 0x168ADCu;
label_168adc:
    // 0x168adc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168adcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168ae0: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168ae4: 0x25efafd8  addiu       $t7, $t7, -0x5028
    ctx->pc = 0x168ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946776));
    // 0x168ae8: 0x2688001c  addiu       $t0, $s4, 0x1C
    ctx->pc = 0x168ae8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    // 0x168aec: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168aecu;
    { uint32_t bits = FAST_READ32(0x37AFD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168af0: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168af4: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168af8: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x168af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x168afc: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x168AFCu;
    {
        const bool branch_taken_0x168afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168AFCu;
        // 0x168b00: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168afc) {
            ctx->pc = 0x168A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a14;
        }
    }
    ctx->pc = 0x168B04u;
label_168b04:
    // 0x168b04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168b04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168b08: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168b08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168b0c: 0x25efafd4  addiu       $t7, $t7, -0x502C
    ctx->pc = 0x168b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946772));
    // 0x168b10: 0x26880020  addiu       $t0, $s4, 0x20
    ctx->pc = 0x168b10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x168b14: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168b14u;
    { uint32_t bits = FAST_READ32(0x37AFD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168b18: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168b18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168b1c: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168b20: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x168b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x168b24: 0xc05a108  jal         func_168420
    ctx->pc = 0x168B24u;
    SET_GPR_U32(ctx, 31, 0x168B2Cu);
    ctx->pc = 0x168B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168B24u;
    // 0x168b28: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168420u, 0x168B24u, 0x168B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168B2Cu;
label_168b2c:
    // 0x168b2c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168b30: 0xc6810020  lwc1        $f1, 0x20($s4)
    ctx->pc = 0x168b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x168b34: 0x25efafdc  addiu       $t7, $t7, -0x5024
    ctx->pc = 0x168b34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946780));
    // 0x168b38: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x168b38u;
    { uint32_t bits = FAST_READ32(0x37AFDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x168b3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x168b3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x168b40: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x168B40u;
    {
        const bool branch_taken_0x168b40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x168b40) {
            ctx->pc = 0x168B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168B40u;
            // 0x168b44: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x168B48u;
            goto label_168b48;
        }
    }
    ctx->pc = 0x168B48u;
label_168b48:
    // 0x168b48: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x168B48u;
    {
        const bool branch_taken_0x168b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168B48u;
        // 0x168b4c: 0xe6800020  swc1        $f0, 0x20($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x168b48) {
            ctx->pc = 0x1689A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1689a4;
        }
    }
    ctx->pc = 0x168B50u;
label_168b50:
    // 0x168b50: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168b50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168b54: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168b54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168b58: 0x25efafd4  addiu       $t7, $t7, -0x502C
    ctx->pc = 0x168b58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946772));
    // 0x168b5c: 0x26880024  addiu       $t0, $s4, 0x24
    ctx->pc = 0x168b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 36));
    // 0x168b60: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168b60u;
    { uint32_t bits = FAST_READ32(0x37AFD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168b64: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168b68: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168b6c: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x168b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x168b70: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x168B70u;
    {
        const bool branch_taken_0x168b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168B70u;
        // 0x168b74: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168b70) {
            ctx->pc = 0x168A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a14;
        }
    }
    ctx->pc = 0x168B78u;
label_168b78:
    // 0x168b78: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168b78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168b7c: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168b80: 0x25efafd4  addiu       $t7, $t7, -0x502C
    ctx->pc = 0x168b80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946772));
    // 0x168b84: 0x26880028  addiu       $t0, $s4, 0x28
    ctx->pc = 0x168b84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    // 0x168b88: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168b88u;
    { uint32_t bits = FAST_READ32(0x37AFD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168b8c: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168b90: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168b94: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x168b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x168b98: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x168B98u;
    {
        const bool branch_taken_0x168b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168B98u;
        // 0x168b9c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168b98) {
            ctx->pc = 0x168A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a14;
        }
    }
    ctx->pc = 0x168BA0u;
label_168ba0:
    // 0x168ba0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168ba4: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168ba8: 0x25efafe0  addiu       $t7, $t7, -0x5020
    ctx->pc = 0x168ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946784));
    // 0x168bac: 0x2688002c  addiu       $t0, $s4, 0x2C
    ctx->pc = 0x168bacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x168bb0: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168bb0u;
    { uint32_t bits = FAST_READ32(0x37AFE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168bb4: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168bb8: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168bbc: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x168bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x168bc0: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x168BC0u;
    {
        const bool branch_taken_0x168bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168BC0u;
        // 0x168bc4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168bc0) {
            ctx->pc = 0x168A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a14;
        }
    }
    ctx->pc = 0x168BC8u;
label_168bc8:
    // 0x168bc8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168bcc: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168bccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168bd0: 0x25efafd4  addiu       $t7, $t7, -0x502C
    ctx->pc = 0x168bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946772));
    // 0x168bd4: 0x26880030  addiu       $t0, $s4, 0x30
    ctx->pc = 0x168bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x168bd8: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168bd8u;
    { uint32_t bits = FAST_READ32(0x37AFD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168bdc: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168be0: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168be4: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x168be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_168be8:
    // 0x168be8: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x168BE8u;
    {
        const bool branch_taken_0x168be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168BE8u;
        // 0x168bec: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168be8) {
            ctx->pc = 0x168A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168a14;
        }
    }
    ctx->pc = 0x168BF0u;
label_168bf0:
    // 0x168bf0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168bf4: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x168bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x168bf8: 0x25efafd4  addiu       $t7, $t7, -0x502C
    ctx->pc = 0x168bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946772));
    // 0x168bfc: 0x26880034  addiu       $t0, $s4, 0x34
    ctx->pc = 0x168bfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    // 0x168c00: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x168c00u;
    { uint32_t bits = FAST_READ32(0x37AFD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168c04: 0x24e7afc8  addiu       $a3, $a3, -0x5038
    ctx->pc = 0x168c04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946760));
    // 0x168c08: 0x27849438  addiu       $a0, $gp, -0x6BC8
    ctx->pc = 0x168c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939704));
    // 0x168c0c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x168C0Cu;
    {
        const bool branch_taken_0x168c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168C0Cu;
        // 0x168c10: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168c0c) {
            ctx->pc = 0x168BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168be8;
        }
    }
    ctx->pc = 0x168C14u;
label_168c14:
    // 0x168c14: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x168C14u;
    {
        const bool branch_taken_0x168c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168C14u;
        // 0x168c18: 0xaf809438  sw          $zero, -0x6BC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939704), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168c14) {
            ctx->pc = 0x1689A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1689a4;
        }
    }
    ctx->pc = 0x168C1Cu;
    // 0x168c1c: 0x0  nop
    ctx->pc = 0x168c1cu;
    // NOP
label_168c20:
    // 0x168c20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168c20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168c24: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x168c24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x168c28: 0x25efafe4  addiu       $t7, $t7, -0x501C
    ctx->pc = 0x168c28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946788));
    // 0x168c2c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x168c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x168c30: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x168c30u;
    { uint32_t bits = FAST_READ32(0x37AFE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x168c34: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x168c34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x168c38: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168c38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168c3c: 0xe4820028  swc1        $f2, 0x28($a0)
    ctx->pc = 0x168c3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x168c40: 0x25efafe8  addiu       $t7, $t7, -0x5018
    ctx->pc = 0x168c40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946792));
    // 0x168c44: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x168c44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x168c48: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x168c48u;
    { uint32_t bits = FAST_READ32(0x37AFE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x168c4c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x168c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x168c50: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168c50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168c54: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x168c54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x168c58: 0x25efafec  addiu       $t7, $t7, -0x5014
    ctx->pc = 0x168c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946796));
    // 0x168c5c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x168c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x168c60: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x168c60u;
    { uint32_t bits = FAST_READ32(0x37AFECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x168c64: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x168c64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x168c68: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168c68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168c6c: 0xe4810024  swc1        $f1, 0x24($a0)
    ctx->pc = 0x168c6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x168c70: 0x25efaff0  addiu       $t7, $t7, -0x5010
    ctx->pc = 0x168c70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946800));
    // 0x168c74: 0xe4820020  swc1        $f2, 0x20($a0)
    ctx->pc = 0x168c74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x168c78: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x168c78u;
    { uint32_t bits = FAST_READ32(0x37AFF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x168c7c: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x168c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x168c80: 0x3e00008  jr          $ra
    ctx->pc = 0x168C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168C80u;
        // 0x168c84: 0xe480002c  swc1        $f0, 0x2C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168C88u;
}
