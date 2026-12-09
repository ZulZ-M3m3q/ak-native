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

// Function: sub_00232808
// Address: 0x232808 - 0x232be8
void sub_00232808_0x232808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232808_0x232808");
#endif

    switch (ctx->pc) {
        case 0x232808u: goto label_232808;
        case 0x23280cu: goto label_23280c;
        case 0x232810u: goto label_232810;
        case 0x232814u: goto label_232814;
        case 0x232818u: goto label_232818;
        case 0x23281cu: goto label_23281c;
        case 0x232820u: goto label_232820;
        case 0x232824u: goto label_232824;
        case 0x232828u: goto label_232828;
        case 0x23282cu: goto label_23282c;
        case 0x232830u: goto label_232830;
        case 0x232834u: goto label_232834;
        case 0x232838u: goto label_232838;
        case 0x23283cu: goto label_23283c;
        case 0x232840u: goto label_232840;
        case 0x232844u: goto label_232844;
        case 0x232848u: goto label_232848;
        case 0x23284cu: goto label_23284c;
        case 0x232850u: goto label_232850;
        case 0x232854u: goto label_232854;
        case 0x232858u: goto label_232858;
        case 0x23285cu: goto label_23285c;
        case 0x232860u: goto label_232860;
        case 0x232864u: goto label_232864;
        case 0x232868u: goto label_232868;
        case 0x23286cu: goto label_23286c;
        case 0x232870u: goto label_232870;
        case 0x232874u: goto label_232874;
        case 0x232878u: goto label_232878;
        case 0x23287cu: goto label_23287c;
        case 0x232880u: goto label_232880;
        case 0x232884u: goto label_232884;
        case 0x232888u: goto label_232888;
        case 0x23288cu: goto label_23288c;
        case 0x232890u: goto label_232890;
        case 0x232894u: goto label_232894;
        case 0x232898u: goto label_232898;
        case 0x23289cu: goto label_23289c;
        case 0x2328a0u: goto label_2328a0;
        case 0x2328a4u: goto label_2328a4;
        case 0x2328a8u: goto label_2328a8;
        case 0x2328acu: goto label_2328ac;
        case 0x2328b0u: goto label_2328b0;
        case 0x2328b4u: goto label_2328b4;
        case 0x2328b8u: goto label_2328b8;
        case 0x2328bcu: goto label_2328bc;
        case 0x2328c0u: goto label_2328c0;
        case 0x2328c4u: goto label_2328c4;
        case 0x2328c8u: goto label_2328c8;
        case 0x2328ccu: goto label_2328cc;
        case 0x2328d0u: goto label_2328d0;
        case 0x2328d4u: goto label_2328d4;
        case 0x2328d8u: goto label_2328d8;
        case 0x2328dcu: goto label_2328dc;
        case 0x2328e0u: goto label_2328e0;
        case 0x2328e4u: goto label_2328e4;
        case 0x2328e8u: goto label_2328e8;
        case 0x2328ecu: goto label_2328ec;
        case 0x2328f0u: goto label_2328f0;
        case 0x2328f4u: goto label_2328f4;
        case 0x2328f8u: goto label_2328f8;
        case 0x2328fcu: goto label_2328fc;
        case 0x232900u: goto label_232900;
        case 0x232904u: goto label_232904;
        case 0x232908u: goto label_232908;
        case 0x23290cu: goto label_23290c;
        case 0x232910u: goto label_232910;
        case 0x232914u: goto label_232914;
        case 0x232918u: goto label_232918;
        case 0x23291cu: goto label_23291c;
        case 0x232920u: goto label_232920;
        case 0x232924u: goto label_232924;
        case 0x232928u: goto label_232928;
        case 0x23292cu: goto label_23292c;
        case 0x232930u: goto label_232930;
        case 0x232934u: goto label_232934;
        case 0x232938u: goto label_232938;
        case 0x23293cu: goto label_23293c;
        case 0x232940u: goto label_232940;
        case 0x232944u: goto label_232944;
        case 0x232948u: goto label_232948;
        case 0x23294cu: goto label_23294c;
        case 0x232950u: goto label_232950;
        case 0x232954u: goto label_232954;
        case 0x232958u: goto label_232958;
        case 0x23295cu: goto label_23295c;
        case 0x232960u: goto label_232960;
        case 0x232964u: goto label_232964;
        case 0x232968u: goto label_232968;
        case 0x23296cu: goto label_23296c;
        case 0x232970u: goto label_232970;
        case 0x232974u: goto label_232974;
        case 0x232978u: goto label_232978;
        case 0x23297cu: goto label_23297c;
        case 0x232980u: goto label_232980;
        case 0x232984u: goto label_232984;
        case 0x232988u: goto label_232988;
        case 0x23298cu: goto label_23298c;
        case 0x232990u: goto label_232990;
        case 0x232994u: goto label_232994;
        case 0x232998u: goto label_232998;
        case 0x23299cu: goto label_23299c;
        case 0x2329a0u: goto label_2329a0;
        case 0x2329a4u: goto label_2329a4;
        case 0x2329a8u: goto label_2329a8;
        case 0x2329acu: goto label_2329ac;
        case 0x2329b0u: goto label_2329b0;
        case 0x2329b4u: goto label_2329b4;
        case 0x2329b8u: goto label_2329b8;
        case 0x2329bcu: goto label_2329bc;
        case 0x2329c0u: goto label_2329c0;
        case 0x2329c4u: goto label_2329c4;
        case 0x2329c8u: goto label_2329c8;
        case 0x2329ccu: goto label_2329cc;
        case 0x2329d0u: goto label_2329d0;
        case 0x2329d4u: goto label_2329d4;
        case 0x2329d8u: goto label_2329d8;
        case 0x2329dcu: goto label_2329dc;
        case 0x2329e0u: goto label_2329e0;
        case 0x2329e4u: goto label_2329e4;
        case 0x2329e8u: goto label_2329e8;
        case 0x2329ecu: goto label_2329ec;
        case 0x2329f0u: goto label_2329f0;
        case 0x2329f4u: goto label_2329f4;
        case 0x2329f8u: goto label_2329f8;
        case 0x2329fcu: goto label_2329fc;
        case 0x232a00u: goto label_232a00;
        case 0x232a04u: goto label_232a04;
        case 0x232a08u: goto label_232a08;
        case 0x232a0cu: goto label_232a0c;
        case 0x232a10u: goto label_232a10;
        case 0x232a14u: goto label_232a14;
        case 0x232a18u: goto label_232a18;
        case 0x232a1cu: goto label_232a1c;
        case 0x232a20u: goto label_232a20;
        case 0x232a24u: goto label_232a24;
        case 0x232a28u: goto label_232a28;
        case 0x232a2cu: goto label_232a2c;
        case 0x232a30u: goto label_232a30;
        case 0x232a34u: goto label_232a34;
        case 0x232a38u: goto label_232a38;
        case 0x232a3cu: goto label_232a3c;
        case 0x232a40u: goto label_232a40;
        case 0x232a44u: goto label_232a44;
        case 0x232a48u: goto label_232a48;
        case 0x232a4cu: goto label_232a4c;
        case 0x232a50u: goto label_232a50;
        case 0x232a54u: goto label_232a54;
        case 0x232a58u: goto label_232a58;
        case 0x232a5cu: goto label_232a5c;
        case 0x232a60u: goto label_232a60;
        case 0x232a64u: goto label_232a64;
        case 0x232a68u: goto label_232a68;
        case 0x232a6cu: goto label_232a6c;
        case 0x232a70u: goto label_232a70;
        case 0x232a74u: goto label_232a74;
        case 0x232a78u: goto label_232a78;
        case 0x232a7cu: goto label_232a7c;
        case 0x232a80u: goto label_232a80;
        case 0x232a84u: goto label_232a84;
        case 0x232a88u: goto label_232a88;
        case 0x232a8cu: goto label_232a8c;
        case 0x232a90u: goto label_232a90;
        case 0x232a94u: goto label_232a94;
        case 0x232a98u: goto label_232a98;
        case 0x232a9cu: goto label_232a9c;
        case 0x232aa0u: goto label_232aa0;
        case 0x232aa4u: goto label_232aa4;
        case 0x232aa8u: goto label_232aa8;
        case 0x232aacu: goto label_232aac;
        case 0x232ab0u: goto label_232ab0;
        case 0x232ab4u: goto label_232ab4;
        case 0x232ab8u: goto label_232ab8;
        case 0x232abcu: goto label_232abc;
        case 0x232ac0u: goto label_232ac0;
        case 0x232ac4u: goto label_232ac4;
        case 0x232ac8u: goto label_232ac8;
        case 0x232accu: goto label_232acc;
        case 0x232ad0u: goto label_232ad0;
        case 0x232ad4u: goto label_232ad4;
        case 0x232ad8u: goto label_232ad8;
        case 0x232adcu: goto label_232adc;
        case 0x232ae0u: goto label_232ae0;
        case 0x232ae4u: goto label_232ae4;
        case 0x232ae8u: goto label_232ae8;
        case 0x232aecu: goto label_232aec;
        case 0x232af0u: goto label_232af0;
        case 0x232af4u: goto label_232af4;
        case 0x232af8u: goto label_232af8;
        case 0x232afcu: goto label_232afc;
        case 0x232b00u: goto label_232b00;
        case 0x232b04u: goto label_232b04;
        case 0x232b08u: goto label_232b08;
        case 0x232b0cu: goto label_232b0c;
        case 0x232b10u: goto label_232b10;
        case 0x232b14u: goto label_232b14;
        case 0x232b18u: goto label_232b18;
        case 0x232b1cu: goto label_232b1c;
        case 0x232b20u: goto label_232b20;
        case 0x232b24u: goto label_232b24;
        case 0x232b28u: goto label_232b28;
        case 0x232b2cu: goto label_232b2c;
        case 0x232b30u: goto label_232b30;
        case 0x232b34u: goto label_232b34;
        case 0x232b38u: goto label_232b38;
        case 0x232b3cu: goto label_232b3c;
        case 0x232b40u: goto label_232b40;
        case 0x232b44u: goto label_232b44;
        case 0x232b48u: goto label_232b48;
        case 0x232b4cu: goto label_232b4c;
        case 0x232b50u: goto label_232b50;
        case 0x232b54u: goto label_232b54;
        case 0x232b58u: goto label_232b58;
        case 0x232b5cu: goto label_232b5c;
        case 0x232b60u: goto label_232b60;
        case 0x232b64u: goto label_232b64;
        case 0x232b68u: goto label_232b68;
        case 0x232b6cu: goto label_232b6c;
        case 0x232b70u: goto label_232b70;
        case 0x232b74u: goto label_232b74;
        case 0x232b78u: goto label_232b78;
        case 0x232b7cu: goto label_232b7c;
        case 0x232b80u: goto label_232b80;
        case 0x232b84u: goto label_232b84;
        case 0x232b88u: goto label_232b88;
        case 0x232b8cu: goto label_232b8c;
        case 0x232b90u: goto label_232b90;
        case 0x232b94u: goto label_232b94;
        case 0x232b98u: goto label_232b98;
        case 0x232b9cu: goto label_232b9c;
        case 0x232ba0u: goto label_232ba0;
        case 0x232ba4u: goto label_232ba4;
        case 0x232ba8u: goto label_232ba8;
        case 0x232bacu: goto label_232bac;
        case 0x232bb0u: goto label_232bb0;
        case 0x232bb4u: goto label_232bb4;
        case 0x232bb8u: goto label_232bb8;
        case 0x232bbcu: goto label_232bbc;
        case 0x232bc0u: goto label_232bc0;
        case 0x232bc4u: goto label_232bc4;
        case 0x232bc8u: goto label_232bc8;
        case 0x232bccu: goto label_232bcc;
        case 0x232bd0u: goto label_232bd0;
        case 0x232bd4u: goto label_232bd4;
        case 0x232bd8u: goto label_232bd8;
        case 0x232bdcu: goto label_232bdc;
        case 0x232be0u: goto label_232be0;
        case 0x232be4u: goto label_232be4;
        default: break;
    }

    ctx->pc = 0x232808u;

