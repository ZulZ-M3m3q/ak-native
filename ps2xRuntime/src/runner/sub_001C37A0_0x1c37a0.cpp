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

// Function: sub_001C37A0
// Address: 0x1c37a0 - 0x1c3ba0
void sub_001C37A0_0x1c37a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C37A0_0x1c37a0");
#endif

    switch (ctx->pc) {
        case 0x1c37a0u: goto label_1c37a0;
        case 0x1c37a4u: goto label_1c37a4;
        case 0x1c37a8u: goto label_1c37a8;
        case 0x1c37acu: goto label_1c37ac;
        case 0x1c37b0u: goto label_1c37b0;
        case 0x1c37b4u: goto label_1c37b4;
        case 0x1c37b8u: goto label_1c37b8;
        case 0x1c37bcu: goto label_1c37bc;
        case 0x1c37c0u: goto label_1c37c0;
        case 0x1c37c4u: goto label_1c37c4;
        case 0x1c37c8u: goto label_1c37c8;
        case 0x1c37ccu: goto label_1c37cc;
        case 0x1c37d0u: goto label_1c37d0;
        case 0x1c37d4u: goto label_1c37d4;
        case 0x1c37d8u: goto label_1c37d8;
        case 0x1c37dcu: goto label_1c37dc;
        case 0x1c37e0u: goto label_1c37e0;
        case 0x1c37e4u: goto label_1c37e4;
        case 0x1c37e8u: goto label_1c37e8;
        case 0x1c37ecu: goto label_1c37ec;
        case 0x1c37f0u: goto label_1c37f0;
        case 0x1c37f4u: goto label_1c37f4;
        case 0x1c37f8u: goto label_1c37f8;
        case 0x1c37fcu: goto label_1c37fc;
        case 0x1c3800u: goto label_1c3800;
        case 0x1c3804u: goto label_1c3804;
        case 0x1c3808u: goto label_1c3808;
        case 0x1c380cu: goto label_1c380c;
        case 0x1c3810u: goto label_1c3810;
        case 0x1c3814u: goto label_1c3814;
        case 0x1c3818u: goto label_1c3818;
        case 0x1c381cu: goto label_1c381c;
        case 0x1c3820u: goto label_1c3820;
        case 0x1c3824u: goto label_1c3824;
        case 0x1c3828u: goto label_1c3828;
        case 0x1c382cu: goto label_1c382c;
        case 0x1c3830u: goto label_1c3830;
        case 0x1c3834u: goto label_1c3834;
        case 0x1c3838u: goto label_1c3838;
        case 0x1c383cu: goto label_1c383c;
        case 0x1c3840u: goto label_1c3840;
        case 0x1c3844u: goto label_1c3844;
        case 0x1c3848u: goto label_1c3848;
        case 0x1c384cu: goto label_1c384c;
        case 0x1c3850u: goto label_1c3850;
        case 0x1c3854u: goto label_1c3854;
        case 0x1c3858u: goto label_1c3858;
        case 0x1c385cu: goto label_1c385c;
        case 0x1c3860u: goto label_1c3860;
        case 0x1c3864u: goto label_1c3864;
        case 0x1c3868u: goto label_1c3868;
        case 0x1c386cu: goto label_1c386c;
        case 0x1c3870u: goto label_1c3870;
        case 0x1c3874u: goto label_1c3874;
        case 0x1c3878u: goto label_1c3878;
        case 0x1c387cu: goto label_1c387c;
        case 0x1c3880u: goto label_1c3880;
        case 0x1c3884u: goto label_1c3884;
        case 0x1c3888u: goto label_1c3888;
        case 0x1c388cu: goto label_1c388c;
        case 0x1c3890u: goto label_1c3890;
        case 0x1c3894u: goto label_1c3894;
        case 0x1c3898u: goto label_1c3898;
        case 0x1c389cu: goto label_1c389c;
        case 0x1c38a0u: goto label_1c38a0;
        case 0x1c38a4u: goto label_1c38a4;
        case 0x1c38a8u: goto label_1c38a8;
        case 0x1c38acu: goto label_1c38ac;
        case 0x1c38b0u: goto label_1c38b0;
        case 0x1c38b4u: goto label_1c38b4;
        case 0x1c38b8u: goto label_1c38b8;
        case 0x1c38bcu: goto label_1c38bc;
        case 0x1c38c0u: goto label_1c38c0;
        case 0x1c38c4u: goto label_1c38c4;
        case 0x1c38c8u: goto label_1c38c8;
        case 0x1c38ccu: goto label_1c38cc;
        case 0x1c38d0u: goto label_1c38d0;
        case 0x1c38d4u: goto label_1c38d4;
        case 0x1c38d8u: goto label_1c38d8;
        case 0x1c38dcu: goto label_1c38dc;
        case 0x1c38e0u: goto label_1c38e0;
        case 0x1c38e4u: goto label_1c38e4;
        case 0x1c38e8u: goto label_1c38e8;
        case 0x1c38ecu: goto label_1c38ec;
        case 0x1c38f0u: goto label_1c38f0;
        case 0x1c38f4u: goto label_1c38f4;
        case 0x1c38f8u: goto label_1c38f8;
        case 0x1c38fcu: goto label_1c38fc;
        case 0x1c3900u: goto label_1c3900;
        case 0x1c3904u: goto label_1c3904;
        case 0x1c3908u: goto label_1c3908;
        case 0x1c390cu: goto label_1c390c;
        case 0x1c3910u: goto label_1c3910;
        case 0x1c3914u: goto label_1c3914;
        case 0x1c3918u: goto label_1c3918;
        case 0x1c391cu: goto label_1c391c;
        case 0x1c3920u: goto label_1c3920;
        case 0x1c3924u: goto label_1c3924;
        case 0x1c3928u: goto label_1c3928;
        case 0x1c392cu: goto label_1c392c;
        case 0x1c3930u: goto label_1c3930;
        case 0x1c3934u: goto label_1c3934;
        case 0x1c3938u: goto label_1c3938;
        case 0x1c393cu: goto label_1c393c;
        case 0x1c3940u: goto label_1c3940;
        case 0x1c3944u: goto label_1c3944;
        case 0x1c3948u: goto label_1c3948;
        case 0x1c394cu: goto label_1c394c;
        case 0x1c3950u: goto label_1c3950;
        case 0x1c3954u: goto label_1c3954;
        case 0x1c3958u: goto label_1c3958;
        case 0x1c395cu: goto label_1c395c;
        case 0x1c3960u: goto label_1c3960;
        case 0x1c3964u: goto label_1c3964;
        case 0x1c3968u: goto label_1c3968;
        case 0x1c396cu: goto label_1c396c;
        case 0x1c3970u: goto label_1c3970;
        case 0x1c3974u: goto label_1c3974;
        case 0x1c3978u: goto label_1c3978;
        case 0x1c397cu: goto label_1c397c;
        case 0x1c3980u: goto label_1c3980;
        case 0x1c3984u: goto label_1c3984;
        case 0x1c3988u: goto label_1c3988;
        case 0x1c398cu: goto label_1c398c;
        case 0x1c3990u: goto label_1c3990;
        case 0x1c3994u: goto label_1c3994;
        case 0x1c3998u: goto label_1c3998;
        case 0x1c399cu: goto label_1c399c;
        case 0x1c39a0u: goto label_1c39a0;
        case 0x1c39a4u: goto label_1c39a4;
        case 0x1c39a8u: goto label_1c39a8;
        case 0x1c39acu: goto label_1c39ac;
        case 0x1c39b0u: goto label_1c39b0;
        case 0x1c39b4u: goto label_1c39b4;
        case 0x1c39b8u: goto label_1c39b8;
        case 0x1c39bcu: goto label_1c39bc;
        case 0x1c39c0u: goto label_1c39c0;
        case 0x1c39c4u: goto label_1c39c4;
        case 0x1c39c8u: goto label_1c39c8;
        case 0x1c39ccu: goto label_1c39cc;
        case 0x1c39d0u: goto label_1c39d0;
        case 0x1c39d4u: goto label_1c39d4;
        case 0x1c39d8u: goto label_1c39d8;
        case 0x1c39dcu: goto label_1c39dc;
        case 0x1c39e0u: goto label_1c39e0;
        case 0x1c39e4u: goto label_1c39e4;
        case 0x1c39e8u: goto label_1c39e8;
        case 0x1c39ecu: goto label_1c39ec;
        case 0x1c39f0u: goto label_1c39f0;
        case 0x1c39f4u: goto label_1c39f4;
        case 0x1c39f8u: goto label_1c39f8;
        case 0x1c39fcu: goto label_1c39fc;
        case 0x1c3a00u: goto label_1c3a00;
        case 0x1c3a04u: goto label_1c3a04;
        case 0x1c3a08u: goto label_1c3a08;
        case 0x1c3a0cu: goto label_1c3a0c;
        case 0x1c3a10u: goto label_1c3a10;
        case 0x1c3a14u: goto label_1c3a14;
        case 0x1c3a18u: goto label_1c3a18;
        case 0x1c3a1cu: goto label_1c3a1c;
        case 0x1c3a20u: goto label_1c3a20;
        case 0x1c3a24u: goto label_1c3a24;
        case 0x1c3a28u: goto label_1c3a28;
        case 0x1c3a2cu: goto label_1c3a2c;
        case 0x1c3a30u: goto label_1c3a30;
        case 0x1c3a34u: goto label_1c3a34;
        case 0x1c3a38u: goto label_1c3a38;
        case 0x1c3a3cu: goto label_1c3a3c;
        case 0x1c3a40u: goto label_1c3a40;
        case 0x1c3a44u: goto label_1c3a44;
        case 0x1c3a48u: goto label_1c3a48;
        case 0x1c3a4cu: goto label_1c3a4c;
        case 0x1c3a50u: goto label_1c3a50;
        case 0x1c3a54u: goto label_1c3a54;
        case 0x1c3a58u: goto label_1c3a58;
        case 0x1c3a5cu: goto label_1c3a5c;
        case 0x1c3a60u: goto label_1c3a60;
        case 0x1c3a64u: goto label_1c3a64;
        case 0x1c3a68u: goto label_1c3a68;
        case 0x1c3a6cu: goto label_1c3a6c;
        case 0x1c3a70u: goto label_1c3a70;
        case 0x1c3a74u: goto label_1c3a74;
        case 0x1c3a78u: goto label_1c3a78;
        case 0x1c3a7cu: goto label_1c3a7c;
        case 0x1c3a80u: goto label_1c3a80;
        case 0x1c3a84u: goto label_1c3a84;
        case 0x1c3a88u: goto label_1c3a88;
        case 0x1c3a8cu: goto label_1c3a8c;
        case 0x1c3a90u: goto label_1c3a90;
        case 0x1c3a94u: goto label_1c3a94;
        case 0x1c3a98u: goto label_1c3a98;
        case 0x1c3a9cu: goto label_1c3a9c;
        case 0x1c3aa0u: goto label_1c3aa0;
        case 0x1c3aa4u: goto label_1c3aa4;
        case 0x1c3aa8u: goto label_1c3aa8;
        case 0x1c3aacu: goto label_1c3aac;
        case 0x1c3ab0u: goto label_1c3ab0;
        case 0x1c3ab4u: goto label_1c3ab4;
        case 0x1c3ab8u: goto label_1c3ab8;
        case 0x1c3abcu: goto label_1c3abc;
        case 0x1c3ac0u: goto label_1c3ac0;
        case 0x1c3ac4u: goto label_1c3ac4;
        case 0x1c3ac8u: goto label_1c3ac8;
        case 0x1c3accu: goto label_1c3acc;
        case 0x1c3ad0u: goto label_1c3ad0;
        case 0x1c3ad4u: goto label_1c3ad4;
        case 0x1c3ad8u: goto label_1c3ad8;
        case 0x1c3adcu: goto label_1c3adc;
        case 0x1c3ae0u: goto label_1c3ae0;
        case 0x1c3ae4u: goto label_1c3ae4;
        case 0x1c3ae8u: goto label_1c3ae8;
        case 0x1c3aecu: goto label_1c3aec;
        case 0x1c3af0u: goto label_1c3af0;
        case 0x1c3af4u: goto label_1c3af4;
        case 0x1c3af8u: goto label_1c3af8;
        case 0x1c3afcu: goto label_1c3afc;
        case 0x1c3b00u: goto label_1c3b00;
        case 0x1c3b04u: goto label_1c3b04;
        case 0x1c3b08u: goto label_1c3b08;
        case 0x1c3b0cu: goto label_1c3b0c;
        case 0x1c3b10u: goto label_1c3b10;
        case 0x1c3b14u: goto label_1c3b14;
        case 0x1c3b18u: goto label_1c3b18;
        case 0x1c3b1cu: goto label_1c3b1c;
        case 0x1c3b20u: goto label_1c3b20;
        case 0x1c3b24u: goto label_1c3b24;
        case 0x1c3b28u: goto label_1c3b28;
        case 0x1c3b2cu: goto label_1c3b2c;
        case 0x1c3b30u: goto label_1c3b30;
        case 0x1c3b34u: goto label_1c3b34;
        case 0x1c3b38u: goto label_1c3b38;
        case 0x1c3b3cu: goto label_1c3b3c;
        case 0x1c3b40u: goto label_1c3b40;
        case 0x1c3b44u: goto label_1c3b44;
        case 0x1c3b48u: goto label_1c3b48;
        case 0x1c3b4cu: goto label_1c3b4c;
        case 0x1c3b50u: goto label_1c3b50;
        case 0x1c3b54u: goto label_1c3b54;
        case 0x1c3b58u: goto label_1c3b58;
        case 0x1c3b5cu: goto label_1c3b5c;
        case 0x1c3b60u: goto label_1c3b60;
        case 0x1c3b64u: goto label_1c3b64;
        case 0x1c3b68u: goto label_1c3b68;
        case 0x1c3b6cu: goto label_1c3b6c;
        case 0x1c3b70u: goto label_1c3b70;
        case 0x1c3b74u: goto label_1c3b74;
        case 0x1c3b78u: goto label_1c3b78;
        case 0x1c3b7cu: goto label_1c3b7c;
        case 0x1c3b80u: goto label_1c3b80;
        case 0x1c3b84u: goto label_1c3b84;
        case 0x1c3b88u: goto label_1c3b88;
        case 0x1c3b8cu: goto label_1c3b8c;
        case 0x1c3b90u: goto label_1c3b90;
        case 0x1c3b94u: goto label_1c3b94;
        case 0x1c3b98u: goto label_1c3b98;
        case 0x1c3b9cu: goto label_1c3b9c;
        default: break;
    }

    ctx->pc = 0x1c37a0u;

