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

// Function: sub_00259810
// Address: 0x259810 - 0x259ab0
void sub_00259810_0x259810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259810_0x259810");
#endif

    switch (ctx->pc) {
        case 0x259810u: goto label_259810;
        case 0x259814u: goto label_259814;
        case 0x259818u: goto label_259818;
        case 0x25981cu: goto label_25981c;
        case 0x259820u: goto label_259820;
        case 0x259824u: goto label_259824;
        case 0x259828u: goto label_259828;
        case 0x25982cu: goto label_25982c;
        case 0x259830u: goto label_259830;
        case 0x259834u: goto label_259834;
        case 0x259838u: goto label_259838;
        case 0x25983cu: goto label_25983c;
        case 0x259840u: goto label_259840;
        case 0x259844u: goto label_259844;
        case 0x259848u: goto label_259848;
        case 0x25984cu: goto label_25984c;
        case 0x259850u: goto label_259850;
        case 0x259854u: goto label_259854;
        case 0x259858u: goto label_259858;
        case 0x25985cu: goto label_25985c;
        case 0x259860u: goto label_259860;
        case 0x259864u: goto label_259864;
        case 0x259868u: goto label_259868;
        case 0x25986cu: goto label_25986c;
        case 0x259870u: goto label_259870;
        case 0x259874u: goto label_259874;
        case 0x259878u: goto label_259878;
        case 0x25987cu: goto label_25987c;
        case 0x259880u: goto label_259880;
        case 0x259884u: goto label_259884;
        case 0x259888u: goto label_259888;
        case 0x25988cu: goto label_25988c;
        case 0x259890u: goto label_259890;
        case 0x259894u: goto label_259894;
        case 0x259898u: goto label_259898;
        case 0x25989cu: goto label_25989c;
        case 0x2598a0u: goto label_2598a0;
        case 0x2598a4u: goto label_2598a4;
        case 0x2598a8u: goto label_2598a8;
        case 0x2598acu: goto label_2598ac;
        case 0x2598b0u: goto label_2598b0;
        case 0x2598b4u: goto label_2598b4;
        case 0x2598b8u: goto label_2598b8;
        case 0x2598bcu: goto label_2598bc;
        case 0x2598c0u: goto label_2598c0;
        case 0x2598c4u: goto label_2598c4;
        case 0x2598c8u: goto label_2598c8;
        case 0x2598ccu: goto label_2598cc;
        case 0x2598d0u: goto label_2598d0;
        case 0x2598d4u: goto label_2598d4;
        case 0x2598d8u: goto label_2598d8;
        case 0x2598dcu: goto label_2598dc;
        case 0x2598e0u: goto label_2598e0;
        case 0x2598e4u: goto label_2598e4;
        case 0x2598e8u: goto label_2598e8;
        case 0x2598ecu: goto label_2598ec;
        case 0x2598f0u: goto label_2598f0;
        case 0x2598f4u: goto label_2598f4;
        case 0x2598f8u: goto label_2598f8;
        case 0x2598fcu: goto label_2598fc;
        case 0x259900u: goto label_259900;
        case 0x259904u: goto label_259904;
        case 0x259908u: goto label_259908;
        case 0x25990cu: goto label_25990c;
        case 0x259910u: goto label_259910;
        case 0x259914u: goto label_259914;
        case 0x259918u: goto label_259918;
        case 0x25991cu: goto label_25991c;
        case 0x259920u: goto label_259920;
        case 0x259924u: goto label_259924;
        case 0x259928u: goto label_259928;
        case 0x25992cu: goto label_25992c;
        case 0x259930u: goto label_259930;
        case 0x259934u: goto label_259934;
        case 0x259938u: goto label_259938;
        case 0x25993cu: goto label_25993c;
        case 0x259940u: goto label_259940;
        case 0x259944u: goto label_259944;
        case 0x259948u: goto label_259948;
        case 0x25994cu: goto label_25994c;
        case 0x259950u: goto label_259950;
        case 0x259954u: goto label_259954;
        case 0x259958u: goto label_259958;
        case 0x25995cu: goto label_25995c;
        case 0x259960u: goto label_259960;
        case 0x259964u: goto label_259964;
        case 0x259968u: goto label_259968;
        case 0x25996cu: goto label_25996c;
        case 0x259970u: goto label_259970;
        case 0x259974u: goto label_259974;
        case 0x259978u: goto label_259978;
        case 0x25997cu: goto label_25997c;
        case 0x259980u: goto label_259980;
        case 0x259984u: goto label_259984;
        case 0x259988u: goto label_259988;
        case 0x25998cu: goto label_25998c;
        case 0x259990u: goto label_259990;
        case 0x259994u: goto label_259994;
        case 0x259998u: goto label_259998;
        case 0x25999cu: goto label_25999c;
        case 0x2599a0u: goto label_2599a0;
        case 0x2599a4u: goto label_2599a4;
        case 0x2599a8u: goto label_2599a8;
        case 0x2599acu: goto label_2599ac;
        case 0x2599b0u: goto label_2599b0;
        case 0x2599b4u: goto label_2599b4;
        case 0x2599b8u: goto label_2599b8;
        case 0x2599bcu: goto label_2599bc;
        case 0x2599c0u: goto label_2599c0;
        case 0x2599c4u: goto label_2599c4;
        case 0x2599c8u: goto label_2599c8;
        case 0x2599ccu: goto label_2599cc;
        case 0x2599d0u: goto label_2599d0;
        case 0x2599d4u: goto label_2599d4;
        case 0x2599d8u: goto label_2599d8;
        case 0x2599dcu: goto label_2599dc;
        case 0x2599e0u: goto label_2599e0;
        case 0x2599e4u: goto label_2599e4;
        case 0x2599e8u: goto label_2599e8;
        case 0x2599ecu: goto label_2599ec;
        case 0x2599f0u: goto label_2599f0;
        case 0x2599f4u: goto label_2599f4;
        case 0x2599f8u: goto label_2599f8;
        case 0x2599fcu: goto label_2599fc;
        case 0x259a00u: goto label_259a00;
        case 0x259a04u: goto label_259a04;
        case 0x259a08u: goto label_259a08;
        case 0x259a0cu: goto label_259a0c;
        case 0x259a10u: goto label_259a10;
        case 0x259a14u: goto label_259a14;
        case 0x259a18u: goto label_259a18;
        case 0x259a1cu: goto label_259a1c;
        case 0x259a20u: goto label_259a20;
        case 0x259a24u: goto label_259a24;
        case 0x259a28u: goto label_259a28;
        case 0x259a2cu: goto label_259a2c;
        case 0x259a30u: goto label_259a30;
        case 0x259a34u: goto label_259a34;
        case 0x259a38u: goto label_259a38;
        case 0x259a3cu: goto label_259a3c;
        case 0x259a40u: goto label_259a40;
        case 0x259a44u: goto label_259a44;
        case 0x259a48u: goto label_259a48;
        case 0x259a4cu: goto label_259a4c;
        case 0x259a50u: goto label_259a50;
        case 0x259a54u: goto label_259a54;
        case 0x259a58u: goto label_259a58;
        case 0x259a5cu: goto label_259a5c;
        case 0x259a60u: goto label_259a60;
        case 0x259a64u: goto label_259a64;
        case 0x259a68u: goto label_259a68;
        case 0x259a6cu: goto label_259a6c;
        case 0x259a70u: goto label_259a70;
        case 0x259a74u: goto label_259a74;
        case 0x259a78u: goto label_259a78;
        case 0x259a7cu: goto label_259a7c;
        case 0x259a80u: goto label_259a80;
        case 0x259a84u: goto label_259a84;
        case 0x259a88u: goto label_259a88;
        case 0x259a8cu: goto label_259a8c;
        case 0x259a90u: goto label_259a90;
        case 0x259a94u: goto label_259a94;
        case 0x259a98u: goto label_259a98;
        case 0x259a9cu: goto label_259a9c;
        case 0x259aa0u: goto label_259aa0;
        case 0x259aa4u: goto label_259aa4;
        case 0x259aa8u: goto label_259aa8;
        case 0x259aacu: goto label_259aac;
        default: break;
    }

    ctx->pc = 0x259810u;