label_232808:
    // 0x232808: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x232808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_23280c:
    // 0x23280c: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x23280cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
label_232810:
    // 0x232810: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x232810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
label_232814:
    // 0x232814: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x232814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
label_232818:
    // 0x232818: 0x24920154  addiu       $s2, $a0, 0x154
    ctx->pc = 0x232818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
label_23281c:
    // 0x23281c: 0xffb500d8  sd          $s5, 0xD8($sp)
    ctx->pc = 0x23281cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 21));
label_232820:
    // 0x232820: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x232820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232824:
    // 0x232824: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x232824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
label_232828:
    // 0x232828: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x232828u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_23282c:
    // 0x23282c: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x23282cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
label_232830:
    // 0x232830: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x232830u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_232834:
    // 0x232834: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x232834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
label_232838:
    // 0x232838: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x232838u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_23283c:
    // 0x23283c: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x23283cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
label_232840:
    // 0x232840: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x232840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_232844:
    // 0x232844: 0xffbf00e8  sd          $ra, 0xE8($sp)
    ctx->pc = 0x232844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 31));
label_232848:
    // 0x232848: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x232848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23284c:
    // 0x23284c: 0xc08d320  jal         func_234C80
label_232850:
    if (ctx->pc == 0x232850u) {
        ctx->pc = 0x232850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23284Cu;
        // 0x232850: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232854u;
        goto label_232854;
    }
    ctx->pc = 0x23284Cu;
    SET_GPR_U32(ctx, 31, 0x232854u);
    ctx->pc = 0x232850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23284Cu;
    // 0x232850: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x23284Cu, 0x232854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232854u;