label_1c37a0:
    // 0x1c37a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c37a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c37a4:
    // 0x1c37a4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c37a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1c37a8:
    // 0x1c37a8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c37a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1c37ac:
    // 0x1c37ac: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c37acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1c37b0:
    // 0x1c37b0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c37b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1c37b4:
    // 0x1c37b4: 0x3c0c3000  lui         $t4, 0x3000
    ctx->pc = 0x1c37b4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)12288 << 16));
label_1c37b8:
    // 0x1c37b8: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1c37b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_1c37bc:
    // 0x1c37bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1c37bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c37c0:
    // 0x1c37c0: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1c37c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_1c37c4:
    // 0x1c37c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c37c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c37c8:
    // 0x1c37c8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c37c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1c37cc:
    // 0x1c37cc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1c37ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1c37d0:
    // 0x1c37d0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c37d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1c37d4:
    // 0x1c37d4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c37d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c37d8:
    // 0x1c37d8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c37d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1c37dc:
    // 0x1c37dc: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x1c37dcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c37e0:
    // 0x1c37e0: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c37e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1c37e4:
    // 0x1c37e4: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1c37e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_1c37e8:
    // 0x1c37e8: 0x8ded4774  lw          $t5, 0x4774($t7)
    ctx->pc = 0x1c37e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 18292)));
