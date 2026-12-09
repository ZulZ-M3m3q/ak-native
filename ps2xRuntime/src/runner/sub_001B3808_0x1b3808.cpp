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

// Function: sub_001B3808
// Address: 0x1b3808 - 0x1b3998
void sub_001B3808_0x1b3808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3808_0x1b3808");
#endif

    switch (ctx->pc) {
        case 0x1b3808u: goto label_1b3808;
        case 0x1b380cu: goto label_1b380c;
        case 0x1b3810u: goto label_1b3810;
        case 0x1b3814u: goto label_1b3814;
        case 0x1b3818u: goto label_1b3818;
        case 0x1b381cu: goto label_1b381c;
        case 0x1b3820u: goto label_1b3820;
        case 0x1b3824u: goto label_1b3824;
        case 0x1b3828u: goto label_1b3828;
        case 0x1b382cu: goto label_1b382c;
        case 0x1b3830u: goto label_1b3830;
        case 0x1b3834u: goto label_1b3834;
        case 0x1b3838u: goto label_1b3838;
        case 0x1b383cu: goto label_1b383c;
        case 0x1b3840u: goto label_1b3840;
        case 0x1b3844u: goto label_1b3844;
        case 0x1b3848u: goto label_1b3848;
        case 0x1b384cu: goto label_1b384c;
        case 0x1b3850u: goto label_1b3850;
        case 0x1b3854u: goto label_1b3854;
        case 0x1b3858u: goto label_1b3858;
        case 0x1b385cu: goto label_1b385c;
        case 0x1b3860u: goto label_1b3860;
        case 0x1b3864u: goto label_1b3864;
        case 0x1b3868u: goto label_1b3868;
        case 0x1b386cu: goto label_1b386c;
        case 0x1b3870u: goto label_1b3870;
        case 0x1b3874u: goto label_1b3874;
        case 0x1b3878u: goto label_1b3878;
        case 0x1b387cu: goto label_1b387c;
        case 0x1b3880u: goto label_1b3880;
        case 0x1b3884u: goto label_1b3884;
        case 0x1b3888u: goto label_1b3888;
        case 0x1b388cu: goto label_1b388c;
        case 0x1b3890u: goto label_1b3890;
        case 0x1b3894u: goto label_1b3894;
        case 0x1b3898u: goto label_1b3898;
        case 0x1b389cu: goto label_1b389c;
        case 0x1b38a0u: goto label_1b38a0;
        case 0x1b38a4u: goto label_1b38a4;
        case 0x1b38a8u: goto label_1b38a8;
        case 0x1b38acu: goto label_1b38ac;
        case 0x1b38b0u: goto label_1b38b0;
        case 0x1b38b4u: goto label_1b38b4;
        case 0x1b38b8u: goto label_1b38b8;
        case 0x1b38bcu: goto label_1b38bc;
        case 0x1b38c0u: goto label_1b38c0;
        case 0x1b38c4u: goto label_1b38c4;
        case 0x1b38c8u: goto label_1b38c8;
        case 0x1b38ccu: goto label_1b38cc;
        case 0x1b38d0u: goto label_1b38d0;
        case 0x1b38d4u: goto label_1b38d4;
        case 0x1b38d8u: goto label_1b38d8;
        case 0x1b38dcu: goto label_1b38dc;
        case 0x1b38e0u: goto label_1b38e0;
        case 0x1b38e4u: goto label_1b38e4;
        case 0x1b38e8u: goto label_1b38e8;
        case 0x1b38ecu: goto label_1b38ec;
        case 0x1b38f0u: goto label_1b38f0;
        case 0x1b38f4u: goto label_1b38f4;
        case 0x1b38f8u: goto label_1b38f8;
        case 0x1b38fcu: goto label_1b38fc;
        case 0x1b3900u: goto label_1b3900;
        case 0x1b3904u: goto label_1b3904;
        case 0x1b3908u: goto label_1b3908;
        case 0x1b390cu: goto label_1b390c;
        case 0x1b3910u: goto label_1b3910;
        case 0x1b3914u: goto label_1b3914;
        case 0x1b3918u: goto label_1b3918;
        case 0x1b391cu: goto label_1b391c;
        case 0x1b3920u: goto label_1b3920;
        case 0x1b3924u: goto label_1b3924;
        case 0x1b3928u: goto label_1b3928;
        case 0x1b392cu: goto label_1b392c;
        case 0x1b3930u: goto label_1b3930;
        case 0x1b3934u: goto label_1b3934;
        case 0x1b3938u: goto label_1b3938;
        case 0x1b393cu: goto label_1b393c;
        case 0x1b3940u: goto label_1b3940;
        case 0x1b3944u: goto label_1b3944;
        case 0x1b3948u: goto label_1b3948;
        case 0x1b394cu: goto label_1b394c;
        case 0x1b3950u: goto label_1b3950;
        case 0x1b3954u: goto label_1b3954;
        case 0x1b3958u: goto label_1b3958;
        case 0x1b395cu: goto label_1b395c;
        case 0x1b3960u: goto label_1b3960;
        case 0x1b3964u: goto label_1b3964;
        case 0x1b3968u: goto label_1b3968;
        case 0x1b396cu: goto label_1b396c;
        case 0x1b3970u: goto label_1b3970;
        case 0x1b3974u: goto label_1b3974;
        case 0x1b3978u: goto label_1b3978;
        case 0x1b397cu: goto label_1b397c;
        case 0x1b3980u: goto label_1b3980;
        case 0x1b3984u: goto label_1b3984;
        case 0x1b3988u: goto label_1b3988;
        case 0x1b398cu: goto label_1b398c;
        case 0x1b3990u: goto label_1b3990;
        case 0x1b3994u: goto label_1b3994;
        default: break;
    }

    ctx->pc = 0x1b3808u;