label_232854:
    // 0x232854: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x232854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_232858:
    // 0x232858: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x232858u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23285c:
    // 0x23285c: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x23285cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232860:
    // 0x232860: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x232860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_232864:
    // 0x232864: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_232868:
    if (ctx->pc == 0x232868u) {
        ctx->pc = 0x232868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232864u;
        // 0x232868: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23286Cu;
        goto label_23286c;
    }
    ctx->pc = 0x232864u;
    {
        const bool branch_taken_0x232864 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x232868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232864u;
        // 0x232868: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232864) {
            ctx->pc = 0x232884u;
            goto label_232884;
        }
    }
    ctx->pc = 0x23286Cu;
label_23286c:
    // 0x23286c: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x23286cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_232870:
    // 0x232870: 0x8faf00a0  lw          $t7, 0xA0($sp)
    ctx->pc = 0x232870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_232874:
    // 0x232874: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x232874u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_232878:
    // 0x232878: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x232878u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_23287c:
    // 0x23287c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_232880:
    if (ctx->pc == 0x232880u) {
        ctx->pc = 0x232880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23287Cu;
        // 0x232880: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x232884u;
        goto label_232884;
    }
    ctx->pc = 0x23287Cu;
    {
        const bool branch_taken_0x23287c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x232880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23287Cu;
        // 0x232880: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23287c) {
            ctx->pc = 0x23288Cu;
            goto label_23288c;
        }
    }
    ctx->pc = 0x232884u;
label_232884:
    // 0x232884: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x232884u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232888:
    // 0x232888: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x232888u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_23288c:
    // 0x23288c: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_232890:
    if (ctx->pc == 0x232890u) {
        ctx->pc = 0x232890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23288Cu;
        // 0x232890: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232894u;
        goto label_232894;
    }
    ctx->pc = 0x23288Cu;
    {
        const bool branch_taken_0x23288c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x232890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23288Cu;
        // 0x232890: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23288c) {
            ctx->pc = 0x232910u;
            goto label_232910;
        }
    }
    ctx->pc = 0x232894u;
label_232894:
    // 0x232894: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x232894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
label_232898:
    // 0x232898: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x232898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_23289c:
    // 0x23289c: 0xc08f268  jal         func_23C9A0
label_2328a0:
    if (ctx->pc == 0x2328A0u) {
        ctx->pc = 0x2328A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23289Cu;
        // 0x2328a0: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2328A4u;
        goto label_2328a4;
    }
    ctx->pc = 0x23289Cu;
    SET_GPR_U32(ctx, 31, 0x2328A4u);
    ctx->pc = 0x2328A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23289Cu;
    // 0x2328a0: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9A0u, 0x23289Cu, 0x2328A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328A4u;
label_2328a4:
    // 0x2328a4: 0x8e8e0000  lw          $t6, 0x0($s4)
    ctx->pc = 0x2328a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2328a8:
    // 0x2328a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2328a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2328ac:
    // 0x2328ac: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x2328acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2328b0:
    // 0x2328b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2328b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2328b4:
    // 0x2328b4: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x2328b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
label_2328b8:
    // 0x2328b8: 0xafaf0054  sw          $t7, 0x54($sp)
    ctx->pc = 0x2328b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 15));