label_1c37ec:
    // 0x1c37ec: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c37ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1c37f0:
    // 0x1c37f0: 0x15ee00e6  bne         $t7, $t6, . + 4 + (0xE6 << 2)
label_1c37f4:
    if (ctx->pc == 0x1C37F4u) {
        ctx->pc = 0x1C37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C37F0u;
        // 0x1c37f4: 0x358c0001  ori         $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C37F8u;
        goto label_1c37f8;
    }
    ctx->pc = 0x1C37F0u;
    {
        const bool branch_taken_0x1c37f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C37F0u;
        // 0x1c37f4: 0x358c0001  ori         $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c37f0) {
            ctx->pc = 0x1C3B8Cu;
            goto label_1c3b8c;
        }
    }
    ctx->pc = 0x1C37F8u;
label_1c37f8:
    // 0x1c37f8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c37f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1c37fc:
    // 0x1c37fc: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c37fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c3800:
    // 0x1c3800: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c3800u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c3804:
    // 0x1c3804: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1c3804u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_1c3808:
    // 0x1c3808: 0x1ec6025  or          $t4, $t7, $t4
    ctx->pc = 0x1c3808u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
label_1c380c:
    // 0x1c380c: 0x3c0d6c00  lui         $t5, 0x6C00
    ctx->pc = 0x1c380cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)27648 << 16));
label_1c3810:
    // 0x1c3810: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x1c3810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_1c3814:
    // 0x1c3814: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x1c3814u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
label_1c3818:
    // 0x1c3818: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c3818u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c381c:
    // 0x1c381c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1c381cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_1c3820:
    // 0x1c3820: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c3820u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c3824:
    // 0x1c3824: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x1c3824u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
label_1c3828:
    // 0x1c3828: 0x7e0c0000  sq          $t4, 0x0($s0)
    ctx->pc = 0x1c3828u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 12));
label_1c382c:
    // 0x1c382c: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x1c382cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_1c3830:
    // 0x1c3830: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1c3830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1c3834:
    // 0x1c3834: 0x8e67000c  lw          $a3, 0xC($s3)
    ctx->pc = 0x1c3834u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_1c3838:
    // 0x1c3838: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x1c3838u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