label_259810:
    // 0x259810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_259814:
    // 0x259814: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_259818:
    // 0x259818: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x259818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_25981c:
    // 0x25981c: 0x25ef9f08  addiu       $t7, $t7, -0x60F8
    ctx->pc = 0x25981cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942472));
label_259820:
    // 0x259820: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_259824:
    // 0x259824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_259828:
    // 0x259828: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x259828u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_25982c:
    // 0x25982c: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x25982cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_259830:
    // 0x259830: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_259834:
    if (ctx->pc == 0x259834u) {
        ctx->pc = 0x259834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259830u;
        // 0x259834: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259838u;
        goto label_259838;
    }
    ctx->pc = 0x259830u;
    {
        const bool branch_taken_0x259830 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x259834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259830u;
        // 0x259834: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259830) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x259838u;
label_259838:
    // 0x259838: 0xc07ca16  jal         func_1F2858
label_25983c:
    if (ctx->pc == 0x25983Cu) {
        ctx->pc = 0x25983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259838u;
        // 0x25983c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259840u;
        goto label_259840;
    }
    ctx->pc = 0x259838u;
    SET_GPR_U32(ctx, 31, 0x259840u);
    ctx->pc = 0x25983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259838u;
    // 0x25983c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x259838u, 0x259840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259840u;
label_259840:
    // 0x259840: 0xc07b98c  jal         func_1EE630
label_259844:
    if (ctx->pc == 0x259844u) {
        ctx->pc = 0x259844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259840u;
        // 0x259844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259848u;
        goto label_259848;
    }
    ctx->pc = 0x259840u;
    SET_GPR_U32(ctx, 31, 0x259848u);
    ctx->pc = 0x259844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259840u;
    // 0x259844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259840u, 0x259848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259848u;
label_259848:
    // 0x259848: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25984c:
    // 0x25984c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25984cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_259850:
    // 0x259850: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x259850u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_259854:
    // 0x259854: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_259858:
    // 0x259858: 0x807ab4c  j           func_1EAD30
label_25985c:
    if (ctx->pc == 0x25985Cu) {
        ctx->pc = 0x25985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259858u;
        // 0x25985c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259860u;
        goto label_259860;
    }
    ctx->pc = 0x259858u;
    ctx->pc = 0x25985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259858u;
    // 0x25985c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x259860u;
label_259860:
    // 0x259860: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_259864:
    // 0x259864: 0xc07b98c  jal         func_1EE630
label_259868:
    if (ctx->pc == 0x259868u) {
        ctx->pc = 0x259868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259864u;
        // 0x259868: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25986Cu;
        goto label_25986c;
    }
    ctx->pc = 0x259864u;
    SET_GPR_U32(ctx, 31, 0x25986Cu);
    ctx->pc = 0x259868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259864u;
    // 0x259868: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259864u, 0x25986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25986Cu;
label_25986c:
    // 0x25986c: 0xc07e820  jal         func_1FA080
label_259870:
    if (ctx->pc == 0x259870u) {
        ctx->pc = 0x259870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25986Cu;
        // 0x259870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259874u;
        goto label_259874;
    }
    ctx->pc = 0x25986Cu;
    SET_GPR_U32(ctx, 31, 0x259874u);
    ctx->pc = 0x259870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25986Cu;
    // 0x259870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25986Cu, 0x259874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259874u;
label_259874:
    // 0x259874: 0x0  nop
    ctx->pc = 0x259874u;
    // NOP
label_259878:
    // 0x259878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25987c:
    // 0x25987c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25987cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_259880:
    // 0x259880: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x259880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_259884:
    // 0x259884: 0xc07b99c  jal         func_1EE670
label_259888:
    if (ctx->pc == 0x259888u) {
        ctx->pc = 0x259888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259884u;
        // 0x259888: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25988Cu;
        goto label_25988c;
    }
    ctx->pc = 0x259884u;
    SET_GPR_U32(ctx, 31, 0x25988Cu);
    ctx->pc = 0x259888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259884u;
    // 0x259888: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x259884u, 0x25988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25988Cu;
label_25988c:
    // 0x25988c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25988cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_259890:
    // 0x259890: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x259890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_259894:
    // 0x259894: 0x25ef9d28  addiu       $t7, $t7, -0x62D8
    ctx->pc = 0x259894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941992));