label_2328bc:
    // 0x2328bc: 0x8fae0074  lw          $t6, 0x74($sp)
    ctx->pc = 0x2328bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_2328c0:
    // 0x2328c0: 0x8faf0078  lw          $t7, 0x78($sp)
    ctx->pc = 0x2328c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_2328c4:
    // 0x2328c4: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x2328c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
label_2328c8:
    // 0x2328c8: 0xafaf005c  sw          $t7, 0x5C($sp)
    ctx->pc = 0x2328c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
label_2328cc:
    // 0x2328cc: 0x8fae007c  lw          $t6, 0x7C($sp)
    ctx->pc = 0x2328ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_2328d0:
    // 0x2328d0: 0xc089e34  jal         func_2278D0
label_2328d4:
    if (ctx->pc == 0x2328D4u) {
        ctx->pc = 0x2328D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328D0u;
        // 0x2328d4: 0xafae0060  sw          $t6, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2328D8u;
        goto label_2328d8;
    }
    ctx->pc = 0x2328D0u;
    SET_GPR_U32(ctx, 31, 0x2328D8u);
    ctx->pc = 0x2328D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2328D0u;
    // 0x2328d4: 0xafae0060  sw          $t6, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2328D0u, 0x2328D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328D8u;
label_2328d8:
    // 0x2328d8: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x2328d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2328dc:
    // 0x2328dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2328dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2328e0:
    // 0x2328e0: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x2328e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2328e4:
    // 0x2328e4: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x2328e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2328e8:
    // 0x2328e8: 0xafaf0090  sw          $t7, 0x90($sp)
    ctx->pc = 0x2328e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
label_2328ec:
    // 0x2328ec: 0xc08d330  jal         func_234CC0
label_2328f0:
    if (ctx->pc == 0x2328F0u) {
        ctx->pc = 0x2328F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328ECu;
        // 0x2328f0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2328F4u;
        goto label_2328f4;
    }
    ctx->pc = 0x2328ECu;
    SET_GPR_U32(ctx, 31, 0x2328F4u);
    ctx->pc = 0x2328F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2328ECu;
    // 0x2328f0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x2328ECu, 0x2328F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328F4u;
label_2328f4:
    // 0x2328f4: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x2328f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2328f8:
    // 0x2328f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2328f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2328fc:
    // 0x2328fc: 0xc08eed0  jal         func_23BB40
label_232900:
    if (ctx->pc == 0x232900u) {
        ctx->pc = 0x232900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328FCu;
        // 0x232900: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232904u;
        goto label_232904;
    }
    ctx->pc = 0x2328FCu;
    SET_GPR_U32(ctx, 31, 0x232904u);
    ctx->pc = 0x232900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2328FCu;
    // 0x232900: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2328FCu, 0x232904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232904u;
label_232904:
    // 0x232904: 0xc08eed0  jal         func_23BB40
label_232908:
    if (ctx->pc == 0x232908u) {
        ctx->pc = 0x232908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232904u;
        // 0x232908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23290Cu;
        goto label_23290c;
    }
    ctx->pc = 0x232904u;
    SET_GPR_U32(ctx, 31, 0x23290Cu);
    ctx->pc = 0x232908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232904u;
    // 0x232908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x232904u, 0x23290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23290Cu;
label_23290c:
    // 0x23290c: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x23290cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232910:
    // 0x232910: 0x8da40024  lw          $a0, 0x24($t5)
    ctx->pc = 0x232910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_232914:
    // 0x232914: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_232918:
    if (ctx->pc == 0x232918u) {
        ctx->pc = 0x232918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232914u;
        // 0x232918: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23291Cu;
        goto label_23291c;
    }
    ctx->pc = 0x232914u;
    {
        const bool branch_taken_0x232914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232914u;
        // 0x232918: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232914) {
            ctx->pc = 0x23292Cu;
            goto label_23292c;
        }
    }
    ctx->pc = 0x23291Cu;
label_23291c:
    // 0x23291c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23291cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232920:
    // 0x232920: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x232920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_232924:
    // 0x232924: 0x1e0f809  jalr        $t7
label_232928:
    if (ctx->pc == 0x232928u) {
        ctx->pc = 0x23292Cu;
        goto label_23292c;
    }
    ctx->pc = 0x232924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23292Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232924u, 0x23292Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23292Cu;
label_23292c:
    // 0x23292c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23292cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232930:
    // 0x232930: 0x108000ab  beqz        $a0, . + 4 + (0xAB << 2)
label_232934:
    if (ctx->pc == 0x232934u) {
        ctx->pc = 0x232934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232930u;
        // 0x232934: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232938u;
        goto label_232938;
    }
    ctx->pc = 0x232930u;
    {
        const bool branch_taken_0x232930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232930u;
        // 0x232934: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232930) {
            ctx->pc = 0x232BE0u;
            goto label_232be0;
        }
    }
    ctx->pc = 0x232938u;
label_232938:
    // 0x232938: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x232938u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_23293c:
    // 0x23293c: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x23293cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_232940:
    // 0x232940: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x232940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_232944:
    // 0x232944: 0xc07b2c6  jal         func_1ECB18
label_232948:
    if (ctx->pc == 0x232948u) {
        ctx->pc = 0x232948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232944u;
        // 0x232948: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23294Cu;
        goto label_23294c;
    }
    ctx->pc = 0x232944u;
    SET_GPR_U32(ctx, 31, 0x23294Cu);
    ctx->pc = 0x232948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232944u;
    // 0x232948: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x232944u, 0x23294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23294Cu;