label_1c383c:
    // 0x1c383c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1c383cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1c3840:
    // 0x1c3840: 0x25ad4580  addiu       $t5, $t5, 0x4580
    ctx->pc = 0x1c3840u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17792));
label_1c3844:
    // 0x1c3844: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x1c3844u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
label_1c3848:
    // 0x1c3848: 0x25ad00d8  addiu       $t5, $t5, 0xD8
    ctx->pc = 0x1c3848u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 216));
label_1c384c:
    // 0x1c384c: 0x32a90004  andi        $t1, $s5, 0x4
    ctx->pc = 0x1c384cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
label_1c3850:
    // 0x1c3850: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x1c3850u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
label_1c3854:
    // 0x1c3854: 0x94ee0002  lhu         $t6, 0x2($a3)
    ctx->pc = 0x1c3854u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_1c3858:
    // 0x1c3858: 0x3c0b6c02  lui         $t3, 0x6C02
    ctx->pc = 0x1c3858u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)27650 << 16));
label_1c385c:
    // 0x1c385c: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x1c385cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
label_1c3860:
    // 0x1c3860: 0x354a0002  ori         $t2, $t2, 0x2
    ctx->pc = 0x1c3860u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)2);
label_1c3864:
    // 0x1c3864: 0xae0e0020  sw          $t6, 0x20($s0)
    ctx->pc = 0x1c3864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 14));
label_1c3868:
    // 0x1c3868: 0x8cef0008  lw          $t7, 0x8($a3)
    ctx->pc = 0x1c3868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c386c:
    // 0x1c386c: 0xae0f0024  sw          $t7, 0x24($s0)
    ctx->pc = 0x1c386cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 15));
label_1c3870:
    // 0x1c3870: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x1c3870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_1c3874:
    // 0x1c3874: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1c3874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1c3878:
    // 0x1c3878: 0xae0e0028  sw          $t6, 0x28($s0)
    ctx->pc = 0x1c3878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 14));
label_1c387c:
    // 0x1c387c: 0x8dac0008  lw          $t4, 0x8($t5)
    ctx->pc = 0x1c387cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1c3880:
    // 0x1c3880: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x1c3880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_1c3884:
    // 0x1c3884: 0xae0c002c  sw          $t4, 0x2C($s0)
    ctx->pc = 0x1c3884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 12));
label_1c3888:
    // 0x1c3888: 0x90ef0001  lbu         $t7, 0x1($a3)
    ctx->pc = 0x1c3888u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
label_1c388c:
    // 0x1c388c: 0xae09001c  sw          $t1, 0x1C($s0)
    ctx->pc = 0x1c388cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 9));
label_1c3890:
    // 0x1c3890: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x1c3890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
label_1c3894:
    // 0x1c3894: 0x94ee0004  lhu         $t6, 0x4($a3)
    ctx->pc = 0x1c3894u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_1c3898:
    // 0x1c3898: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x1c3898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_1c389c:
    // 0x1c389c: 0x9faf0000  lwu         $t7, 0x0($sp)
    ctx->pc = 0x1c389cu;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c38a0:
    // 0x1c38a0: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1c38a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
label_1c38a4:
    // 0x1c38a4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c38a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c38a8:
    // 0x1c38a8: 0x71ea5389  pcpyld      $t2, $t7, $t2
    ctx->pc = 0x1c38a8u;
    SET_GPR_VEC(ctx, 10, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10)));
label_1c38ac:
    // 0x1c38ac: 0x7e0a0000  sq          $t2, 0x0($s0)
    ctx->pc = 0x1c38acu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 10));
label_1c38b0:
    // 0x1c38b0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1c38b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c38b4:
    // 0x1c38b4: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x1c38b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
label_1c38b8:
    // 0x1c38b8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1c38b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_1c38bc:
    // 0x1c38bc: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x1c38bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_1c38c0:
    // 0x1c38c0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c38c4:
    if (ctx->pc == 0x1C38C4u) {
        ctx->pc = 0x1C38C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38C0u;
        // 0x1c38c4: 0x26020030  addiu       $v0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C38C8u;
        goto label_1c38c8;
    }
    ctx->pc = 0x1C38C0u;
    {
        const bool branch_taken_0x1c38c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C38C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38C0u;
        // 0x1c38c4: 0x26020030  addiu       $v0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c38c0) {
            ctx->pc = 0x1C38D8u;
            goto label_1c38d8;
        }
    }
    ctx->pc = 0x1C38C8u;
label_1c38c8:
    // 0x1c38c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c38c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c38cc:
    // 0x1c38cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c38ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c38d0:
    // 0x1c38d0: 0x1e0f809  jalr        $t7
label_1c38d4:
    if (ctx->pc == 0x1C38D4u) {
        ctx->pc = 0x1C38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38D0u;
        // 0x1c38d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C38D8u;
        goto label_1c38d8;
    }
    ctx->pc = 0x1C38D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C38D8u);
        ctx->pc = 0x1C38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38D0u;
        // 0x1c38d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C38D0u, 0x1C38D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C38D8u;
label_1c38d8:
    // 0x1c38d8: 0x8e6d0008  lw          $t5, 0x8($s3)
    ctx->pc = 0x1c38d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1c38dc:
    // 0x1c38dc: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c38dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1c38e0:
    // 0x1c38e0: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c38e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1c38e4:
    // 0x1c38e4: 0x15ee00a5  bne         $t7, $t6, . + 4 + (0xA5 << 2)
label_1c38e8:
    if (ctx->pc == 0x1C38E8u) {
        ctx->pc = 0x1C38E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38E4u;
        // 0x1c38e8: 0x3a0602d  daddu       $t4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C38ECu;
        goto label_1c38ec;
    }
    ctx->pc = 0x1C38E4u;
    {
        const bool branch_taken_0x1c38e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C38E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38E4u;
        // 0x1c38e8: 0x3a0602d  daddu       $t4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c38e4) {
            ctx->pc = 0x1C3B7Cu;
            goto label_1c3b7c;
        }
    }
    ctx->pc = 0x1C38ECu;