label_259898:
    // 0x259898: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x259898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_25989c:
    // 0x25989c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25989cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2598a0:
    // 0x2598a0: 0x3e00008  jr          $ra
label_2598a4:
    if (ctx->pc == 0x2598A4u) {
        ctx->pc = 0x2598A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598A0u;
        // 0x2598a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2598A8u;
        goto label_2598a8;
    }
    ctx->pc = 0x2598A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2598A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598A0u;
        // 0x2598a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2598A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2598A8u;
label_2598a8:
    // 0x2598a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2598a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2598ac:
    // 0x2598ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2598acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2598b0:
    // 0x2598b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2598b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2598b4:
    // 0x2598b4: 0xc07b99c  jal         func_1EE670
label_2598b8:
    if (ctx->pc == 0x2598B8u) {
        ctx->pc = 0x2598B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598B4u;
        // 0x2598b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2598BCu;
        goto label_2598bc;
    }
    ctx->pc = 0x2598B4u;
    SET_GPR_U32(ctx, 31, 0x2598BCu);
    ctx->pc = 0x2598B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2598B4u;
    // 0x2598b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x2598B4u, 0x2598BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2598BCu;
label_2598bc:
    // 0x2598bc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2598bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_2598c0:
    // 0x2598c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2598c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2598c4:
    // 0x2598c4: 0x25ef9d28  addiu       $t7, $t7, -0x62D8
    ctx->pc = 0x2598c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941992));