label_23294c:
    // 0x23294c: 0x157880  sll         $t7, $s5, 2
    ctx->pc = 0x23294cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_232950:
    // 0x232950: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x232950u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_232954:
    // 0x232954: 0x8de4004c  lw          $a0, 0x4C($t7)
    ctx->pc = 0x232954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
label_232958:
    // 0x232958: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_23295c:
    if (ctx->pc == 0x23295Cu) {
        ctx->pc = 0x23295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232958u;
        // 0x23295c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232960u;
        goto label_232960;
    }
    ctx->pc = 0x232958u;
    {
        const bool branch_taken_0x232958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232958u;
        // 0x23295c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232958) {
            ctx->pc = 0x232970u;
            goto label_232970;
        }
    }
    ctx->pc = 0x232960u;
label_232960:
    // 0x232960: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232960u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232964:
    // 0x232964: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x232964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_232968:
    // 0x232968: 0x1e0f809  jalr        $t7
label_23296c:
    if (ctx->pc == 0x23296Cu) {
        ctx->pc = 0x232970u;
        goto label_232970;
    }
    ctx->pc = 0x232968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232970u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232968u, 0x232970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232970u;
label_232970:
    // 0x232970: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x232970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_232974:
    // 0x232974: 0xc089a4c  jal         func_226930
label_232978:
    if (ctx->pc == 0x232978u) {
        ctx->pc = 0x232978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232974u;
        // 0x232978: 0x26700138  addiu       $s0, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23297Cu;
        goto label_23297c;
    }
    ctx->pc = 0x232974u;
    SET_GPR_U32(ctx, 31, 0x23297Cu);
    ctx->pc = 0x232978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232974u;
    // 0x232978: 0x26700138  addiu       $s0, $s3, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x232974u, 0x23297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23297Cu;
label_23297c:
    // 0x23297c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x23297cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_232980:
    // 0x232980: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x232980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_232984:
    // 0x232984: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x232984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_232988:
    // 0x232988: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x232988u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_23298c:
    // 0x23298c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x23298cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_232990:
    // 0x232990: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x232990u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_232994:
    // 0x232994: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x232994u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_232998:
    // 0x232998: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x232998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_23299c:
    // 0x23299c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x23299cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_2329a0:
    // 0x2329a0: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x2329a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_2329a4:
    // 0x2329a4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2329a8:
    if (ctx->pc == 0x2329A8u) {
        ctx->pc = 0x2329A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329A4u;
        // 0x2329a8: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2329ACu;
        goto label_2329ac;
    }
    ctx->pc = 0x2329A4u;
    {
        const bool branch_taken_0x2329a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329A4u;
        // 0x2329a8: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329a4) {
            ctx->pc = 0x2329BCu;
            goto label_2329bc;
        }
    }
    ctx->pc = 0x2329ACu;
label_2329ac:
    // 0x2329ac: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x2329acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2329b0:
    // 0x2329b0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2329b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2329b4:
    // 0x2329b4: 0x1e0f809  jalr        $t7
label_2329b8:
    if (ctx->pc == 0x2329B8u) {
        ctx->pc = 0x2329BCu;
        goto label_2329bc;
    }
    ctx->pc = 0x2329B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2329BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2329B4u, 0x2329BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2329BCu;
label_2329bc:
    // 0x2329bc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2329bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2329c0:
    // 0x2329c0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x2329c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2329c4:
    // 0x2329c4: 0x508f0081  beql        $a0, $t7, . + 4 + (0x81 << 2)
label_2329c8:
    if (ctx->pc == 0x2329C8u) {
        ctx->pc = 0x2329C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329C4u;
        // 0x2329c8: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2329CCu;
        goto label_2329cc;
    }
    ctx->pc = 0x2329C4u;
    {
        const bool branch_taken_0x2329c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x2329c4) {
            ctx->pc = 0x2329C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2329C4u;
            // 0x2329c8: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232BCCu;
            goto label_232bcc;
        }
    }
    ctx->pc = 0x2329CCu;
label_2329cc:
    // 0x2329cc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2329d0:
    if (ctx->pc == 0x2329D0u) {
        ctx->pc = 0x2329D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329CCu;
        // 0x2329d0: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2329D4u;
        goto label_2329d4;
    }
    ctx->pc = 0x2329CCu;
    {
        const bool branch_taken_0x2329cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329CCu;
        // 0x2329d0: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329cc) {
            ctx->pc = 0x2329E4u;
            goto label_2329e4;
        }
    }
    ctx->pc = 0x2329D4u;
label_2329d4:
    // 0x2329d4: 0xc089e34  jal         func_2278D0
label_2329d8:
    if (ctx->pc == 0x2329D8u) {
        ctx->pc = 0x2329D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329D4u;
        // 0x2329d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2329DCu;
        goto label_2329dc;
    }
    ctx->pc = 0x2329D4u;
    SET_GPR_U32(ctx, 31, 0x2329DCu);
    ctx->pc = 0x2329D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2329D4u;
    // 0x2329d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2329D4u, 0x2329DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2329DCu;
label_2329dc:
    // 0x2329dc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2329dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2329e0:
    // 0x2329e0: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x2329e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_2329e4:
    // 0x2329e4: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x2329e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_2329e8:
    // 0x2329e8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2329e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2329ec:
    // 0x2329ec: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2329f0:
    if (ctx->pc == 0x2329F0u) {
        ctx->pc = 0x2329F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329ECu;
        // 0x2329f0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2329F4u;
        goto label_2329f4;
    }
    ctx->pc = 0x2329ECu;
    {
        const bool branch_taken_0x2329ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2329ec) {
            ctx->pc = 0x2329F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2329ECu;
            // 0x2329f0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232A44u;
            goto label_232a44;
        }
    }
    ctx->pc = 0x2329F4u;