label_1c38ec:
    // 0x1c38ec: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c38ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1c38f0:
    // 0x1c38f0: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c38f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c38f4:
    // 0x1c38f4: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c38f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1c38f8:
    // 0x1c38f8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c38f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c38fc:
    // 0x1c38fc: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c38fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
label_1c3900:
    // 0x1c3900: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1c3900u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c3904:
    // 0x1c3904: 0x9d8e0000  lwu         $t6, 0x0($t4)
    ctx->pc = 0x1c3904u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_1c3908:
    // 0x1c3908: 0x3c0f6804  lui         $t7, 0x6804
    ctx->pc = 0x1c3908u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)26628 << 16));
label_1c390c:
    // 0x1c390c: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c390cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
label_1c3910:
    // 0x1c3910: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c3910u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1c3914:
    // 0x1c3914: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c3914u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1c3918:
    // 0x1c3918: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1c3918u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
label_1c391c:
    // 0x1c391c: 0x7c4d0000  sq          $t5, 0x0($v0)
    ctx->pc = 0x1c391cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 13));
label_1c3920:
    // 0x1c3920: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1c3920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_1c3924:
    // 0x1c3924: 0x24500010  addiu       $s0, $v0, 0x10
    ctx->pc = 0x1c3924u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_1c3928:
    // 0x1c3928: 0x926e001c  lbu         $t6, 0x1C($s3)
    ctx->pc = 0x1c3928u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_1c392c:
    // 0x1c392c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1c392cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1c3930:
    // 0x1c3930: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
label_1c3934:
    if (ctx->pc == 0x1C3934u) {
        ctx->pc = 0x1C3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3930u;
        // 0x1c3934: 0xad8f0000  sw          $t7, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3938u;
        goto label_1c3938;
    }
    ctx->pc = 0x1C3930u;
    {
        const bool branch_taken_0x1c3930 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3930u;
        // 0x1c3934: 0xad8f0000  sw          $t7, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3930) {
            ctx->pc = 0x1C394Cu;
            goto label_1c394c;
        }
    }
    ctx->pc = 0x1C3938u;
label_1c3938:
    // 0x1c3938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c3938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c393c:
    // 0x1c393c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c393cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c3940:
    // 0x1c3940: 0xc070ee8  jal         func_1C3BA0
label_1c3944:
    if (ctx->pc == 0x1C3944u) {
        ctx->pc = 0x1C3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3940u;
        // 0x1c3944: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3948u;
        goto label_1c3948;
    }
    ctx->pc = 0x1C3940u;
    SET_GPR_U32(ctx, 31, 0x1C3948u);
    ctx->pc = 0x1C3944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3940u;
    // 0x1c3944: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3BA0u, 0x1C3940u, 0x1C3948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3948u;
label_1c3948:
    // 0x1c3948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c3948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c394c:
    // 0x1c394c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c394cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1c3950:
    // 0x1c3950: 0x25ef4580  addiu       $t7, $t7, 0x4580
    ctx->pc = 0x1c3950u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
label_1c3954:
    // 0x1c3954: 0x8dee00d4  lw          $t6, 0xD4($t7)
    ctx->pc = 0x1c3954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 212)));
label_1c3958:
    // 0x1c3958: 0x35ce0040  ori         $t6, $t6, 0x40
    ctx->pc = 0x1c3958u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)64);
label_1c395c:
    // 0x1c395c: 0xadee00d4  sw          $t6, 0xD4($t7)
    ctx->pc = 0x1c395cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 212), GPR_U32(ctx, 14));
label_1c3960:
    // 0x1c3960: 0x966e0016  lhu         $t6, 0x16($s3)
    ctx->pc = 0x1c3960u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
label_1c3964:
    // 0x1c3964: 0x31cf8000  andi        $t7, $t6, 0x8000
    ctx->pc = 0x1c3964u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
label_1c3968:
    // 0x1c3968: 0x11e00079  beqz        $t7, . + 4 + (0x79 << 2)
label_1c396c:
    if (ctx->pc == 0x1C396Cu) {
        ctx->pc = 0x1C3970u;
        goto label_1c3970;
    }
    ctx->pc = 0x1C3968u;
    {
        const bool branch_taken_0x1c3968 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3968) {
            ctx->pc = 0x1C3B50u;
            goto label_1c3b50;
        }
    }
    ctx->pc = 0x1C3970u;
label_1c3970:
    // 0x1c3970: 0x8e740000  lw          $s4, 0x0($s3)
    ctx->pc = 0x1c3970u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1c3974:
    // 0x1c3974: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x1c3974u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_1c3978:
    // 0x1c3978: 0x15e0006e  bnez        $t7, . + 4 + (0x6E << 2)
label_1c397c:
    if (ctx->pc == 0x1C397Cu) {
        ctx->pc = 0x1C397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3978u;
        // 0x1c397c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3980u;
        goto label_1c3980;
    }
    ctx->pc = 0x1C3978u;
    {
        const bool branch_taken_0x1c3978 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3978u;
        // 0x1c397c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3978) {
            ctx->pc = 0x1C3B34u;
            goto label_1c3b34;
        }
    }
    ctx->pc = 0x1C3980u;
label_1c3980:
    // 0x1c3980: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1c3980u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1c3984:
    // 0x1c3984: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c3984u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1c3988:
    // 0x1c3988: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c3988u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1c398c:
    // 0x1c398c: 0x15ee0066  bne         $t7, $t6, . + 4 + (0x66 << 2)
label_1c3990:
    if (ctx->pc == 0x1C3990u) {
        ctx->pc = 0x1C3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C398Cu;
        // 0x1c3990: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3994u;
        goto label_1c3994;
    }
    ctx->pc = 0x1C398Cu;
    {
        const bool branch_taken_0x1c398c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C398Cu;
        // 0x1c3990: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c398c) {
            ctx->pc = 0x1C3B28u;
            goto label_1c3b28;
        }
    }
    ctx->pc = 0x1C3994u;