label_2598c8:
    // 0x2598c8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2598c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2598cc:
    // 0x2598cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2598ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2598d0:
    // 0x2598d0: 0x3e00008  jr          $ra
label_2598d4:
    if (ctx->pc == 0x2598D4u) {
        ctx->pc = 0x2598D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598D0u;
        // 0x2598d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2598D8u;
        goto label_2598d8;
    }
    ctx->pc = 0x2598D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2598D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598D0u;
        // 0x2598d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2598D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2598D8u;
label_2598d8:
    // 0x2598d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2598d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2598dc:
    // 0x2598dc: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x2598dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_2598e0:
    // 0x2598e0: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x2598e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_2598e4:
    // 0x2598e4: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x2598e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
label_2598e8:
    // 0x2598e8: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x2598e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2598ec:
    // 0x2598ec: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2598ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_2598f0:
    // 0x2598f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2598f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2598f4:
    // 0x2598f4: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x2598f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_2598f8:
    // 0x2598f8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2598f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2598fc:
    // 0x2598fc: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x2598fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_259900:
    // 0x259900: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x259900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_259904:
    // 0x259904: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x259904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_259908:
    // 0x259908: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x259908u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_25990c:
    // 0x25990c: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x25990cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_259910:
    // 0x259910: 0x24e500a8  addiu       $a1, $a3, 0xA8
    ctx->pc = 0x259910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 168));
label_259914:
    // 0x259914: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x259914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_259918:
    // 0x259918: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x259918u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25991c:
    // 0x25991c: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x25991cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_259920:
    // 0x259920: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x259920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_259924:
    // 0x259924: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x259924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_259928:
    // 0x259928: 0xc07b692  jal         func_1EDA48
label_25992c:
    if (ctx->pc == 0x25992Cu) {
        ctx->pc = 0x25992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259928u;
        // 0x25992c: 0x160a82d  daddu       $s5, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259930u;
        goto label_259930;
    }
    ctx->pc = 0x259928u;
    SET_GPR_U32(ctx, 31, 0x259930u);
    ctx->pc = 0x25992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259928u;
    // 0x25992c: 0x160a82d  daddu       $s5, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x259928u, 0x259930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259930u;
label_259930:
    // 0x259930: 0xc07bb68  jal         func_1EEDA0
label_259934:
    if (ctx->pc == 0x259934u) {
        ctx->pc = 0x259934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259930u;
        // 0x259934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259938u;
        goto label_259938;
    }
    ctx->pc = 0x259930u;
    SET_GPR_U32(ctx, 31, 0x259938u);
    ctx->pc = 0x259934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259930u;
    // 0x259934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x259930u, 0x259938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259938u;