label_1b3808:
    // 0x1b3808: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b3808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b380c:
    // 0x1b380c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b380cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b3810:
    // 0x1b3810: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b3810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b3814:
    // 0x1b3814: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b3814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b3818:
    // 0x1b3818: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b3818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b381c:
    // 0x1b381c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b381cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b3820:
    // 0x1b3820: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b3820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b3824:
    // 0x1b3824: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x1b3824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_1b3828:
    // 0x1b3828: 0x10c0004f  beqz        $a2, . + 4 + (0x4F << 2)
label_1b382c:
    if (ctx->pc == 0x1B382Cu) {
        ctx->pc = 0x1B382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3828u;
        // 0x1b382c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3830u;
        goto label_1b3830;
    }
    ctx->pc = 0x1B3828u;
    {
        const bool branch_taken_0x1b3828 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3828u;
        // 0x1b382c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3828) {
            ctx->pc = 0x1B3968u;
            goto label_1b3968;
        }
    }
    ctx->pc = 0x1B3830u;
label_1b3830:
    // 0x1b3830: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1b3830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1b3834:
    // 0x1b3834: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1b3834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1b3838:
    // 0x1b3838: 0x40f809  jalr        $v0
label_1b383c:
    if (ctx->pc == 0x1B383Cu) {
        ctx->pc = 0x1B383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3838u;
        // 0x1b383c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3840u;
        goto label_1b3840;
    }
    ctx->pc = 0x1B3838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B3840u);
        ctx->pc = 0x1B383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3838u;
        // 0x1b383c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3838u, 0x1B3840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B3840u;
label_1b3840:
    // 0x1b3840: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_1b3844:
    if (ctx->pc == 0x1B3844u) {
        ctx->pc = 0x1B3844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3840u;
        // 0x1b3844: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3848u;
        goto label_1b3848;
    }
    ctx->pc = 0x1B3840u;
    {
        const bool branch_taken_0x1b3840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3840) {
            ctx->pc = 0x1B3844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3840u;
            // 0x1b3844: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B384Cu;
            goto label_1b384c;
        }
    }
    ctx->pc = 0x1B3848u;
label_1b3848:
    // 0x1b3848: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x1b3848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_1b384c:
    // 0x1b384c: 0x962f000c  lhu         $t7, 0xC($s1)
    ctx->pc = 0x1b384cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1b3850:
    // 0x1b3850: 0x5e0003f  bltz        $t7, . + 4 + (0x3F << 2)
label_1b3854:
    if (ctx->pc == 0x1B3854u) {
        ctx->pc = 0x1B3854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3850u;
        // 0x1b3854: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3858u;
        goto label_1b3858;
    }
    ctx->pc = 0x1B3850u;
    {
        const bool branch_taken_0x1b3850 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B3854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3850u;
        // 0x1b3854: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3850) {
            ctx->pc = 0x1B3950u;
            goto label_1b3950;
        }
    }
    ctx->pc = 0x1B3858u;