label_1c3994:
    // 0x1c3994: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c3994u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1c3998:
    // 0x1c3998: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c3998u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c399c:
    // 0x1c399c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c399cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1c39a0:
    // 0x1c39a0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c39a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c39a4:
    // 0x1c39a4: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c39a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
label_1c39a8:
    // 0x1c39a8: 0x3c0d6400  lui         $t5, 0x6400
    ctx->pc = 0x1c39a8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)25600 << 16));
label_1c39ac:
    // 0x1c39ac: 0x1ee6025  or          $t4, $t7, $t6
    ctx->pc = 0x1c39acu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c39b0:
    // 0x1c39b0: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x1c39b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
label_1c39b4:
    // 0x1c39b4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1c39b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c39b8:
    // 0x1c39b8: 0x3c0e0009  lui         $t6, 0x9
    ctx->pc = 0x1c39b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)9 << 16));
label_1c39bc:
    // 0x1c39bc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c39bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c39c0:
    // 0x1c39c0: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1c39c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_1c39c4:
    // 0x1c39c4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c39c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c39c8:
    // 0x1c39c8: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x1c39c8u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
label_1c39cc:
    // 0x1c39cc: 0x7e0c0000  sq          $t4, 0x0($s0)
    ctx->pc = 0x1c39ccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 12));
label_1c39d0:
    // 0x1c39d0: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1c39d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_1c39d4:
    // 0x1c39d4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c39d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c39d8:
    // 0x1c39d8: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x1c39d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
label_1c39dc:
    // 0x1c39dc: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x1c39dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1c39e0:
    // 0x1c39e0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1c39e0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1c39e4:
    // 0x1c39e4: 0x7e0e0010  sq          $t6, 0x10($s0)
    ctx->pc = 0x1c39e4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 14));
label_1c39e8:
    // 0x1c39e8: 0x8e8d0000  lw          $t5, 0x0($s4)
    ctx->pc = 0x1c39e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1c39ec:
    // 0x1c39ec: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c39ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1c39f0:
    // 0x1c39f0: 0x25f14580  addiu       $s1, $t7, 0x4580
    ctx->pc = 0x1c39f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
label_1c39f4:
    // 0x1c39f4: 0x8da2000c  lw          $v0, 0xC($t5)
    ctx->pc = 0x1c39f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_1c39f8:
    // 0x1c39f8: 0x40f809  jalr        $v0
label_1c39fc:
    if (ctx->pc == 0x1C39FCu) {
        ctx->pc = 0x1C39FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C39F8u;
        // 0x1c39fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3A00u;
        goto label_1c3a00;
    }
    ctx->pc = 0x1C39F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C3A00u);
        ctx->pc = 0x1C39FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C39F8u;
        // 0x1c39fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C39F8u, 0x1C3A00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C3A00u;
label_1c3a00:
    // 0x1c3a00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1c3a04:
    if (ctx->pc == 0x1C3A04u) {
        ctx->pc = 0x1C3A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3A00u;
        // 0x1c3a04: 0x8e2e00d4  lw          $t6, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3A08u;
        goto label_1c3a08;
    }
    ctx->pc = 0x1C3A00u;
    {
        const bool branch_taken_0x1c3a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3A00u;
        // 0x1c3a04: 0x8e2e00d4  lw          $t6, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3a00) {
            ctx->pc = 0x1C3A10u;
            goto label_1c3a10;
        }
    }
    ctx->pc = 0x1C3A08u;
label_1c3a08:
    // 0x1c3a08: 0x240fffef  addiu       $t7, $zero, -0x11
    ctx->pc = 0x1c3a08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_1c3a0c:
    // 0x1c3a0c: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1c3a0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1c3a10:
    // 0x1c3a10: 0xae4e0008  sw          $t6, 0x8($s2)
    ctx->pc = 0x1c3a10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 14));
label_1c3a14:
    // 0x1c3a14: 0x966f0016  lhu         $t7, 0x16($s3)
    ctx->pc = 0x1c3a14u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
label_1c3a18:
    // 0x1c3a18: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1c3a18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1c3a1c:
    // 0x1c3a1c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1c3a20:
    if (ctx->pc == 0x1C3A20u) {
        ctx->pc = 0x1C3A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3A1Cu;
        // 0x1c3a20: 0x240fffdf  addiu       $t7, $zero, -0x21 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3A24u;
        goto label_1c3a24;
    }
    ctx->pc = 0x1C3A1Cu;
    {
        const bool branch_taken_0x1c3a1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3A1Cu;
        // 0x1c3a20: 0x240fffdf  addiu       $t7, $zero, -0x21 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3a1c) {
            ctx->pc = 0x1C3A2Cu;
            goto label_1c3a2c;
        }
    }
    ctx->pc = 0x1C3A24u;
label_1c3a24:
    // 0x1c3a24: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c3a24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1c3a28:
    // 0x1c3a28: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x1c3a28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_1c3a2c:
    // 0x1c3a2c: 0x26310068  addiu       $s1, $s1, 0x68
    ctx->pc = 0x1c3a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
label_1c3a30:
    // 0x1c3a30: 0x8e2f005c  lw          $t7, 0x5C($s1)
    ctx->pc = 0x1c3a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_1c3a34:
    // 0x1c3a34: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_1c3a38:
    if (ctx->pc == 0x1C3A38u) {
        ctx->pc = 0x1C3A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3A34u;
        // 0x1c3a38: 0xc6200058  lwc1        $f0, 0x58($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3A3Cu;
        goto label_1c3a3c;
    }
    ctx->pc = 0x1C3A34u;
    {
        const bool branch_taken_0x1c3a34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3a34) {
            ctx->pc = 0x1C3A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3A34u;
            // 0x1c3a38: 0xc6200058  lwc1        $f0, 0x58($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3A48u;
            goto label_1c3a48;
        }
    }
    ctx->pc = 0x1C3A3Cu;
label_1c3a3c:
    // 0x1c3a3c: 0xc066218  jal         func_198860