label_2329f4:
    // 0x2329f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2329f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2329f8:
    // 0x2329f8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2329f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2329fc:
    // 0x2329fc: 0x1e0f809  jalr        $t7
label_232a00:
    if (ctx->pc == 0x232A00u) {
        ctx->pc = 0x232A04u;
        goto label_232a04;
    }
    ctx->pc = 0x2329FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232A04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2329FCu, 0x232A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232A04u;
label_232a04:
    // 0x232a04: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x232a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232a08:
    // 0x232a08: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x232a08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232a0c:
    // 0x232a0c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x232a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_232a10:
    // 0x232a10: 0x40f809  jalr        $v0
label_232a14:
    if (ctx->pc == 0x232A14u) {
        ctx->pc = 0x232A18u;
        goto label_232a18;
    }
    ctx->pc = 0x232A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232A18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232A10u, 0x232A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232A18u;
label_232a18:
    // 0x232a18: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_232a1c:
    if (ctx->pc == 0x232A1Cu) {
        ctx->pc = 0x232A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A18u;
        // 0x232a1c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A20u;
        goto label_232a20;
    }
    ctx->pc = 0x232A18u;
    {
        const bool branch_taken_0x232a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232a18) {
            ctx->pc = 0x232A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232A18u;
            // 0x232a1c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232A40u;
            goto label_232a40;
        }
    }
    ctx->pc = 0x232A20u;
label_232a20:
    // 0x232a20: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x232a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232a24:
    // 0x232a24: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_232a28:
    if (ctx->pc == 0x232A28u) {
        ctx->pc = 0x232A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A24u;
        // 0x232a28: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A2Cu;
        goto label_232a2c;
    }
    ctx->pc = 0x232A24u;
    {
        const bool branch_taken_0x232a24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232a24) {
            ctx->pc = 0x232A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232A24u;
            // 0x232a28: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232A40u;
            goto label_232a40;
        }
    }
    ctx->pc = 0x232A2Cu;
label_232a2c:
    // 0x232a2c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232a30:
    // 0x232a30: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_232a34:
    // 0x232a34: 0x1e0f809  jalr        $t7
label_232a38:
    if (ctx->pc == 0x232A38u) {
        ctx->pc = 0x232A3Cu;
        goto label_232a3c;
    }
    ctx->pc = 0x232A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232A3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232A34u, 0x232A3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232A3Cu;
label_232a3c:
    // 0x232a3c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x232a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_232a40:
    // 0x232a40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232a44:
    // 0x232a44: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_232a48:
    if (ctx->pc == 0x232A48u) {
        ctx->pc = 0x232A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A44u;
        // 0x232a48: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A4Cu;
        goto label_232a4c;
    }
    ctx->pc = 0x232A44u;
    {
        const bool branch_taken_0x232a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A44u;
        // 0x232a48: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a44) {
            ctx->pc = 0x232A5Cu;
            goto label_232a5c;
        }
    }
    ctx->pc = 0x232A4Cu;
label_232a4c:
    // 0x232a4c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232a50:
    // 0x232a50: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x232a50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_232a54:
    // 0x232a54: 0x1e0f809  jalr        $t7
label_232a58:
    if (ctx->pc == 0x232A58u) {
        ctx->pc = 0x232A5Cu;
        goto label_232a5c;
    }
    ctx->pc = 0x232A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232A5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232A54u, 0x232A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232A5Cu;
label_232a5c:
    // 0x232a5c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x232a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232a60:
    // 0x232a60: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_232a64:
    if (ctx->pc == 0x232A64u) {
        ctx->pc = 0x232A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A60u;
        // 0x232a64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A68u;
        goto label_232a68;
    }
    ctx->pc = 0x232A60u;
    {
        const bool branch_taken_0x232a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A60u;
        // 0x232a64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a60) {
            ctx->pc = 0x232A80u;
            goto label_232a80;
        }
    }
    ctx->pc = 0x232A68u;
label_232a68:
    // 0x232a68: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x232a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_232a6c:
    // 0x232a6c: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x232a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_232a70:
    // 0x232a70: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x232a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_232a74:
    // 0x232a74: 0x24c68130  addiu       $a2, $a2, -0x7ED0
    ctx->pc = 0x232a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934832));
label_232a78:
    // 0x232a78: 0xc07b2c6  jal         func_1ECB18
label_232a7c:
    if (ctx->pc == 0x232A7Cu) {
        ctx->pc = 0x232A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A78u;
        // 0x232a7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A80u;
        goto label_232a80;
    }
    ctx->pc = 0x232A78u;
    SET_GPR_U32(ctx, 31, 0x232A80u);
    ctx->pc = 0x232A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232A78u;
    // 0x232a7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x232A78u, 0x232A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A80u;
label_232a80:
    // 0x232a80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x232a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_232a84:
    // 0x232a84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x232a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_232a88:
    // 0x232a88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x232a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_232a8c:
    // 0x232a8c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x232a8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_232a90:
    // 0x232a90: 0xc08dbe8  jal         func_236FA0
label_232a94:
    if (ctx->pc == 0x232A94u) {
        ctx->pc = 0x232A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A90u;
        // 0x232a94: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A98u;
        goto label_232a98;
    }
    ctx->pc = 0x232A90u;
    SET_GPR_U32(ctx, 31, 0x232A98u);
    ctx->pc = 0x232A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232A90u;
    // 0x232a94: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x232A90u, 0x232A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A98u;
label_232a98:
    // 0x232a98: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x232a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232a9c:
    // 0x232a9c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_232aa0:
    if (ctx->pc == 0x232AA0u) {
        ctx->pc = 0x232AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A9Cu;
        // 0x232aa0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232AA4u;
        goto label_232aa4;
    }
    ctx->pc = 0x232A9Cu;
    {
        const bool branch_taken_0x232a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A9Cu;
        // 0x232aa0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a9c) {
            ctx->pc = 0x232AF0u;
            goto label_232af0;
        }
    }
    ctx->pc = 0x232AA4u;