label_1b3858:
    // 0x1b3858: 0x448f6800  mtc1        $t7, $f13
    ctx->pc = 0x1b3858u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1b385c:
    // 0x1b385c: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x1b385cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_1b3860:
    // 0x1b3860: 0x962f000a  lhu         $t7, 0xA($s1)
    ctx->pc = 0x1b3860u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_1b3864:
    // 0x1b3864: 0x5e00034  bltz        $t7, . + 4 + (0x34 << 2)
label_1b3868:
    if (ctx->pc == 0x1B3868u) {
        ctx->pc = 0x1B3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3864u;
        // 0x1b3868: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B386Cu;
        goto label_1b386c;
    }
    ctx->pc = 0x1B3864u;
    {
        const bool branch_taken_0x1b3864 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3864u;
        // 0x1b3868: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3864) {
            ctx->pc = 0x1B3938u;
            goto label_1b3938;
        }
    }
    ctx->pc = 0x1B386Cu;
label_1b386c:
    // 0x1b386c: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x1b386cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1b3870:
    // 0x1b3870: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1b3870u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_1b3874:
    // 0x1b3874: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1b3874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_1b3878:
    // 0x1b3878: 0xc06409a  jal         func_190268
label_1b387c:
    if (ctx->pc == 0x1B387Cu) {
        ctx->pc = 0x1B387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3878u;
        // 0x1b387c: 0x24843c80  addiu       $a0, $a0, 0x3C80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3880u;
        goto label_1b3880;
    }
    ctx->pc = 0x1B3878u;
    SET_GPR_U32(ctx, 31, 0x1B3880u);
    ctx->pc = 0x1B387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3878u;
    // 0x1b387c: 0x24843c80  addiu       $a0, $a0, 0x3C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190268u, 0x1B3878u, 0x1B3880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3880u;
label_1b3880:
    // 0x1b3880: 0xc06ce66  jal         func_1B3998
label_1b3884:
    if (ctx->pc == 0x1B3884u) {
        ctx->pc = 0x1B3884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3880u;
        // 0x1b3884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3888u;
        goto label_1b3888;
    }
    ctx->pc = 0x1B3880u;
    SET_GPR_U32(ctx, 31, 0x1B3888u);
    ctx->pc = 0x1B3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3880u;
    // 0x1b3884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3998u, 0x1B3880u, 0x1B3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3888u;
label_1b3888:
    // 0x1b3888: 0x962f000c  lhu         $t7, 0xC($s1)
    ctx->pc = 0x1b3888u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1b388c:
    // 0x1b388c: 0x5e00024  bltz        $t7, . + 4 + (0x24 << 2)
label_1b3890:
    if (ctx->pc == 0x1B3890u) {
        ctx->pc = 0x1B3890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B388Cu;
        // 0x1b3890: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3894u;
        goto label_1b3894;
    }
    ctx->pc = 0x1B388Cu;
    {
        const bool branch_taken_0x1b388c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B3890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B388Cu;
        // 0x1b3890: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b388c) {
            ctx->pc = 0x1B3920u;
            goto label_1b3920;
        }
    }
    ctx->pc = 0x1B3894u;
label_1b3894:
    // 0x1b3894: 0x448f7800  mtc1        $t7, $f15
    ctx->pc = 0x1b3894u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_1b3898:
    // 0x1b3898: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x1b3898u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
label_1b389c:
    // 0x1b389c: 0x962f000a  lhu         $t7, 0xA($s1)
    ctx->pc = 0x1b389cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_1b38a0:
    // 0x1b38a0: 0x5e00019  bltz        $t7, . + 4 + (0x19 << 2)
label_1b38a4:
    if (ctx->pc == 0x1B38A4u) {
        ctx->pc = 0x1B38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B38A0u;
        // 0x1b38a4: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B38A8u;
        goto label_1b38a8;
    }
    ctx->pc = 0x1B38A0u;
    {
        const bool branch_taken_0x1b38a0 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B38A0u;
        // 0x1b38a4: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b38a0) {
            ctx->pc = 0x1B3908u;
            goto label_1b3908;
        }
    }
    ctx->pc = 0x1B38A8u;
label_1b38a8:
    // 0x1b38a8: 0x448f7000  mtc1        $t7, $f14
    ctx->pc = 0x1b38a8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1b38ac:
    // 0x1b38ac: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x1b38acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