label_1c3a40:
    if (ctx->pc == 0x1C3A40u) {
        ctx->pc = 0x1C3A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3A3Cu;
        // 0x1c3a40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3A44u;
        goto label_1c3a44;
    }
    ctx->pc = 0x1C3A3Cu;
    SET_GPR_U32(ctx, 31, 0x1C3A44u);
    ctx->pc = 0x1C3A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3A3Cu;
    // 0x1c3a40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1C3A3Cu, 0x1C3A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3A44u;
label_1c3a44:
    // 0x1c3a44: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x1c3a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c3a48:
    // 0x1c3a48: 0x260f0028  addiu       $t7, $s0, 0x28
    ctx->pc = 0x1c3a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_1c3a4c:
    // 0x1c3a4c: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1c3a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_1c3a50:
    // 0x1c3a50: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x1c3a50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
label_1c3a54:
    // 0x1c3a54: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x1c3a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
label_1c3a58:
    // 0x1c3a58: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c3a58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
label_1c3a5c:
    // 0x1c3a5c: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c3a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
label_1c3a60:
    // 0x1c3a60: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c3a60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
label_1c3a64:
    // 0x1c3a64: 0x25ced388  addiu       $t6, $t6, -0x2C78
    ctx->pc = 0x1c3a64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955912));
label_1c3a68:
    // 0x1c3a68: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c3a68u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c3a6c:
    // 0x1c3a6c: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1c3a6cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_1c3a70:
    // 0x1c3a70: 0x3c0f1400  lui         $t7, 0x1400
    ctx->pc = 0x1c3a70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)5120 << 16));
label_1c3a74:
    // 0x1c3a74: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c3a74u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
label_1c3a78:
    // 0x1c3a78: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c3a78u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1c3a7c:
    // 0x1c3a7c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c3a7cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1c3a80:
    // 0x1c3a80: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1c3a80u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
label_1c3a84:
    // 0x1c3a84: 0x7e0d0000  sq          $t5, 0x0($s0)
    ctx->pc = 0x1c3a84u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 13));
label_1c3a88:
    // 0x1c3a88: 0x966c0014  lhu         $t4, 0x14($s3)
    ctx->pc = 0x1c3a88u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
label_1c3a8c:
    // 0x1c3a8c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1c3a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_1c3a90:
    // 0x1c3a90: 0x8e6d0010  lw          $t5, 0x10($s3)
    ctx->pc = 0x1c3a90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1c3a94:
    // 0x1c3a94: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c3a94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1c3a98:
    // 0x1c3a98: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1c3a98u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1c3a9c:
    // 0x1c3a9c: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c3a9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1c3aa0:
    // 0x1c3aa0: 0x15ee001d  bne         $t7, $t6, . + 4 + (0x1D << 2)
label_1c3aa4:
    if (ctx->pc == 0x1C3AA4u) {
        ctx->pc = 0x1C3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AA0u;
        // 0x1c3aa4: 0x26020010  addiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3AA8u;
        goto label_1c3aa8;
    }
    ctx->pc = 0x1C3AA0u;
    {
        const bool branch_taken_0x1c3aa0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AA0u;
        // 0x1c3aa4: 0x26020010  addiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3aa0) {
            ctx->pc = 0x1C3B18u;
            goto label_1c3b18;
        }
    }
    ctx->pc = 0x1C3AA8u;
label_1c3aa8:
    // 0x1c3aa8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c3aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1c3aac:
    // 0x1c3aac: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c3aacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c3ab0:
    // 0x1c3ab0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c3ab0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c3ab4:
    // 0x1c3ab4: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1c3ab4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1c3ab8:
    // 0x1c3ab8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c3ab8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3abc:
    // 0x1c3abc: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x1c3abcu;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
label_1c3ac0:
    // 0x1c3ac0: 0x7c4c0000  sq          $t4, 0x0($v0)
    ctx->pc = 0x1c3ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 12));
label_1c3ac4:
    // 0x1c3ac4: 0x3c0e6000  lui         $t6, 0x6000
    ctx->pc = 0x1c3ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24576 << 16));
label_1c3ac8:
    // 0x1c3ac8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1c3ac8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1c3acc:
    // 0x1c3acc: 0x7c4e0010  sq          $t6, 0x10($v0)
    ctx->pc = 0x1c3accu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 14));
label_1c3ad0:
    // 0x1c3ad0: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x1c3ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_1c3ad4:
    // 0x1c3ad4: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1c3ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1c3ad8:
    // 0x1c3ad8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c3ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c3adc:
    // 0x1c3adc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c3adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c3ae0:
    // 0x1c3ae0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c3ae0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c3ae4:
    // 0x1c3ae4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1c3ae4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c3ae8:
    // 0x1c3ae8: 0xc070d66  jal         func_1C3598
label_1c3aec:
    if (ctx->pc == 0x1C3AECu) {
        ctx->pc = 0x1C3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AE8u;
        // 0x1c3aec: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3AF0u;
        goto label_1c3af0;
    }
    ctx->pc = 0x1C3AE8u;
    SET_GPR_U32(ctx, 31, 0x1C3AF0u);
    ctx->pc = 0x1C3AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3AE8u;
    // 0x1c3aec: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3598u, 0x1C3AE8u, 0x1C3AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3AF0u;
label_1c3af0:
    // 0x1c3af0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c3af0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c3af4:
    // 0x1c3af4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c3af4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c3af8:
    // 0x1c3af8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c3af8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c3afc:
    // 0x1c3afc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c3afcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c3b00:
    // 0x1c3b00: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c3b00u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1c3b04:
    // 0x1c3b04: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c3b04u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1c3b08:
    // 0x1c3b08: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c3b08u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1c3b0c:
    // 0x1c3b0c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c3b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1c3b10:
    // 0x1c3b10: 0x3e00008  jr          $ra
label_1c3b14:
    if (ctx->pc == 0x1C3B14u) {
        ctx->pc = 0x1C3B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B10u;
        // 0x1c3b14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3B18u;
        goto label_1c3b18;
    }
    ctx->pc = 0x1C3B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B10u;
        // 0x1c3b14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3B18u;