label_259938:
    // 0x259938: 0x1215003a  beq         $s0, $s5, . + 4 + (0x3A << 2)
label_25993c:
    if (ctx->pc == 0x25993Cu) {
        ctx->pc = 0x25993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259938u;
        // 0x25993c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259940u;
        goto label_259940;
    }
    ctx->pc = 0x259938u;
    {
        const bool branch_taken_0x259938 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x25993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259938u;
        // 0x25993c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259938) {
            ctx->pc = 0x259A24u;
            goto label_259a24;
        }
    }
    ctx->pc = 0x259940u;
label_259940:
    // 0x259940: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x259940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_259944:
    // 0x259944: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_259948:
    // 0x259948: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x259948u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_25994c:
    // 0x25994c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x25994cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_259950:
    // 0x259950: 0x40f809  jalr        $v0
label_259954:
    if (ctx->pc == 0x259954u) {
        ctx->pc = 0x259954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259950u;
        // 0x259954: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259958u;
        goto label_259958;
    }
    ctx->pc = 0x259950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x259958u);
        ctx->pc = 0x259954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259950u;
        // 0x259954: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259950u, 0x259958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259958u;
label_259958:
    // 0x259958: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x259958u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25995c:
    // 0x25995c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x25995cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_259960:
    // 0x259960: 0x240f0025  addiu       $t7, $zero, 0x25
    ctx->pc = 0x259960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_259964:
    // 0x259964: 0x14af0042  bne         $a1, $t7, . + 4 + (0x42 << 2)
label_259968:
    if (ctx->pc == 0x259968u) {
        ctx->pc = 0x259968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259964u;
        // 0x259968: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25996Cu;
        goto label_25996c;
    }
    ctx->pc = 0x259964u;
    {
        const bool branch_taken_0x259964 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x259968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259964u;
        // 0x259968: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259964) {
            ctx->pc = 0x259A70u;
            goto label_259a70;
        }
    }
    ctx->pc = 0x25996Cu;
label_25996c:
    // 0x25996c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x25996cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_259970:
    // 0x259970: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x259970u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_259974:
    // 0x259974: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x259974u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_259978:
    // 0x259978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25997c:
    // 0x25997c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x25997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_259980:
    // 0x259980: 0x40f809  jalr        $v0
label_259984:
    if (ctx->pc == 0x259984u) {
        ctx->pc = 0x259984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259980u;
        // 0x259984: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259988u;
        goto label_259988;
    }
    ctx->pc = 0x259980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x259988u);
        ctx->pc = 0x259984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259980u;
        // 0x259984: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259980u, 0x259988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259988u;
label_259988:
    // 0x259988: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x259988u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25998c:
    // 0x25998c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x25998cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_259990:
    // 0x259990: 0x240f0045  addiu       $t7, $zero, 0x45
    ctx->pc = 0x259990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
label_259994:
    // 0x259994: 0x10af0004  beq         $a1, $t7, . + 4 + (0x4 << 2)
label_259998:
    if (ctx->pc == 0x259998u) {
        ctx->pc = 0x259998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259994u;
        // 0x259998: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25999Cu;
        goto label_25999c;
    }
    ctx->pc = 0x259994u;
    {
        const bool branch_taken_0x259994 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x259998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259994u;
        // 0x259998: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259994) {
            ctx->pc = 0x2599A8u;
            goto label_2599a8;
        }
    }
    ctx->pc = 0x25999Cu;
label_25999c:
    // 0x25999c: 0x240f004f  addiu       $t7, $zero, 0x4F
    ctx->pc = 0x25999cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_2599a0:
    // 0x2599a0: 0x14af000c  bne         $a1, $t7, . + 4 + (0xC << 2)
label_2599a4:
    if (ctx->pc == 0x2599A4u) {
        ctx->pc = 0x2599A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599A0u;
        // 0x2599a4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2599A8u;
        goto label_2599a8;
    }
    ctx->pc = 0x2599A0u;
    {
        const bool branch_taken_0x2599a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x2599A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599A0u;
        // 0x2599a4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2599a0) {
            ctx->pc = 0x2599D4u;
            goto label_2599d4;
        }
    }
    ctx->pc = 0x2599A8u;