label_1b38b0:
    // 0x1b38b0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b38b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1b38b4:
    // 0x1b38b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b38b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1b38b8:
    // 0x1b38b8: 0x25efbc34  addiu       $t7, $t7, -0x43CC
    ctx->pc = 0x1b38b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949940));
label_1b38bc:
    // 0x1b38bc: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1b38bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_1b38c0:
    // 0x1b38c0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1b38c0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
label_1b38c4:
    // 0x1b38c4: 0x24843c80  addiu       $a0, $a0, 0x3C80
    ctx->pc = 0x1b38c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
label_1b38c8:
    // 0x1b38c8: 0x46006406  mov.s       $f16, $f12
    ctx->pc = 0x1b38c8u;
    ctx->f[16] = FPU_MOV_S(ctx->f[12]);
label_1b38cc:
    // 0x1b38cc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b38ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_1b38d0:
    // 0x1b38d0: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x1b38d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
label_1b38d4:
    // 0x1b38d4: 0xc063fcc  jal         func_18FF30
label_1b38d8:
    if (ctx->pc == 0x1B38D8u) {
        ctx->pc = 0x1B38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B38D4u;
        // 0x1b38d8: 0x2610bb00  addiu       $s0, $s0, -0x4500 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B38DCu;
        goto label_1b38dc;
    }
    ctx->pc = 0x1B38D4u;
    SET_GPR_U32(ctx, 31, 0x1B38DCu);
    ctx->pc = 0x1B38D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38D4u;
    // 0x1b38d8: 0x2610bb00  addiu       $s0, $s0, -0x4500 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FF30u, 0x1B38D4u, 0x1B38DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38DCu;
label_1b38dc:
    // 0x1b38dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b38dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b38e0:
    // 0x1b38e0: 0xc06c06a  jal         func_1B01A8
label_1b38e4:
    if (ctx->pc == 0x1B38E4u) {
        ctx->pc = 0x1B38E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B38E0u;
        // 0x1b38e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B38E8u;
        goto label_1b38e8;
    }
    ctx->pc = 0x1B38E0u;
    SET_GPR_U32(ctx, 31, 0x1B38E8u);
    ctx->pc = 0x1B38E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38E0u;
    // 0x1b38e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B01A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B01A8u, 0x1B38E0u, 0x1B38E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38E8u;
label_1b38e8:
    // 0x1b38e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b38e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b38ec:
    // 0x1b38ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b38ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b38f0:
    // 0x1b38f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b38f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b38f4:
    // 0x1b38f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b38f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b38f8:
    // 0x1b38f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b38f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b38fc:
    // 0x1b38fc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b38fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b3900:
    // 0x1b3900: 0x806c080  j           func_1B0200
label_1b3904:
    if (ctx->pc == 0x1B3904u) {
        ctx->pc = 0x1B3904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3900u;
        // 0x1b3904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3908u;
        goto label_1b3908;
    }
    ctx->pc = 0x1B3900u;
    ctx->pc = 0x1B3904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3900u;
    // 0x1b3904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0200u, 0x1B3900u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B3908u;
label_1b3908:
    // 0x1b3908: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b3908u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1b390c:
    // 0x1b390c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b390cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1b3910:
    // 0x1b3910: 0x448f7000  mtc1        $t7, $f14
    ctx->pc = 0x1b3910u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1b3914:
    // 0x1b3914: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x1b3914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
label_1b3918:
    // 0x1b3918: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_1b391c:
    if (ctx->pc == 0x1B391Cu) {
        ctx->pc = 0x1B391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3918u;
        // 0x1b391c: 0x460e7380  add.s       $f14, $f14, $f14 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3920u;
        goto label_1b3920;
    }
    ctx->pc = 0x1B3918u;
    {
        const bool branch_taken_0x1b3918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3918u;
        // 0x1b391c: 0x460e7380  add.s       $f14, $f14, $f14 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3918) {
            ctx->pc = 0x1B38B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b38b0;
        }
    }
    ctx->pc = 0x1B3920u;
label_1b3920:
    // 0x1b3920: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b3920u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1b3924:
    // 0x1b3924: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b3924u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1b3928:
    // 0x1b3928: 0x448f7800  mtc1        $t7, $f15
    ctx->pc = 0x1b3928u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_1b392c:
    // 0x1b392c: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x1b392cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