label_1c3b18:
    // 0x1c3b18: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c3b18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1c3b1c:
    // 0x1c3b1c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3b1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1c3b20:
    // 0x1c3b20: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_1c3b24:
    if (ctx->pc == 0x1C3B24u) {
        ctx->pc = 0x1C3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B20u;
        // 0x1c3b24: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3B28u;
        goto label_1c3b28;
    }
    ctx->pc = 0x1C3B20u;
    {
        const bool branch_taken_0x1c3b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B20u;
        // 0x1c3b24: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b20) {
            ctx->pc = 0x1C3AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3ab0;
        }
    }
    ctx->pc = 0x1C3B28u;
label_1c3b28:
    // 0x1c3b28: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3b28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1c3b2c:
    // 0x1c3b2c: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
label_1c3b30:
    if (ctx->pc == 0x1C3B30u) {
        ctx->pc = 0x1C3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B2Cu;
        // 0x1c3b30: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3B34u;
        goto label_1c3b34;
    }
    ctx->pc = 0x1C3B2Cu;
    {
        const bool branch_taken_0x1c3b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B2Cu;
        // 0x1c3b30: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b2c) {
            ctx->pc = 0x1C399Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c399c;
        }
    }
    ctx->pc = 0x1C3B34u;
label_1c3b34:
    // 0x1c3b34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c3b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c3b38:
    // 0x1c3b38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c3b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c3b3c:
    // 0x1c3b3c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1c3b3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c3b40:
    // 0x1c3b40: 0xc070f06  jal         func_1C3C18
label_1c3b44:
    if (ctx->pc == 0x1C3B44u) {
        ctx->pc = 0x1C3B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B40u;
        // 0x1c3b44: 0x27a80008  addiu       $t0, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3B48u;
        goto label_1c3b48;
    }
    ctx->pc = 0x1C3B40u;
    SET_GPR_U32(ctx, 31, 0x1C3B48u);
    ctx->pc = 0x1C3B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3B40u;
    // 0x1c3b44: 0x27a80008  addiu       $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3C18u, 0x1C3B40u, 0x1C3B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3B48u;
label_1c3b48:
    // 0x1c3b48: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_1c3b4c:
    if (ctx->pc == 0x1C3B4Cu) {
        ctx->pc = 0x1C3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B48u;
        // 0x1c3b4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3B50u;
        goto label_1c3b50;
    }
    ctx->pc = 0x1C3B48u;
    {
        const bool branch_taken_0x1c3b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B48u;
        // 0x1c3b4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b48) {
            ctx->pc = 0x1C3A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3a58;
        }
    }
    ctx->pc = 0x1C3B50u;
label_1c3b50:
    // 0x1c3b50: 0xc0660b2  jal         func_1982C8
label_1c3b54:
    if (ctx->pc == 0x1C3B54u) {
        ctx->pc = 0x1C3B58u;
        goto label_1c3b58;
    }
    ctx->pc = 0x1C3B50u;
    SET_GPR_U32(ctx, 31, 0x1C3B58u);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1C3B50u, 0x1C3B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3B58u;
label_1c3b58:
    // 0x1c3b58: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1c3b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c3b5c:
    // 0x1c3b5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c3b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c3b60:
    // 0x1c3b60: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1c3b60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1c3b64:
    // 0x1c3b64: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1c3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1c3b68:
    // 0x1c3b68: 0x40f809  jalr        $v0
label_1c3b6c:
    if (ctx->pc == 0x1C3B6Cu) {
        ctx->pc = 0x1C3B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B68u;
        // 0x1c3b6c: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3B70u;
        goto label_1c3b70;
    }
    ctx->pc = 0x1C3B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C3B70u);
        ctx->pc = 0x1C3B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B68u;
        // 0x1c3b6c: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3B68u, 0x1C3B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C3B70u;
label_1c3b70:
    // 0x1c3b70: 0x8fb40004  lw          $s4, 0x4($sp)
    ctx->pc = 0x1c3b70u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c3b74:
    // 0x1c3b74: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
label_1c3b78:
    if (ctx->pc == 0x1C3B78u) {
        ctx->pc = 0x1C3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B74u;
        // 0x1c3b78: 0x966e0016  lhu         $t6, 0x16($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3B7Cu;
        goto label_1c3b7c;
    }
    ctx->pc = 0x1C3B74u;
    {
        const bool branch_taken_0x1c3b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B74u;
        // 0x1c3b78: 0x966e0016  lhu         $t6, 0x16($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b74) {
            ctx->pc = 0x1C3974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3974;
        }
    }
    ctx->pc = 0x1C3B7Cu;
label_1c3b7c:
    // 0x1c3b7c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c3b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1c3b80:
    // 0x1c3b80: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3b80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1c3b84:
    // 0x1c3b84: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
label_1c3b88:
    if (ctx->pc == 0x1C3B88u) {
        ctx->pc = 0x1C3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B84u;
        // 0x1c3b88: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3B8Cu;
        goto label_1c3b8c;
    }
    ctx->pc = 0x1C3B84u;
    {
        const bool branch_taken_0x1c3b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B84u;
        // 0x1c3b88: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b84) {
            ctx->pc = 0x1C38F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c38f4;
        }
    }
    ctx->pc = 0x1C3B8Cu;
label_1c3b8c:
    // 0x1c3b8c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c3b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1c3b90:
    // 0x1c3b90: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3b90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1c3b94:
    // 0x1c3b94: 0x1000ff1a  b           . + 4 + (-0xE6 << 2)
label_1c3b98:
    if (ctx->pc == 0x1C3B98u) {
        ctx->pc = 0x1C3B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B94u;
        // 0x1c3b98: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3B9Cu;
        goto label_1c3b9c;
    }
    ctx->pc = 0x1C3B94u;
    {
        const bool branch_taken_0x1c3b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B94u;
        // 0x1c3b98: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b94) {
            ctx->pc = 0x1C3800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3800;
        }
    }
    ctx->pc = 0x1C3B9Cu;
label_1c3b9c:
    // 0x1c3b9c: 0x0  nop
    ctx->pc = 0x1c3b9cu;
    // NOP
    ctx->pc = 0x1c3ba0u;
}