label_2599a8:
    // 0x2599a8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2599a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2599ac:
    // 0x2599ac: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2599acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2599b0:
    // 0x2599b0: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x2599b0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2599b4:
    // 0x2599b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2599b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2599b8:
    // 0x2599b8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2599b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2599bc:
    // 0x2599bc: 0x40f809  jalr        $v0
label_2599c0:
    if (ctx->pc == 0x2599C0u) {
        ctx->pc = 0x2599C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599BCu;
        // 0x2599c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2599C4u;
        goto label_2599c4;
    }
    ctx->pc = 0x2599BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2599C4u);
        ctx->pc = 0x2599C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599BCu;
        // 0x2599c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2599BCu, 0x2599C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2599C4u;
label_2599c4:
    // 0x2599c4: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x2599c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2599c8:
    // 0x2599c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2599c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2599cc:
    // 0x2599cc: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x2599ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_2599d0:
    // 0x2599d0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2599d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2599d4:
    // 0x2599d4: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2599d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2599d8:
    // 0x2599d8: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x2599d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2599dc:
    // 0x2599dc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2599dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2599e0:
    // 0x2599e0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2599e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_2599e4:
    // 0x2599e4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2599e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2599e8:
    // 0x2599e8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2599e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2599ec:
    // 0x2599ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2599ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2599f0:
    // 0x2599f0: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x2599f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2599f4:
    // 0x2599f4: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x2599f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2599f8:
    // 0x2599f8: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x2599f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
label_2599fc:
    // 0x2599fc: 0x8eef0000  lw          $t7, 0x0($s7)
    ctx->pc = 0x2599fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_259a00:
    // 0x259a00: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x259a00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_259a04:
    // 0x259a04: 0x1c0f809  jalr        $t6
label_259a08:
    if (ctx->pc == 0x259A08u) {
        ctx->pc = 0x259A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A04u;
        // 0x259a08: 0xdfa60030  ld          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A0Cu;
        goto label_259a0c;
    }
    ctx->pc = 0x259A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x259A0Cu);
        ctx->pc = 0x259A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A04u;
        // 0x259a08: 0xdfa60030  ld          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259A04u, 0x259A0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259A0Cu;
label_259a0c:
    // 0x259a0c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x259a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_259a10:
    // 0x259a10: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x259a10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_259a14:
    // 0x259a14: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x259a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_259a18:
    // 0x259a18: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x259a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
label_259a1c:
    // 0x259a1c: 0x5615ffc9  bnel        $s0, $s5, . + 4 + (-0x37 << 2)
label_259a20:
    if (ctx->pc == 0x259A20u) {
        ctx->pc = 0x259A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A1Cu;
        // 0x259a20: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A24u;
        goto label_259a24;
    }
    ctx->pc = 0x259A1Cu;
    {
        const bool branch_taken_0x259a1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x259a1c) {
            ctx->pc = 0x259A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259A1Cu;
            // 0x259a20: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259944;
        }
    }
    ctx->pc = 0x259A24u;
label_259a24:
    // 0x259a24: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x259a24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_259a28:
    // 0x259a28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x259a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_259a2c:
    // 0x259a2c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x259a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_259a30:
    // 0x259a30: 0xae6e0004  sw          $t6, 0x4($s3)
    ctx->pc = 0x259a30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 14));
label_259a34:
    // 0x259a34: 0xc07b60a  jal         func_1ED828
label_259a38:
    if (ctx->pc == 0x259A38u) {
        ctx->pc = 0x259A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A34u;
        // 0x259a38: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A3Cu;
        goto label_259a3c;
    }
    ctx->pc = 0x259A34u;
    SET_GPR_U32(ctx, 31, 0x259A3Cu);
    ctx->pc = 0x259A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A34u;
    // 0x259a38: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x259A34u, 0x259A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A3Cu;