label_232aa4:
    // 0x232aa4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232aa8:
    // 0x232aa8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x232aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_232aac:
    // 0x232aac: 0x1e0f809  jalr        $t7
label_232ab0:
    if (ctx->pc == 0x232AB0u) {
        ctx->pc = 0x232AB4u;
        goto label_232ab4;
    }
    ctx->pc = 0x232AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232AB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232AACu, 0x232AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232AB4u;
label_232ab4:
    // 0x232ab4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x232ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232ab8:
    // 0x232ab8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x232ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232abc:
    // 0x232abc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x232abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_232ac0:
    // 0x232ac0: 0x40f809  jalr        $v0
label_232ac4:
    if (ctx->pc == 0x232AC4u) {
        ctx->pc = 0x232AC8u;
        goto label_232ac8;
    }
    ctx->pc = 0x232AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232AC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232AC0u, 0x232AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232AC8u;
label_232ac8:
    // 0x232ac8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_232acc:
    if (ctx->pc == 0x232ACCu) {
        ctx->pc = 0x232ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AC8u;
        // 0x232acc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232AD0u;
        goto label_232ad0;
    }
    ctx->pc = 0x232AC8u;
    {
        const bool branch_taken_0x232ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232ac8) {
            ctx->pc = 0x232ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232AC8u;
            // 0x232acc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232AF0u;
            goto label_232af0;
        }
    }
    ctx->pc = 0x232AD0u;
label_232ad0:
    // 0x232ad0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x232ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232ad4:
    // 0x232ad4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_232ad8:
    if (ctx->pc == 0x232AD8u) {
        ctx->pc = 0x232AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AD4u;
        // 0x232ad8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232ADCu;
        goto label_232adc;
    }
    ctx->pc = 0x232AD4u;
    {
        const bool branch_taken_0x232ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232ad4) {
            ctx->pc = 0x232AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232AD4u;
            // 0x232ad8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232AF0u;
            goto label_232af0;
        }
    }
    ctx->pc = 0x232ADCu;
label_232adc:
    // 0x232adc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232adcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232ae0:
    // 0x232ae0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_232ae4:
    // 0x232ae4: 0x1e0f809  jalr        $t7
label_232ae8:
    if (ctx->pc == 0x232AE8u) {
        ctx->pc = 0x232AECu;
        goto label_232aec;
    }
    ctx->pc = 0x232AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232AECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232AE4u, 0x232AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232AECu;
label_232aec:
    // 0x232aec: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x232aecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_232af0:
    // 0x232af0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x232af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232af4:
    // 0x232af4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_232af8:
    if (ctx->pc == 0x232AF8u) {
        ctx->pc = 0x232AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AF4u;
        // 0x232af8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232AFCu;
        goto label_232afc;
    }
    ctx->pc = 0x232AF4u;
    {
        const bool branch_taken_0x232af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232af4) {
            ctx->pc = 0x232AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232AF4u;
            // 0x232af8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232B4Cu;
            goto label_232b4c;
        }
    }
    ctx->pc = 0x232AFCu;
label_232afc:
    // 0x232afc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232afcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232b00:
    // 0x232b00: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x232b00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_232b04:
    // 0x232b04: 0x1e0f809  jalr        $t7
label_232b08:
    if (ctx->pc == 0x232B08u) {
        ctx->pc = 0x232B0Cu;
        goto label_232b0c;
    }
    ctx->pc = 0x232B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232B0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B04u, 0x232B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232B0Cu;
label_232b0c:
    // 0x232b0c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x232b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232b10:
    // 0x232b10: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x232b10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232b14:
    // 0x232b14: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x232b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_232b18:
    // 0x232b18: 0x40f809  jalr        $v0
label_232b1c:
    if (ctx->pc == 0x232B1Cu) {
        ctx->pc = 0x232B20u;
        goto label_232b20;
    }
    ctx->pc = 0x232B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232B20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B18u, 0x232B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232B20u;
label_232b20:
    // 0x232b20: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_232b24:
    if (ctx->pc == 0x232B24u) {
        ctx->pc = 0x232B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B20u;
        // 0x232b24: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B28u;
        goto label_232b28;
    }
    ctx->pc = 0x232B20u;
    {
        const bool branch_taken_0x232b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232b20) {
            ctx->pc = 0x232B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232B20u;
            // 0x232b24: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232B48u;
            goto label_232b48;
        }
    }
    ctx->pc = 0x232B28u;
label_232b28:
    // 0x232b28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x232b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232b2c:
    // 0x232b2c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_232b30:
    if (ctx->pc == 0x232B30u) {
        ctx->pc = 0x232B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B2Cu;
        // 0x232b30: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B34u;
        goto label_232b34;
    }
    ctx->pc = 0x232B2Cu;
    {
        const bool branch_taken_0x232b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232b2c) {
            ctx->pc = 0x232B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232B2Cu;
            // 0x232b30: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232B48u;
            goto label_232b48;
        }
    }
    ctx->pc = 0x232B34u;
label_232b34:
    // 0x232b34: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232b34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232b38:
    // 0x232b38: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232b38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_232b3c:
    // 0x232b3c: 0x1e0f809  jalr        $t7
label_232b40:
    if (ctx->pc == 0x232B40u) {
        ctx->pc = 0x232B44u;
        goto label_232b44;
    }
    ctx->pc = 0x232B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232B44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B3Cu, 0x232B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232B44u;