label_1b3930:
    // 0x1b3930: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_1b3934:
    if (ctx->pc == 0x1B3934u) {
        ctx->pc = 0x1B3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3930u;
        // 0x1b3934: 0x460f7bc0  add.s       $f15, $f15, $f15 (Delay Slot)
        ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[15]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3938u;
        goto label_1b3938;
    }
    ctx->pc = 0x1B3930u;
    {
        const bool branch_taken_0x1b3930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3930u;
        // 0x1b3934: 0x460f7bc0  add.s       $f15, $f15, $f15 (Delay Slot)
        ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[15]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3930) {
            ctx->pc = 0x1B389Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b389c;
        }
    }
    ctx->pc = 0x1B3938u;
label_1b3938:
    // 0x1b3938: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b3938u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1b393c:
    // 0x1b393c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b393cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1b3940:
    // 0x1b3940: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x1b3940u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1b3944:
    // 0x1b3944: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1b3944u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_1b3948:
    // 0x1b3948: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_1b394c:
    if (ctx->pc == 0x1B394Cu) {
        ctx->pc = 0x1B394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3948u;
        // 0x1b394c: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3950u;
        goto label_1b3950;
    }
    ctx->pc = 0x1B3948u;
    {
        const bool branch_taken_0x1b3948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3948u;
        // 0x1b394c: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3948) {
            ctx->pc = 0x1B3874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3874;
        }
    }
    ctx->pc = 0x1B3950u;
label_1b3950:
    // 0x1b3950: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b3950u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1b3954:
    // 0x1b3954: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b3954u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1b3958:
    // 0x1b3958: 0x448f6800  mtc1        $t7, $f13
    ctx->pc = 0x1b3958u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1b395c:
    // 0x1b395c: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x1b395cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_1b3960:
    // 0x1b3960: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_1b3964:
    if (ctx->pc == 0x1B3964u) {
        ctx->pc = 0x1B3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3960u;
        // 0x1b3964: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3968u;
        goto label_1b3968;
    }
    ctx->pc = 0x1B3960u;
    {
        const bool branch_taken_0x1b3960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3960u;
        // 0x1b3964: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3960) {
            ctx->pc = 0x1B3860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3860;
        }
    }
    ctx->pc = 0x1B3968u;
label_1b3968:
    // 0x1b3968: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
label_1b396c:
    if (ctx->pc == 0x1B396Cu) {
        ctx->pc = 0x1B396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3968u;
        // 0x1b396c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3970u;
        goto label_1b3970;
    }
    ctx->pc = 0x1B3968u;
    {
        const bool branch_taken_0x1b3968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3968u;
        // 0x1b396c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3968) {
            ctx->pc = 0x1B384Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b384c;
        }
    }
    ctx->pc = 0x1B3970u;
label_1b3970:
    // 0x1b3970: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_1b3974:
    if (ctx->pc == 0x1B3974u) {
        ctx->pc = 0x1B3978u;
        goto label_1b3978;
    }
    ctx->pc = 0x1B3970u;
    {
        const bool branch_taken_0x1b3970 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3970) {
            ctx->pc = 0x1B3980u;
            goto label_1b3980;
        }
    }
    ctx->pc = 0x1B3978u;
label_1b3978:
    // 0x1b3978: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b3978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b397c:
    // 0x1b397c: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x1b397cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
label_1b3980:
    // 0x1b3980: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_1b3984:
    if (ctx->pc == 0x1B3984u) {
        ctx->pc = 0x1B3988u;
        goto label_1b3988;
    }
    ctx->pc = 0x1B3980u;
    {
        const bool branch_taken_0x1b3980 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3980) {
            ctx->pc = 0x1B3990u;
            goto label_1b3990;
        }
    }
    ctx->pc = 0x1B3988u;
label_1b3988:
    // 0x1b3988: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b3988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1b398c:
    // 0x1b398c: 0xaccf0000  sw          $t7, 0x0($a2)
    ctx->pc = 0x1b398cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
label_1b3990:
    // 0x1b3990: 0x3e00008  jr          $ra
label_1b3994:
    if (ctx->pc == 0x1B3994u) {
        ctx->pc = 0x1B3998u;
        goto label_fallthrough_0x1b3990;
    }
    ctx->pc = 0x1B3990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b3990:
    ctx->pc = 0x1B3998u;
}