label_259a3c:
    // 0x259a3c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x259a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_259a40:
    // 0x259a40: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x259a40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_259a44:
    // 0x259a44: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x259a44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_259a48:
    // 0x259a48: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x259a48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_259a4c:
    // 0x259a4c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x259a4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_259a50:
    // 0x259a50: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x259a50u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_259a54:
    // 0x259a54: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x259a54u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_259a58:
    // 0x259a58: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x259a58u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_259a5c:
    // 0x259a5c: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x259a5cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_259a60:
    // 0x259a60: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x259a60u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_259a64:
    // 0x259a64: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x259a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_259a68:
    // 0x259a68: 0x3e00008  jr          $ra
label_259a6c:
    if (ctx->pc == 0x259A6Cu) {
        ctx->pc = 0x259A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A68u;
        // 0x259a6c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A70u;
        goto label_259a70;
    }
    ctx->pc = 0x259A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A68u;
        // 0x259a6c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259A70u;
label_259a70:
    // 0x259a70: 0x93af0004  lbu         $t7, 0x4($sp)
    ctx->pc = 0x259a70u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_259a74:
    // 0x259a74: 0x15e0ffe9  bnez        $t7, . + 4 + (-0x17 << 2)
label_259a78:
    if (ctx->pc == 0x259A78u) {
        ctx->pc = 0x259A7Cu;
        goto label_259a7c;
    }
    ctx->pc = 0x259A74u;
    {
        const bool branch_taken_0x259a74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x259a74) {
            ctx->pc = 0x259A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259a1c;
        }
    }
    ctx->pc = 0x259A7Cu;
label_259a7c:
    // 0x259a7c: 0xc0980dc  jal         func_260370
label_259a80:
    if (ctx->pc == 0x259A80u) {
        ctx->pc = 0x259A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A7Cu;
        // 0x259a80: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A84u;
        goto label_259a84;
    }
    ctx->pc = 0x259A7Cu;
    SET_GPR_U32(ctx, 31, 0x259A84u);
    ctx->pc = 0x259A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A7Cu;
    // 0x259a80: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260370u, 0x259A7Cu, 0x259A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A84u;
label_259a84:
    // 0x259a84: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x259a84u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_259a88:
    // 0x259a88: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_259a8c:
    if (ctx->pc == 0x259A8Cu) {
        ctx->pc = 0x259A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A88u;
        // 0x259a8c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A90u;
        goto label_259a90;
    }
    ctx->pc = 0x259A88u;
    {
        const bool branch_taken_0x259a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A88u;
        // 0x259a8c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259a88) {
            ctx->pc = 0x259A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259a1c;
        }
    }
    ctx->pc = 0x259A90u;
label_259a90:
    // 0x259a90: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_259a94:
    if (ctx->pc == 0x259A94u) {
        ctx->pc = 0x259A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A90u;
        // 0x259a94: 0xa3af0004  sb          $t7, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A98u;
        goto label_259a98;
    }
    ctx->pc = 0x259A90u;
    {
        const bool branch_taken_0x259a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A90u;
        // 0x259a94: 0xa3af0004  sb          $t7, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259a90) {
            ctx->pc = 0x259A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259a1c;
        }
    }
    ctx->pc = 0x259A98u;
label_259a98:
    // 0x259a98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_259a9c:
    // 0x259a9c: 0xc07b60a  jal         func_1ED828
label_259aa0:
    if (ctx->pc == 0x259AA0u) {
        ctx->pc = 0x259AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A9Cu;
        // 0x259aa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AA4u;
        goto label_259aa4;
    }
    ctx->pc = 0x259A9Cu;
    SET_GPR_U32(ctx, 31, 0x259AA4u);
    ctx->pc = 0x259AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A9Cu;
    // 0x259aa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x259A9Cu, 0x259AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259AA4u;
label_259aa4:
    // 0x259aa4: 0xc07e820  jal         func_1FA080
label_259aa8:
    if (ctx->pc == 0x259AA8u) {
        ctx->pc = 0x259AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AA4u;
        // 0x259aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AACu;
        goto label_259aac;
    }
    ctx->pc = 0x259AA4u;
    SET_GPR_U32(ctx, 31, 0x259AACu);
    ctx->pc = 0x259AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AA4u;
    // 0x259aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x259AA4u, 0x259AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259AACu;
label_259aac:
    // 0x259aac: 0x0  nop
    ctx->pc = 0x259aacu;
    // NOP
    ctx->pc = 0x259ab0u;
}