label_232b44:
    // 0x232b44: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x232b44u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_232b48:
    // 0x232b48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232b4c:
    // 0x232b4c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_232b50:
    if (ctx->pc == 0x232B50u) {
        ctx->pc = 0x232B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B4Cu;
        // 0x232b50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B54u;
        goto label_232b54;
    }
    ctx->pc = 0x232B4Cu;
    {
        const bool branch_taken_0x232b4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B4Cu;
        // 0x232b50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232b4c) {
            ctx->pc = 0x232BA4u;
            goto label_232ba4;
        }
    }
    ctx->pc = 0x232B54u;
label_232b54:
    // 0x232b54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232b54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232b58:
    // 0x232b58: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x232b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_232b5c:
    // 0x232b5c: 0x1e0f809  jalr        $t7
label_232b60:
    if (ctx->pc == 0x232B60u) {
        ctx->pc = 0x232B64u;
        goto label_232b64;
    }
    ctx->pc = 0x232B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232B64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B5Cu, 0x232B64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232B64u;
label_232b64:
    // 0x232b64: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232b68:
    // 0x232b68: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x232b68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232b6c:
    // 0x232b6c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x232b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_232b70:
    // 0x232b70: 0x40f809  jalr        $v0
label_232b74:
    if (ctx->pc == 0x232B74u) {
        ctx->pc = 0x232B78u;
        goto label_232b78;
    }
    ctx->pc = 0x232B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232B78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B70u, 0x232B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232B78u;
label_232b78:
    // 0x232b78: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_232b7c:
    if (ctx->pc == 0x232B7Cu) {
        ctx->pc = 0x232B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B78u;
        // 0x232b7c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B80u;
        goto label_232b80;
    }
    ctx->pc = 0x232B78u;
    {
        const bool branch_taken_0x232b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232b78) {
            ctx->pc = 0x232B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232B78u;
            // 0x232b7c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232BA0u;
            goto label_232ba0;
        }
    }
    ctx->pc = 0x232B80u;
label_232b80:
    // 0x232b80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232b84:
    // 0x232b84: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_232b88:
    if (ctx->pc == 0x232B88u) {
        ctx->pc = 0x232B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B84u;
        // 0x232b88: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B8Cu;
        goto label_232b8c;
    }
    ctx->pc = 0x232B84u;
    {
        const bool branch_taken_0x232b84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232b84) {
            ctx->pc = 0x232B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232B84u;
            // 0x232b88: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232BA0u;
            goto label_232ba0;
        }
    }
    ctx->pc = 0x232B8Cu;
label_232b8c:
    // 0x232b8c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232b90:
    // 0x232b90: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_232b94:
    // 0x232b94: 0x1e0f809  jalr        $t7
label_232b98:
    if (ctx->pc == 0x232B98u) {
        ctx->pc = 0x232B9Cu;
        goto label_232b9c;
    }
    ctx->pc = 0x232B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232B9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B94u, 0x232B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232B9Cu;
label_232b9c:
    // 0x232b9c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x232b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_232ba0:
    // 0x232ba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x232ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232ba4:
    // 0x232ba4: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x232ba4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_232ba8:
    // 0x232ba8: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x232ba8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_232bac:
    // 0x232bac: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x232bacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_232bb0:
    // 0x232bb0: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x232bb0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_232bb4:
    // 0x232bb4: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x232bb4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_232bb8:
    // 0x232bb8: 0xdfb500d8  ld          $s5, 0xD8($sp)
    ctx->pc = 0x232bb8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_232bbc:
    // 0x232bbc: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x232bbcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_232bc0:
    // 0x232bc0: 0xdfbf00e8  ld          $ra, 0xE8($sp)
    ctx->pc = 0x232bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_232bc4:
    // 0x232bc4: 0x3e00008  jr          $ra
label_232bc8:
    if (ctx->pc == 0x232BC8u) {
        ctx->pc = 0x232BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BC4u;
        // 0x232bc8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232BCCu;
        goto label_232bcc;
    }
    ctx->pc = 0x232BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BC4u;
        // 0x232bc8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232BCCu;
label_232bcc:
    // 0x232bcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x232bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232bd0:
    // 0x232bd0: 0xc08d52c  jal         func_2354B0
label_232bd4:
    if (ctx->pc == 0x232BD4u) {
        ctx->pc = 0x232BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BD0u;
        // 0x232bd4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232BD8u;
        goto label_232bd8;
    }
    ctx->pc = 0x232BD0u;
    SET_GPR_U32(ctx, 31, 0x232BD8u);
    ctx->pc = 0x232BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232BD0u;
    // 0x232bd4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x232BD0u, 0x232BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232BD8u;
label_232bd8:
    // 0x232bd8: 0x1000ff84  b           . + 4 + (-0x7C << 2)
label_232bdc:
    if (ctx->pc == 0x232BDCu) {
        ctx->pc = 0x232BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BD8u;
        // 0x232bdc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232BE0u;
        goto label_232be0;
    }
    ctx->pc = 0x232BD8u;
    {
        const bool branch_taken_0x232bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BD8u;
        // 0x232bdc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232bd8) {
            ctx->pc = 0x2329ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2329ec;
        }
    }
    ctx->pc = 0x232BE0u;
label_232be0:
    // 0x232be0: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
label_232be4:
    if (ctx->pc == 0x232BE4u) {
        ctx->pc = 0x232BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BE0u;
        // 0x232be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232BE8u;
        goto label_fallthrough_0x232be0;
    }
    ctx->pc = 0x232BE0u;
    {
        const bool branch_taken_0x232be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BE0u;
        // 0x232be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232be0) {
            ctx->pc = 0x23294Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23294c;
        }
    }
label_fallthrough_0x232be0:
    ctx->pc = 0x232BE8u;
}
