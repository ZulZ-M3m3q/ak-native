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

// Function: sub_001F3188
// Address: 0x1f3188 - 0x1f5270
void sub_001F3188_0x1f3188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3188_0x1f3188");
#endif

    switch (ctx->pc) {
        case 0x1f31a0u: goto label_1f31a0;
        case 0x1f3224u: goto label_1f3224;
        case 0x1f3230u: goto label_1f3230;
        case 0x1f3234u: goto label_1f3234;
        case 0x1f323cu: goto label_1f323c;
        case 0x1f328cu: goto label_1f328c;
        case 0x1f32a8u: goto label_1f32a8;
        case 0x1f32acu: goto label_1f32ac;
        case 0x1f32d4u: goto label_1f32d4;
        case 0x1f32f0u: goto label_1f32f0;
        case 0x1f32f4u: goto label_1f32f4;
        case 0x1f330cu: goto label_1f330c;
        case 0x1f3310u: goto label_1f3310;
        case 0x1f332cu: goto label_1f332c;
        case 0x1f3330u: goto label_1f3330;
        case 0x1f3348u: goto label_1f3348;
        case 0x1f3374u: goto label_1f3374;
        case 0x1f33bcu: goto label_1f33bc;
        case 0x1f3428u: goto label_1f3428;
        case 0x1f3448u: goto label_1f3448;
        case 0x1f3478u: goto label_1f3478;
        case 0x1f3490u: goto label_1f3490;
        case 0x1f3498u: goto label_1f3498;
        case 0x1f34a0u: goto label_1f34a0;
        case 0x1f34bcu: goto label_1f34bc;
        case 0x1f34ccu: goto label_1f34cc;
        case 0x1f34ecu: goto label_1f34ec;
        case 0x1f34f8u: goto label_1f34f8;
        case 0x1f3518u: goto label_1f3518;
        case 0x1f3524u: goto label_1f3524;
        case 0x1f352cu: goto label_1f352c;
        case 0x1f3550u: goto label_1f3550;
        case 0x1f355cu: goto label_1f355c;
        case 0x1f3580u: goto label_1f3580;
        case 0x1f35e8u: goto label_1f35e8;
        case 0x1f35ecu: goto label_1f35ec;
        case 0x1f3614u: goto label_1f3614;
        case 0x1f3624u: goto label_1f3624;
        case 0x1f3630u: goto label_1f3630;
        case 0x1f3638u: goto label_1f3638;
        case 0x1f3644u: goto label_1f3644;
        case 0x1f3660u: goto label_1f3660;
        case 0x1f3668u: goto label_1f3668;
        case 0x1f3670u: goto label_1f3670;
        case 0x1f36d0u: goto label_1f36d0;
        case 0x1f36f4u: goto label_1f36f4;
        case 0x1f370cu: goto label_1f370c;
        case 0x1f3720u: goto label_1f3720;
        case 0x1f3734u: goto label_1f3734;
        case 0x1f3740u: goto label_1f3740;
        case 0x1f3748u: goto label_1f3748;
        case 0x1f375cu: goto label_1f375c;
        case 0x1f376cu: goto label_1f376c;
        case 0x1f3778u: goto label_1f3778;
        case 0x1f3788u: goto label_1f3788;
        case 0x1f3790u: goto label_1f3790;
        case 0x1f3798u: goto label_1f3798;
        case 0x1f37a0u: goto label_1f37a0;
        case 0x1f37b4u: goto label_1f37b4;
        case 0x1f37c8u: goto label_1f37c8;
        case 0x1f37d4u: goto label_1f37d4;
        case 0x1f37e0u: goto label_1f37e0;
        case 0x1f37ecu: goto label_1f37ec;
        case 0x1f37fcu: goto label_1f37fc;
        case 0x1f3808u: goto label_1f3808;
        case 0x1f3814u: goto label_1f3814;
        case 0x1f3824u: goto label_1f3824;
        case 0x1f3840u: goto label_1f3840;
        case 0x1f3864u: goto label_1f3864;
        case 0x1f3874u: goto label_1f3874;
        case 0x1f3880u: goto label_1f3880;
        case 0x1f3890u: goto label_1f3890;
        case 0x1f389cu: goto label_1f389c;
        case 0x1f38b0u: goto label_1f38b0;
        case 0x1f38c0u: goto label_1f38c0;
        case 0x1f38ccu: goto label_1f38cc;
        case 0x1f38dcu: goto label_1f38dc;
        case 0x1f38e8u: goto label_1f38e8;
        case 0x1f38f8u: goto label_1f38f8;
        case 0x1f3904u: goto label_1f3904;
        case 0x1f3910u: goto label_1f3910;
        case 0x1f3928u: goto label_1f3928;
        case 0x1f3934u: goto label_1f3934;
        case 0x1f3948u: goto label_1f3948;
        case 0x1f3954u: goto label_1f3954;
        case 0x1f3960u: goto label_1f3960;
        case 0x1f3964u: goto label_1f3964;
        case 0x1f396cu: goto label_1f396c;
        case 0x1f397cu: goto label_1f397c;
        case 0x1f398cu: goto label_1f398c;
        case 0x1f3998u: goto label_1f3998;
        case 0x1f39acu: goto label_1f39ac;
        case 0x1f39b8u: goto label_1f39b8;
        case 0x1f39c0u: goto label_1f39c0;
        case 0x1f39c8u: goto label_1f39c8;
        case 0x1f39d4u: goto label_1f39d4;
        case 0x1f39e0u: goto label_1f39e0;
        case 0x1f39f4u: goto label_1f39f4;
        case 0x1f3a00u: goto label_1f3a00;
        case 0x1f3a08u: goto label_1f3a08;
        case 0x1f3a14u: goto label_1f3a14;
        case 0x1f3a24u: goto label_1f3a24;
        case 0x1f3a30u: goto label_1f3a30;
        case 0x1f3a44u: goto label_1f3a44;
        case 0x1f3a50u: goto label_1f3a50;
        case 0x1f3a94u: goto label_1f3a94;
        case 0x1f3a9cu: goto label_1f3a9c;
        case 0x1f3aacu: goto label_1f3aac;
        case 0x1f3accu: goto label_1f3acc;
        case 0x1f3bf4u: goto label_1f3bf4;
        case 0x1f3c00u: goto label_1f3c00;
        case 0x1f3cf0u: goto label_1f3cf0;
        case 0x1f3d28u: goto label_1f3d28;
        case 0x1f3d4cu: goto label_1f3d4c;
        case 0x1f3e60u: goto label_1f3e60;
        case 0x1f3eb8u: goto label_1f3eb8;
        case 0x1f3ebcu: goto label_1f3ebc;
        case 0x1f3edcu: goto label_1f3edc;
        case 0x1f3efcu: goto label_1f3efc;
        case 0x1f3f4cu: goto label_1f3f4c;
        case 0x1f4038u: goto label_1f4038;
        case 0x1f4088u: goto label_1f4088;
        case 0x1f4098u: goto label_1f4098;
        case 0x1f4110u: goto label_1f4110;
        case 0x1f41f8u: goto label_1f41f8;
        case 0x1f4238u: goto label_1f4238;
        case 0x1f4280u: goto label_1f4280;
        case 0x1f4284u: goto label_1f4284;
        case 0x1f4288u: goto label_1f4288;
        case 0x1f4298u: goto label_1f4298;
        case 0x1f429cu: goto label_1f429c;
        case 0x1f42e4u: goto label_1f42e4;
        case 0x1f4324u: goto label_1f4324;
        case 0x1f432cu: goto label_1f432c;
        case 0x1f4350u: goto label_1f4350;
        case 0x1f4370u: goto label_1f4370;
        case 0x1f439cu: goto label_1f439c;
        case 0x1f43acu: goto label_1f43ac;
        case 0x1f43c0u: goto label_1f43c0;
        case 0x1f43ecu: goto label_1f43ec;
        case 0x1f43f4u: goto label_1f43f4;
        case 0x1f4468u: goto label_1f4468;
        case 0x1f446cu: goto label_1f446c;
        case 0x1f4470u: goto label_1f4470;
        case 0x1f450cu: goto label_1f450c;
        case 0x1f4514u: goto label_1f4514;
        case 0x1f4564u: goto label_1f4564;
        case 0x1f458cu: goto label_1f458c;
        case 0x1f45e8u: goto label_1f45e8;
        case 0x1f4630u: goto label_1f4630;
        case 0x1f4670u: goto label_1f4670;
        case 0x1f4678u: goto label_1f4678;
        case 0x1f46acu: goto label_1f46ac;
        case 0x1f46ccu: goto label_1f46cc;
        case 0x1f46e0u: goto label_1f46e0;
        case 0x1f4724u: goto label_1f4724;
        case 0x1f4760u: goto label_1f4760;
        case 0x1f4770u: goto label_1f4770;
        case 0x1f477cu: goto label_1f477c;
        case 0x1f4798u: goto label_1f4798;
        case 0x1f47a4u: goto label_1f47a4;
        case 0x1f47b8u: goto label_1f47b8;
        case 0x1f47e4u: goto label_1f47e4;
        case 0x1f4800u: goto label_1f4800;
        case 0x1f4808u: goto label_1f4808;
        case 0x1f489cu: goto label_1f489c;
        case 0x1f48ccu: goto label_1f48cc;
        case 0x1f48f8u: goto label_1f48f8;
        case 0x1f4904u: goto label_1f4904;
        case 0x1f49f8u: goto label_1f49f8;
        case 0x1f4a00u: goto label_1f4a00;
        case 0x1f4a30u: goto label_1f4a30;
        case 0x1f4a40u: goto label_1f4a40;
        case 0x1f4a70u: goto label_1f4a70;
        case 0x1f4af0u: goto label_1f4af0;
        case 0x1f4af4u: goto label_1f4af4;
        case 0x1f4b1cu: goto label_1f4b1c;
        case 0x1f4b20u: goto label_1f4b20;
        case 0x1f4b44u: goto label_1f4b44;
        case 0x1f4b54u: goto label_1f4b54;
        case 0x1f4b8cu: goto label_1f4b8c;
        case 0x1f4b94u: goto label_1f4b94;
        case 0x1f4bfcu: goto label_1f4bfc;
        case 0x1f4c04u: goto label_1f4c04;
        case 0x1f4c40u: goto label_1f4c40;
        case 0x1f4c64u: goto label_1f4c64;
        case 0x1f4c6cu: goto label_1f4c6c;
        case 0x1f4c74u: goto label_1f4c74;
        case 0x1f4d2cu: goto label_1f4d2c;
        case 0x1f4dd8u: goto label_1f4dd8;
        case 0x1f4ddcu: goto label_1f4ddc;
        case 0x1f4de8u: goto label_1f4de8;
        case 0x1f4decu: goto label_1f4dec;
        case 0x1f4f94u: goto label_1f4f94;
        case 0x1f4fa0u: goto label_1f4fa0;
        case 0x1f4fc0u: goto label_1f4fc0;
        case 0x1f5234u: goto label_1f5234;
        default: break;
    }

    ctx->pc = 0x1f3188u;

    // 0x1f3188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f3188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f318c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f318cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f3190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f3190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3194: 0x807d29c  j           func_1F4A70
    ctx->pc = 0x1F3194u;
    ctx->pc = 0x1F3198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3194u;
    // 0x1f3198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4A70u;
    goto label_1f4a70;
    ctx->pc = 0x1F319Cu;
    // 0x1f319c: 0x0  nop
    ctx->pc = 0x1f319cu;
    // NOP
label_1f31a0:
    // 0x1f31a0: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1f31a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1f31a4: 0x4583f  dsra32      $t3, $a0, 0
    ctx->pc = 0x1f31a4u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1f31a8: 0x4303c  dsll32      $a2, $a0, 0
    ctx->pc = 0x1f31a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1f31ac: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1f31acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1f31b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f31b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f31b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f31b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31b8: 0x5503f  dsra32      $t2, $a1, 0
    ctx->pc = 0x1f31b8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1f31bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f31bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f31c0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f31c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f31c4: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x1f31c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1f31c8: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1f31c8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1f31cc: 0x16f2024  and         $a0, $t3, $t7
    ctx->pc = 0x1f31ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1f31d0: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1f31d0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1f31d4: 0x14e5024  and         $t2, $t2, $t6
    ctx->pc = 0x1f31d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 14));
    // 0x1f31d8: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1f31d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31dc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1f31dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31e0: 0x1477825  or          $t7, $t2, $a3
    ctx->pc = 0x1f31e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 7));
    // 0x1f31e4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F31E4u;
    {
        const bool branch_taken_0x1f31e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F31E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F31E4u;
        // 0x1f31e8: 0x1645826  xor         $t3, $t3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f31e4) {
            ctx->pc = 0x1F321Cu;
            goto label_1f321c;
        }
    }
    ctx->pc = 0x1F31ECu;
    // 0x1f31ec: 0x3c0f7fef  lui         $t7, 0x7FEF
    ctx->pc = 0x1f31ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32751 << 16));
    // 0x1f31f0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f31f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f31f4: 0x1eb782a  slt         $t7, $t7, $t3
    ctx->pc = 0x1f31f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1f31f8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F31F8u;
    {
        const bool branch_taken_0x1f31f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F31FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F31F8u;
        // 0x1f31fc: 0x77823  negu        $t7, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f31f8) {
            ctx->pc = 0x1F321Cu;
            goto label_1f321c;
        }
    }
    ctx->pc = 0x1F3200u;
    // 0x1f3200: 0x3c0e7ff0  lui         $t6, 0x7FF0
    ctx->pc = 0x1f3200u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32752 << 16));
    // 0x1f3204: 0xef7825  or          $t7, $a3, $t7
    ctx->pc = 0x1f3204u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) | GPR_U64(ctx, 15));
    // 0x1f3208: 0xf7fc2  srl         $t7, $t7, 31
    ctx->pc = 0x1f3208u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 31));
    // 0x1f320c: 0x14f7825  or          $t7, $t2, $t7
    ctx->pc = 0x1f320cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x1f3210: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x1f3210u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f3214: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F3214u;
    {
        const bool branch_taken_0x1f3214 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3214u;
        // 0x1f3218: 0x14b782a  slt         $t7, $t2, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3214) {
            ctx->pc = 0x1F323Cu;
            goto label_1f323c;
        }
    }
    ctx->pc = 0x1F321Cu;
label_1f321c:
    // 0x1f321c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F321Cu;
    SET_GPR_U32(ctx, 31, 0x1F3224u);
    ctx->pc = 0x1F3220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F321Cu;
    // 0x1f3220: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F321Cu, 0x1F3224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3224u;
label_1f3224:
    // 0x1f3224: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f3224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3228: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x1F3228u;
    SET_GPR_U32(ctx, 31, 0x1F3230u);
    ctx->pc = 0x1F322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3228u;
    // 0x1f322c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x1F3228u, 0x1F3230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3230u;
label_1f3230:
    // 0x1f3230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f3230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f3234:
    // 0x1f3234: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3234u;
        // 0x1f3238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F323Cu;
label_1f323c:
    // 0x1f323c: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F323Cu;
    {
        const bool branch_taken_0x1f323c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F323Cu;
        // 0x1f3240: 0x3c0f000f  lui         $t7, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f323c) {
            ctx->pc = 0x1F3264u;
            goto label_1f3264;
        }
    }
    ctx->pc = 0x1F3244u;
    // 0x1f3244: 0x16a782a  slt         $t7, $t3, $t2
    ctx->pc = 0x1f3244u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1f3248: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F3248u;
    {
        const bool branch_taken_0x1f3248 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3248u;
        // 0x1f324c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3248) {
            ctx->pc = 0x1F3234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3234;
        }
    }
    ctx->pc = 0x1F3250u;
    // 0x1f3250: 0xc7782b  sltu        $t7, $a2, $a3
    ctx->pc = 0x1f3250u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1f3254: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F3254u;
    {
        const bool branch_taken_0x1f3254 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3254) {
            ctx->pc = 0x1F3234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3234;
        }
    }
    ctx->pc = 0x1F325Cu;
    // 0x1f325c: 0x10c70090  beq         $a2, $a3, . + 4 + (0x90 << 2)
    ctx->pc = 0x1F325Cu;
    {
        const bool branch_taken_0x1f325c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x1F3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F325Cu;
        // 0x1f3260: 0x3c0f000f  lui         $t7, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f325c) {
            ctx->pc = 0x1F34A0u;
            goto label_1f34a0;
        }
    }
    ctx->pc = 0x1F3264u;
label_1f3264:
    // 0x1f3264: 0xb7503  sra         $t6, $t3, 20
    ctx->pc = 0x1f3264u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 11), 20));
    // 0x1f3268: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f3268u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f326c: 0x1eb782a  slt         $t7, $t7, $t3
    ctx->pc = 0x1f326cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1f3270: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F3270u;
    {
        const bool branch_taken_0x1f3270 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3270u;
        // 0x1f3274: 0x25ccfc01  addiu       $t4, $t6, -0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 4294966273));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3270) {
            ctx->pc = 0x1F32A8u;
            goto label_1f32a8;
        }
    }
    ctx->pc = 0x1F3278u;
    // 0x1f3278: 0x156000b5  bnez        $t3, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1F3278u;
    {
        const bool branch_taken_0x1f3278 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3278u;
        // 0x1f327c: 0xb7ac0  sll         $t7, $t3, 11 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3278) {
            ctx->pc = 0x1F3550u;
            goto label_1f3550;
        }
    }
    ctx->pc = 0x1F3280u;
    // 0x1f3280: 0x240cfbed  addiu       $t4, $zero, -0x413
    ctx->pc = 0x1f3280u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966253));
    // 0x1f3284: 0x19200008  blez        $t1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F3284u;
    {
        const bool branch_taken_0x1f3284 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x1F3288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3284u;
        // 0x1f3288: 0x120782d  daddu       $t7, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3284) {
            ctx->pc = 0x1F32A8u;
            goto label_1f32a8;
        }
    }
    ctx->pc = 0x1F328Cu;
label_1f328c:
    // 0x1f328c: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1f328cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1f3290: 0x0  nop
    ctx->pc = 0x1f3290u;
    // NOP
    // 0x1f3294: 0x0  nop
    ctx->pc = 0x1f3294u;
    // NOP
    // 0x1f3298: 0x0  nop
    ctx->pc = 0x1f3298u;
    // NOP
    // 0x1f329c: 0x0  nop
    ctx->pc = 0x1f329cu;
    // NOP
    // 0x1f32a0: 0x1de0fffa  bgtz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F32A0u;
    {
        const bool branch_taken_0x1f32a0 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1F32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32A0u;
        // 0x1f32a4: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32a0) {
            ctx->pc = 0x1F328Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f328c;
        }
    }
    ctx->pc = 0x1F32A8u;
label_1f32a8:
    // 0x1f32a8: 0x3c0f000f  lui         $t7, 0xF
    ctx->pc = 0x1f32a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
label_1f32ac:
    // 0x1f32ac: 0xa7503  sra         $t6, $t2, 20
    ctx->pc = 0x1f32acu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 10), 20));
    // 0x1f32b0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f32b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f32b4: 0x1ea782a  slt         $t7, $t7, $t2
    ctx->pc = 0x1f32b4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1f32b8: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F32B8u;
    {
        const bool branch_taken_0x1f32b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32B8u;
        // 0x1f32bc: 0x25c5fc01  addiu       $a1, $t6, -0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 4294966273));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32b8) {
            ctx->pc = 0x1F32F0u;
            goto label_1f32f0;
        }
    }
    ctx->pc = 0x1F32C0u;
    // 0x1f32c0: 0x15400098  bnez        $t2, . + 4 + (0x98 << 2)
    ctx->pc = 0x1F32C0u;
    {
        const bool branch_taken_0x1f32c0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32C0u;
        // 0x1f32c4: 0xa7ac0  sll         $t7, $t2, 11 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32c0) {
            ctx->pc = 0x1F3524u;
            goto label_1f3524;
        }
    }
    ctx->pc = 0x1F32C8u;
    // 0x1f32c8: 0x2405fbed  addiu       $a1, $zero, -0x413
    ctx->pc = 0x1f32c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966253));
    // 0x1f32cc: 0x19000008  blez        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F32CCu;
    {
        const bool branch_taken_0x1f32cc = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x1F32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32CCu;
        // 0x1f32d0: 0x100782d  daddu       $t7, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32cc) {
            ctx->pc = 0x1F32F0u;
            goto label_1f32f0;
        }
    }
    ctx->pc = 0x1F32D4u;
label_1f32d4:
    // 0x1f32d4: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1f32d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1f32d8: 0x0  nop
    ctx->pc = 0x1f32d8u;
    // NOP
    // 0x1f32dc: 0x0  nop
    ctx->pc = 0x1f32dcu;
    // NOP
    // 0x1f32e0: 0x0  nop
    ctx->pc = 0x1f32e0u;
    // NOP
    // 0x1f32e4: 0x0  nop
    ctx->pc = 0x1f32e4u;
    // NOP
    // 0x1f32e8: 0x1de0fffa  bgtz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F32E8u;
    {
        const bool branch_taken_0x1f32e8 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1F32ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32E8u;
        // 0x1f32ec: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32e8) {
            ctx->pc = 0x1F32D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f32d4;
        }
    }
    ctx->pc = 0x1F32F0u;
label_1f32f0:
    // 0x1f32f0: 0x298ffc02  slti        $t7, $t4, -0x3FE
    ctx->pc = 0x1f32f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)4294966274) ? 1 : 0);
label_1f32f4:
    // 0x1f32f4: 0x15e00080  bnez        $t7, . + 4 + (0x80 << 2)
    ctx->pc = 0x1F32F4u;
    {
        const bool branch_taken_0x1f32f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F32F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32F4u;
        // 0x1f32f8: 0x240ffc02  addiu       $t7, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32f4) {
            ctx->pc = 0x1F34F8u;
            goto label_1f34f8;
        }
    }
    ctx->pc = 0x1F32FCu;
    // 0x1f32fc: 0x3c0f000f  lui         $t7, 0xF
    ctx->pc = 0x1f32fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
    // 0x1f3300: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x1f3300u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x1f3304: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f3304u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f3308: 0x16f7824  and         $t7, $t3, $t7
    ctx->pc = 0x1f3308u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
label_1f330c:
    // 0x1f330c: 0x1cf5825  or          $t3, $t6, $t7
    ctx->pc = 0x1f330cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1f3310:
    // 0x1f3310: 0x28a2fc02  slti        $v0, $a1, -0x3FE
    ctx->pc = 0x1f3310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x1f3314: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1F3314u;
    {
        const bool branch_taken_0x1f3314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3314u;
        // 0x1f3318: 0x240ffc02  addiu       $t7, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3314) {
            ctx->pc = 0x1F34CCu;
            goto label_1f34cc;
        }
    }
    ctx->pc = 0x1F331Cu;
    // 0x1f331c: 0x3c0f000f  lui         $t7, 0xF
    ctx->pc = 0x1f331cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
    // 0x1f3320: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x1f3320u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x1f3324: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f3324u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f3328: 0x14f7824  and         $t7, $t2, $t7
    ctx->pc = 0x1f3328u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
label_1f332c:
    // 0x1f332c: 0x1cf5025  or          $t2, $t6, $t7
    ctx->pc = 0x1f332cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1f3330:
    // 0x1f3330: 0x1856823  subu        $t5, $t4, $a1
    ctx->pc = 0x1f3330u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x1f3334: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1f3334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f3338: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1f3338u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1f333c: 0x11af0010  beq         $t5, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F333Cu;
    {
        const bool branch_taken_0x1f333c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F333Cu;
        // 0x1f3340: 0xc7782b  sltu        $t7, $a2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f333c) {
            ctx->pc = 0x1F3380u;
            goto label_1f3380;
        }
    }
    ctx->pc = 0x1F3344u;
    // 0x1f3344: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1f3344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1f3348:
    // 0x1f3348: 0x16a7023  subu        $t6, $t3, $t2
    ctx->pc = 0x1f3348u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1f334c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1f334cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f3350: 0xc77823  subu        $t7, $a2, $a3
    ctx->pc = 0x1f3350u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1f3354: 0xe4040  sll         $t0, $t6, 1
    ctx->pc = 0x1f3354u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1f3358: 0xf4fc2  srl         $t1, $t7, 31
    ctx->pc = 0x1f3358u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 15), 31));
    // 0x1f335c: 0x5c10057  bgez        $t6, . + 4 + (0x57 << 2)
    ctx->pc = 0x1F335Cu;
    {
        const bool branch_taken_0x1f335c = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1F3360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F335Cu;
        // 0x1f3360: 0x1cf6025  or          $t4, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f335c) {
            ctx->pc = 0x1F34BCu;
            goto label_1f34bc;
        }
    }
    ctx->pc = 0x1F3364u;
    // 0x1f3364: 0x67fc2  srl         $t7, $a2, 31
    ctx->pc = 0x1f3364u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1f3368: 0xb7040  sll         $t6, $t3, 1
    ctx->pc = 0x1f3368u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x1f336c: 0x1cf5821  addu        $t3, $t6, $t7
    ctx->pc = 0x1f336cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f3370: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x1f3370u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_1f3374:
    // 0x1f3374: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1f3374u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1f3378: 0x15a3fff3  bne         $t5, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F3378u;
    {
        const bool branch_taken_0x1f3378 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3378u;
        // 0x1f337c: 0xc7782b  sltu        $t7, $a2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3378) {
            ctx->pc = 0x1F3348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3348;
        }
    }
    ctx->pc = 0x1F3380u;
label_1f3380:
    // 0x1f3380: 0x16a7023  subu        $t6, $t3, $t2
    ctx->pc = 0x1f3380u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1f3384: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1f3384u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f3388: 0x5c00003  bltz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3388u;
    {
        const bool branch_taken_0x1f3388 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x1F338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3388u;
        // 0x1f338c: 0xc77823  subu        $t7, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3388) {
            ctx->pc = 0x1F3398u;
            goto label_1f3398;
        }
    }
    ctx->pc = 0x1F3390u;
    // 0x1f3390: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x1f3390u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3394: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1f3394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1f3398:
    // 0x1f3398: 0x1667825  or          $t7, $t3, $a2
    ctx->pc = 0x1f3398u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 6));
    // 0x1f339c: 0x11e00040  beqz        $t7, . + 4 + (0x40 << 2)
    ctx->pc = 0x1F339Cu;
    {
        const bool branch_taken_0x1f339c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F339Cu;
        // 0x1f33a0: 0x3c0f000f  lui         $t7, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f339c) {
            ctx->pc = 0x1F34A0u;
            goto label_1f34a0;
        }
    }
    ctx->pc = 0x1F33A4u;
    // 0x1f33a4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f33a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f33a8: 0x1eb782a  slt         $t7, $t7, $t3
    ctx->pc = 0x1f33a8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1f33ac: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F33ACu;
    {
        const bool branch_taken_0x1f33ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f33ac) {
            ctx->pc = 0x1F33DCu;
            goto label_1f33dc;
        }
    }
    ctx->pc = 0x1F33B4u;
    // 0x1f33b4: 0x3c0c000f  lui         $t4, 0xF
    ctx->pc = 0x1f33b4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)15 << 16));
    // 0x1f33b8: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1f33b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
label_1f33bc:
    // 0x1f33bc: 0xb7840  sll         $t7, $t3, 1
    ctx->pc = 0x1f33bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x1f33c0: 0x677c2  srl         $t6, $a2, 31
    ctx->pc = 0x1f33c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1f33c4: 0x1ee5821  addu        $t3, $t7, $t6
    ctx->pc = 0x1f33c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f33c8: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x1f33c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f33cc: 0x18b782a  slt         $t7, $t4, $t3
    ctx->pc = 0x1f33ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1f33d0: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F33D0u;
    {
        const bool branch_taken_0x1f33d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F33D0u;
        // 0x1f33d4: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f33d0) {
            ctx->pc = 0x1F33BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f33bc;
        }
    }
    ctx->pc = 0x1F33D8u;
    // 0x1f33d8: 0x28a2fc02  slti        $v0, $a1, -0x3FE
    ctx->pc = 0x1f33d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294966274) ? 1 : 0);
label_1f33dc:
    // 0x1f33dc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F33DCu;
    {
        const bool branch_taken_0x1f33dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F33E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F33DCu;
        // 0x1f33e0: 0x240ffc02  addiu       $t7, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f33dc) {
            ctx->pc = 0x1F3428u;
            goto label_1f3428;
        }
    }
    ctx->pc = 0x1F33E4u;
    // 0x1f33e4: 0x24ae03ff  addiu       $t6, $a1, 0x3FF
    ctx->pc = 0x1f33e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 1023));
    // 0x1f33e8: 0x3c0ffff0  lui         $t7, 0xFFF0
    ctx->pc = 0x1f33e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65520 << 16));
    // 0x1f33ec: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x1f33ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1f33f0: 0xe7500  sll         $t6, $t6, 20
    ctx->pc = 0x1f33f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 20));
    // 0x1f33f4: 0x1ee5825  or          $t3, $t7, $t6
    ctx->pc = 0x1f33f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f33f8: 0x18c03c  dsll32      $t8, $t8, 0
    ctx->pc = 0x1f33f8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1f33fc: 0x1647825  or          $t7, $t3, $a0
    ctx->pc = 0x1f33fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x1f3400: 0x18c03e  dsrl32      $t8, $t8, 0
    ctx->pc = 0x1f3400u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (32 + 0));
    // 0x1f3404: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f3404u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f3408: 0x6703c  dsll32      $t6, $a2, 0
    ctx->pc = 0x1f3408u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1f340c: 0x30fc025  or          $t8, $t8, $t7
    ctx->pc = 0x1f340cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 15));
    // 0x1f3410: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1f3410u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1f3414: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1f3414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f3418: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f3418u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f341c: 0x30fc024  and         $t8, $t8, $t7
    ctx->pc = 0x1f341cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 15));
    // 0x1f3420: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x1F3420u;
    {
        const bool branch_taken_0x1f3420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3420u;
        // 0x1f3424: 0x30e1025  or          $v0, $t8, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3420) {
            ctx->pc = 0x1F3230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3230;
        }
    }
    ctx->pc = 0x1F3428u;
label_1f3428:
    // 0x1f3428: 0x1e56823  subu        $t5, $t7, $a1
    ctx->pc = 0x1f3428u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1f342c: 0x29ae0015  slti        $t6, $t5, 0x15
    ctx->pc = 0x1f342cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1f3430: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F3430u;
    {
        const bool branch_taken_0x1f3430 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3430u;
        // 0x1f3434: 0xd7823  negu        $t7, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3430) {
            ctx->pc = 0x1F3478u;
            goto label_1f3478;
        }
    }
    ctx->pc = 0x1F3438u;
    // 0x1f3438: 0x1a67006  srlv        $t6, $a2, $t5
    ctx->pc = 0x1f3438u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f343c: 0x1eb7804  sllv        $t7, $t3, $t7
    ctx->pc = 0x1f343cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f3440: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1f3440u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1f3444: 0x1ab5807  srav        $t3, $t3, $t5
    ctx->pc = 0x1f3444u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 13) & 0x1F));
label_1f3448:
    // 0x1f3448: 0x1647825  or          $t7, $t3, $a0
    ctx->pc = 0x1f3448u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x1f344c: 0x18c03c  dsll32      $t8, $t8, 0
    ctx->pc = 0x1f344cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1f3450: 0x18c03e  dsrl32      $t8, $t8, 0
    ctx->pc = 0x1f3450u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (32 + 0));
    // 0x1f3454: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f3454u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f3458: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f3458u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f345c: 0x6683c  dsll32      $t5, $a2, 0
    ctx->pc = 0x1f345cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1f3460: 0x30fc025  or          $t8, $t8, $t7
    ctx->pc = 0x1f3460u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 15));
    // 0x1f3464: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f3464u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f3468: 0x30ec024  and         $t8, $t8, $t6
    ctx->pc = 0x1f3468u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 14));
    // 0x1f346c: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1f346cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x1f3470: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x1F3470u;
    {
        const bool branch_taken_0x1f3470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3470u;
        // 0x1f3474: 0x30d1025  or          $v0, $t8, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3470) {
            ctx->pc = 0x1F3230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3230;
        }
    }
    ctx->pc = 0x1F3478u;
label_1f3478:
    // 0x1f3478: 0x29af0020  slti        $t7, $t5, 0x20
    ctx->pc = 0x1f3478u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f347c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F347Cu;
    {
        const bool branch_taken_0x1f347c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F347Cu;
        // 0x1f3480: 0xd7823  negu        $t7, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f347c) {
            ctx->pc = 0x1F3498u;
            goto label_1f3498;
        }
    }
    ctx->pc = 0x1F3484u;
    // 0x1f3484: 0x1a67006  srlv        $t6, $a2, $t5
    ctx->pc = 0x1f3484u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f3488: 0x1eb7804  sllv        $t7, $t3, $t7
    ctx->pc = 0x1f3488u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f348c: 0x1ee3025  or          $a2, $t7, $t6
    ctx->pc = 0x1f348cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1f3490:
    // 0x1f3490: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F3490u;
    {
        const bool branch_taken_0x1f3490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3490u;
        // 0x1f3494: 0x80582d  daddu       $t3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3490) {
            ctx->pc = 0x1F3448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3448;
        }
    }
    ctx->pc = 0x1F3498u;
label_1f3498:
    // 0x1f3498: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1F3498u;
    {
        const bool branch_taken_0x1f3498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3498u;
        // 0x1f349c: 0x1ab3007  srav        $a2, $t3, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 13) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3498) {
            ctx->pc = 0x1F3490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3490;
        }
    }
    ctx->pc = 0x1F34A0u;
label_1f34a0:
    // 0x1f34a0: 0x477c2  srl         $t6, $a0, 31
    ctx->pc = 0x1f34a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1f34a4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f34a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f34a8: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1f34a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1f34ac: 0x25ef4048  addiu       $t7, $t7, 0x4048
    ctx->pc = 0x1f34acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16456));
    // 0x1f34b0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1f34b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f34b4: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x1F34B4u;
    {
        const bool branch_taken_0x1f34b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34B4u;
        // 0x1f34b8: 0xddc20000  ld          $v0, 0x0($t6) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34b4) {
            ctx->pc = 0x1F3230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3230;
        }
    }
    ctx->pc = 0x1F34BCu;
label_1f34bc:
    // 0x1f34bc: 0x1180fff8  beqz        $t4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F34BCu;
    {
        const bool branch_taken_0x1f34bc = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34BCu;
        // 0x1f34c0: 0x1095821  addu        $t3, $t0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34bc) {
            ctx->pc = 0x1F34A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f34a0;
        }
    }
    ctx->pc = 0x1F34C4u;
    // 0x1f34c4: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1F34C4u;
    {
        const bool branch_taken_0x1f34c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34C4u;
        // 0x1f34c8: 0xf3040  sll         $a2, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34c4) {
            ctx->pc = 0x1F3374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3374;
        }
    }
    ctx->pc = 0x1F34CCu;
label_1f34cc:
    // 0x1f34cc: 0x1e56823  subu        $t5, $t7, $a1
    ctx->pc = 0x1f34ccu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1f34d0: 0x29ae0020  slti        $t6, $t5, 0x20
    ctx->pc = 0x1f34d0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f34d4: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F34D4u;
    {
        const bool branch_taken_0x1f34d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34D4u;
        // 0x1f34d8: 0xd7823  negu        $t7, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34d4) {
            ctx->pc = 0x1F34ECu;
            goto label_1f34ec;
        }
    }
    ctx->pc = 0x1F34DCu;
    // 0x1f34dc: 0x1aa7004  sllv        $t6, $t2, $t5
    ctx->pc = 0x1f34dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f34e0: 0x1e87806  srlv        $t7, $t0, $t7
    ctx->pc = 0x1f34e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f34e4: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x1F34E4u;
    {
        const bool branch_taken_0x1f34e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34E4u;
        // 0x1f34e8: 0x1a83804  sllv        $a3, $t0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34e4) {
            ctx->pc = 0x1F332Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f332c;
        }
    }
    ctx->pc = 0x1F34ECu;
label_1f34ec:
    // 0x1f34ec: 0x1a85004  sllv        $t2, $t0, $t5
    ctx->pc = 0x1f34ecu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f34f0: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x1F34F0u;
    {
        const bool branch_taken_0x1f34f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34F0u;
        // 0x1f34f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34f0) {
            ctx->pc = 0x1F3330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3330;
        }
    }
    ctx->pc = 0x1F34F8u;
label_1f34f8:
    // 0x1f34f8: 0x1ec6823  subu        $t5, $t7, $t4
    ctx->pc = 0x1f34f8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1f34fc: 0x29ae0020  slti        $t6, $t5, 0x20
    ctx->pc = 0x1f34fcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f3500: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3500u;
    {
        const bool branch_taken_0x1f3500 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3500u;
        // 0x1f3504: 0xd7823  negu        $t7, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3500) {
            ctx->pc = 0x1F3518u;
            goto label_1f3518;
        }
    }
    ctx->pc = 0x1F3508u;
    // 0x1f3508: 0x1ab7004  sllv        $t6, $t3, $t5
    ctx->pc = 0x1f3508u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f350c: 0x1e97806  srlv        $t7, $t1, $t7
    ctx->pc = 0x1f350cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f3510: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x1F3510u;
    {
        const bool branch_taken_0x1f3510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3510u;
        // 0x1f3514: 0x1a93004  sllv        $a2, $t1, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 13) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3510) {
            ctx->pc = 0x1F330Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f330c;
        }
    }
    ctx->pc = 0x1F3518u;
label_1f3518:
    // 0x1f3518: 0x1a95804  sllv        $t3, $t1, $t5
    ctx->pc = 0x1f3518u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f351c: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x1F351Cu;
    {
        const bool branch_taken_0x1f351c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F351Cu;
        // 0x1f3520: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f351c) {
            ctx->pc = 0x1F3310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3310;
        }
    }
    ctx->pc = 0x1F3524u;
label_1f3524:
    // 0x1f3524: 0x19e0ff72  blez        $t7, . + 4 + (-0x8E << 2)
    ctx->pc = 0x1F3524u;
    {
        const bool branch_taken_0x1f3524 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1F3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3524u;
        // 0x1f3528: 0x2405fc02  addiu       $a1, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3524) {
            ctx->pc = 0x1F32F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f32f0;
        }
    }
    ctx->pc = 0x1F352Cu;
label_1f352c:
    // 0x1f352c: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1f352cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1f3530: 0x0  nop
    ctx->pc = 0x1f3530u;
    // NOP
    // 0x1f3534: 0x0  nop
    ctx->pc = 0x1f3534u;
    // NOP
    // 0x1f3538: 0x0  nop
    ctx->pc = 0x1f3538u;
    // NOP
    // 0x1f353c: 0x0  nop
    ctx->pc = 0x1f353cu;
    // NOP
    // 0x1f3540: 0x1de0fffa  bgtz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F3540u;
    {
        const bool branch_taken_0x1f3540 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1F3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3540u;
        // 0x1f3544: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3540) {
            ctx->pc = 0x1F352Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f352c;
        }
    }
    ctx->pc = 0x1F3548u;
    // 0x1f3548: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x1F3548u;
    {
        const bool branch_taken_0x1f3548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3548u;
        // 0x1f354c: 0x298ffc02  slti        $t7, $t4, -0x3FE (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)4294966274) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3548) {
            ctx->pc = 0x1F32F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f32f4;
        }
    }
    ctx->pc = 0x1F3550u;
label_1f3550:
    // 0x1f3550: 0x19e0ff55  blez        $t7, . + 4 + (-0xAB << 2)
    ctx->pc = 0x1F3550u;
    {
        const bool branch_taken_0x1f3550 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1F3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3550u;
        // 0x1f3554: 0x240cfc02  addiu       $t4, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3550) {
            ctx->pc = 0x1F32A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f32a8;
        }
    }
    ctx->pc = 0x1F3558u;
    // 0x1f3558: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x1f3558u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1f355c:
    // 0x1f355c: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x1f355cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1f3560: 0x0  nop
    ctx->pc = 0x1f3560u;
    // NOP
    // 0x1f3564: 0x0  nop
    ctx->pc = 0x1f3564u;
    // NOP
    // 0x1f3568: 0x0  nop
    ctx->pc = 0x1f3568u;
    // NOP
    // 0x1f356c: 0x0  nop
    ctx->pc = 0x1f356cu;
    // NOP
    // 0x1f3570: 0x1da0fffa  bgtz        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F3570u;
    {
        const bool branch_taken_0x1f3570 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1F3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3570u;
        // 0x1f3574: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3570) {
            ctx->pc = 0x1F355Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f355c;
        }
    }
    ctx->pc = 0x1F3578u;
    // 0x1f3578: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x1F3578u;
    {
        const bool branch_taken_0x1f3578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3578u;
        // 0x1f357c: 0x3c0f000f  lui         $t7, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3578) {
            ctx->pc = 0x1F32ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f32ac;
        }
    }
    ctx->pc = 0x1F3580u;
label_1f3580:
    // 0x1f3580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f3580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f3584: 0x3c0f000f  lui         $t7, 0xF
    ctx->pc = 0x1f3584u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
    // 0x1f3588: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f3588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f358c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f358cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f3590: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1f3590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1f3594: 0x4703c  dsll32      $t6, $a0, 0
    ctx->pc = 0x1f3594u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1f3598: 0x4903f  dsra32      $s2, $a0, 0
    ctx->pc = 0x1f3598u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1f359c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f359cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f35a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f35a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f35a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f35a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f35a8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1f35a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1f35ac: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1f35acu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1f35b0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1f35b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1f35b4: 0x1f2782a  slt         $t7, $t7, $s2
    ctx->pc = 0x1f35b4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1f35b8: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1f35b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1f35bc: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1f35bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1f35c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f35c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f35c4: 0x15e00020  bnez        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F35C4u;
    {
        const bool branch_taken_0x1f35c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F35C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F35C4u;
        // 0x1f35c8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f35c4) {
            ctx->pc = 0x1F3648u;
            goto label_1f3648;
        }
    }
    ctx->pc = 0x1F35CCu;
    // 0x1f35cc: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x1f35ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x1f35d0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f35d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f35d4: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1f35d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1f35d8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1f35d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f35dc: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F35DCu;
    {
        const bool branch_taken_0x1f35dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F35E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F35DCu;
        // 0x1f35e0: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f35dc) {
            ctx->pc = 0x1F3614u;
            goto label_1f3614;
        }
    }
    ctx->pc = 0x1F35E4u;
    // 0x1f35e4: 0xdde240b0  ld          $v0, 0x40B0($t7)
    ctx->pc = 0x1f35e4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 16560)));
label_1f35e8:
    // 0x1f35e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f35e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f35ec:
    // 0x1f35ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f35ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f35f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f35f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f35f4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f35f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f35f8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1f35f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f35fc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1f35fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f3600: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1f3600u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f3604: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1f3604u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f3608: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f3608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f360c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F360Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F360Cu;
        // 0x1f3610: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F360Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3614u;
label_1f3614:
    // 0x1f3614: 0x6430008  bgezl       $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F3614u;
    {
        const bool branch_taken_0x1f3614 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x1f3614) {
            ctx->pc = 0x1F3618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3614u;
            // 0x1f3618: 0x24050435  addiu       $a1, $zero, 0x435 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1077));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3638u;
            goto label_1f3638;
        }
    }
    ctx->pc = 0x1F361Cu;
    // 0x1f361c: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F361Cu;
    SET_GPR_U32(ctx, 31, 0x1F3624u);
    ctx->pc = 0x1F3620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F361Cu;
    // 0x1f3620: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F361Cu, 0x1F3624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3624u;
label_1f3624:
    // 0x1f3624: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f3624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3628: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x1F3628u;
    SET_GPR_U32(ctx, 31, 0x1F3630u);
    ctx->pc = 0x1F362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3628u;
    // 0x1f362c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x1F3628u, 0x1F3630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3630u;
label_1f3630:
    // 0x1f3630: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1F3630u;
    {
        const bool branch_taken_0x1f3630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3630u;
        // 0x1f3634: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3630) {
            ctx->pc = 0x1F35ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f35ec;
        }
    }
    ctx->pc = 0x1F3638u;
label_1f3638:
    // 0x1f3638: 0x2415ffca  addiu       $s5, $zero, -0x36
    ctx->pc = 0x1f3638u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967242));
    // 0x1f363c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F363Cu;
    SET_GPR_U32(ctx, 31, 0x1F3644u);
    ctx->pc = 0x1F3640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F363Cu;
    // 0x1f3640: 0x52d3c  dsll32      $a1, $a1, 20 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F363Cu, 0x1F3644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3644u;
label_1f3644:
    // 0x1f3644: 0x2903f  dsra32      $s2, $v0, 0
    ctx->pc = 0x1f3644u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 2) >> (32 + 0));
label_1f3648:
    // 0x1f3648: 0x3c0f7fef  lui         $t7, 0x7FEF
    ctx->pc = 0x1f3648u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32751 << 16));
    // 0x1f364c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f364cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f3650: 0x1f2782a  slt         $t7, $t7, $s2
    ctx->pc = 0x1f3650u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1f3654: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F3654u;
    {
        const bool branch_taken_0x1f3654 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3654u;
        // 0x1f3658: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3654) {
            ctx->pc = 0x1F3670u;
            goto label_1f3670;
        }
    }
    ctx->pc = 0x1F365Cu;
    // 0x1f365c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f365cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f3660:
    // 0x1f3660: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F3660u;
    SET_GPR_U32(ctx, 31, 0x1F3668u);
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F3660u, 0x1F3668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3668u;
label_1f3668:
    // 0x1f3668: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1F3668u;
    {
        const bool branch_taken_0x1f3668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3668u;
        // 0x1f366c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3668) {
            ctx->pc = 0x1F35ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f35ec;
        }
    }
    ctx->pc = 0x1F3670u;
label_1f3670:
    // 0x1f3670: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x1f3670u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x1f3674: 0x126503  sra         $t4, $s2, 20
    ctx->pc = 0x1f3674u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 18), 20));
    // 0x1f3678: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1f3678u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1f367c: 0x3c0e0009  lui         $t6, 0x9
    ctx->pc = 0x1f367cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)9 << 16));
    // 0x1f3680: 0x2509024  and         $s2, $s2, $s0
    ctx->pc = 0x1f3680u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 16));
    // 0x1f3684: 0x35ce5f64  ori         $t6, $t6, 0x5F64
    ctx->pc = 0x1f3684u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24420);
    // 0x1f3688: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x1f3688u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x1f368c: 0x3c0d0010  lui         $t5, 0x10
    ctx->pc = 0x1f368cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16 << 16));
    // 0x1f3690: 0x1cd9824  and         $s3, $t6, $t5
    ctx->pc = 0x1f3690u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x1f3694: 0x3c0f3ff0  lui         $t7, 0x3FF0
    ctx->pc = 0x1f3694u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16368 << 16));
    // 0x1f3698: 0x26f7826  xor         $t7, $s3, $t7
    ctx->pc = 0x1f3698u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 15));
    // 0x1f369c: 0x2703c  dsll32      $t6, $v0, 0
    ctx->pc = 0x1f369cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f36a0: 0x24f7825  or          $t7, $s2, $t7
    ctx->pc = 0x1f36a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) | GPR_U64(ctx, 15));
    // 0x1f36a4: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1f36a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1f36a8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f36a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f36ac: 0x2ac6021  addu        $t4, $s5, $t4
    ctx->pc = 0x1f36acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 12)));
    // 0x1f36b0: 0x1cf1025  or          $v0, $t6, $t7
    ctx->pc = 0x1f36b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1f36b4: 0x2595fc01  addiu       $s5, $t4, -0x3FF
    ctx->pc = 0x1f36b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 12), 4294966273));
    // 0x1f36b8: 0x137d03  sra         $t7, $s3, 20
    ctx->pc = 0x1f36b8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 19), 20));
    // 0x1f36bc: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f36bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f36c0: 0x2afa821  addu        $s5, $s5, $t7
    ctx->pc = 0x1f36c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x1f36c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f36c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36c8: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F36C8u;
    SET_GPR_U32(ctx, 31, 0x1F36D0u);
    ctx->pc = 0x1F36CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F36C8u;
    // 0x1f36cc: 0x52d3c  dsll32      $a1, $a1, 20 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F36C8u, 0x1F36D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F36D0u;
label_1f36d0:
    // 0x1f36d0: 0x264f0002  addiu       $t7, $s2, 0x2
    ctx->pc = 0x1f36d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1f36d4: 0x1f07824  and         $t7, $t7, $s0
    ctx->pc = 0x1f36d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 16));
    // 0x1f36d8: 0x29ef0003  slti        $t7, $t7, 0x3
    ctx->pc = 0x1f36d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f36dc: 0x11e00043  beqz        $t7, . + 4 + (0x43 << 2)
    ctx->pc = 0x1F36DCu;
    {
        const bool branch_taken_0x1f36dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F36E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F36DCu;
        // 0x1f36e0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f36dc) {
            ctx->pc = 0x1F37ECu;
            goto label_1f37ec;
        }
    }
    ctx->pc = 0x1F36E4u;
    // 0x1f36e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f36e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f36e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36ec: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x1F36ECu;
    SET_GPR_U32(ctx, 31, 0x1F36F4u);
    ctx->pc = 0x1F36F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F36ECu;
    // 0x1f36f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x1F36ECu, 0x1F36F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F36F4u;
label_1f36f4:
    // 0x1f36f4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F36F4u;
    {
        const bool branch_taken_0x1f36f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F36F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F36F4u;
        // 0x1f36f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f36f4) {
            ctx->pc = 0x1F3740u;
            goto label_1f3740;
        }
    }
    ctx->pc = 0x1F36FCu;
    // 0x1f36fc: 0x12a0ffba  beqz        $s5, . + 4 + (-0x46 << 2)
    ctx->pc = 0x1F36FCu;
    {
        const bool branch_taken_0x1f36fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F36FCu;
        // 0x1f3700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f36fc) {
            ctx->pc = 0x1F35E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f35e8;
        }
    }
    ctx->pc = 0x1F3704u;
    // 0x1f3704: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x1F3704u;
    SET_GPR_U32(ctx, 31, 0x1F370Cu);
    ctx->pc = 0x1F3708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3704u;
    // 0x1f3708: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x1F3704u, 0x1F370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F370Cu;
label_1f370c:
    // 0x1f370c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f370cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3710: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f3710u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3714: 0xdde540b8  ld          $a1, 0x40B8($t7)
    ctx->pc = 0x1f3714u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3740B8u));
    // 0x1f3718: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3718u;
    SET_GPR_U32(ctx, 31, 0x1F3720u);
    ctx->pc = 0x1F371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3718u;
    // 0x1f371c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3718u, 0x1F3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3720u;
label_1f3720:
    // 0x1f3720: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3720u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f3724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3728: 0xdde540c0  ld          $a1, 0x40C0($t7)
    ctx->pc = 0x1f3728u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3740C0u));
    // 0x1f372c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F372Cu;
    SET_GPR_U32(ctx, 31, 0x1F3734u);
    ctx->pc = 0x1F3730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F372Cu;
    // 0x1f3730: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F372Cu, 0x1F3734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3734u;
label_1f3734:
    // 0x1f3734: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3738: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1F3738u;
    {
        const bool branch_taken_0x1f3738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3738u;
        // 0x1f373c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3738) {
            ctx->pc = 0x1F3660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3660;
        }
    }
    ctx->pc = 0x1F3740u;
label_1f3740:
    // 0x1f3740: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3740u;
    SET_GPR_U32(ctx, 31, 0x1F3748u);
    ctx->pc = 0x1F3744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3740u;
    // 0x1f3744: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3740u, 0x1F3748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3748u;
label_1f3748:
    // 0x1f3748: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3748u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f374c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f374cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3750: 0xdde540c8  ld          $a1, 0x40C8($t7)
    ctx->pc = 0x1f3750u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3740C8u));
    // 0x1f3754: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3754u;
    SET_GPR_U32(ctx, 31, 0x1F375Cu);
    ctx->pc = 0x1F3758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3754u;
    // 0x1f3758: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3754u, 0x1F375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F375Cu;
label_1f375c:
    // 0x1f375c: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x1f375cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f3760: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3764: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F3764u;
    SET_GPR_U32(ctx, 31, 0x1F376Cu);
    ctx->pc = 0x1F3768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3764u;
    // 0x1f3768: 0x4257c  dsll32      $a0, $a0, 21 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F3764u, 0x1F376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F376Cu;
label_1f376c:
    // 0x1f376c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f376cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3770: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3770u;
    SET_GPR_U32(ctx, 31, 0x1F3778u);
    ctx->pc = 0x1F3774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3770u;
    // 0x1f3774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3770u, 0x1F3778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3778u;
label_1f3778:
    // 0x1f3778: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3778u;
    {
        const bool branch_taken_0x1f3778 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3778u;
        // 0x1f377c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3778) {
            ctx->pc = 0x1F3798u;
            goto label_1f3798;
        }
    }
    ctx->pc = 0x1F3780u;
    // 0x1f3780: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f3780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3784: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f3788:
    // 0x1f3788: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F3788u;
    SET_GPR_U32(ctx, 31, 0x1F3790u);
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F3788u, 0x1F3790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3790u;
label_1f3790:
    // 0x1f3790: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x1F3790u;
    {
        const bool branch_taken_0x1f3790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3790u;
        // 0x1f3794: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3790) {
            ctx->pc = 0x1F35ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f35ec;
        }
    }
    ctx->pc = 0x1F3798u;
label_1f3798:
    // 0x1f3798: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x1F3798u;
    SET_GPR_U32(ctx, 31, 0x1F37A0u);
    ctx->pc = 0x1F379Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3798u;
    // 0x1f379c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x1F3798u, 0x1F37A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37A0u;
label_1f37a0:
    // 0x1f37a0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f37a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f37a4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f37a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37a8: 0xdde540b8  ld          $a1, 0x40B8($t7)
    ctx->pc = 0x1f37a8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3740B8u));
    // 0x1f37ac: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F37ACu;
    SET_GPR_U32(ctx, 31, 0x1F37B4u);
    ctx->pc = 0x1F37B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37ACu;
    // 0x1f37b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F37ACu, 0x1F37B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37B4u;
label_1f37b4:
    // 0x1f37b4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f37b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f37b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f37b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37bc: 0xdde540c0  ld          $a1, 0x40C0($t7)
    ctx->pc = 0x1f37bcu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3740C0u));
    // 0x1f37c0: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F37C0u;
    SET_GPR_U32(ctx, 31, 0x1F37C8u);
    ctx->pc = 0x1F37C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37C0u;
    // 0x1f37c4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F37C0u, 0x1F37C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37C8u;
label_1f37c8:
    // 0x1f37c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f37c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37cc: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F37CCu;
    SET_GPR_U32(ctx, 31, 0x1F37D4u);
    ctx->pc = 0x1F37D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37CCu;
    // 0x1f37d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F37CCu, 0x1F37D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37D4u;
label_1f37d4:
    // 0x1f37d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f37d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37d8: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F37D8u;
    SET_GPR_U32(ctx, 31, 0x1F37E0u);
    ctx->pc = 0x1F37DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37D8u;
    // 0x1f37dc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F37D8u, 0x1F37E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37E0u;
label_1f37e0:
    // 0x1f37e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f37e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37e4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F37E4u;
    {
        const bool branch_taken_0x1f37e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F37E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F37E4u;
        // 0x1f37e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f37e4) {
            ctx->pc = 0x1F3788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3788;
        }
    }
    ctx->pc = 0x1F37ECu;
label_1f37ec:
    // 0x1f37ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f37ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f37f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f37f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37f4: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F37F4u;
    SET_GPR_U32(ctx, 31, 0x1F37FCu);
    ctx->pc = 0x1F37F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37F4u;
    // 0x1f37f8: 0x52fbc  dsll32      $a1, $a1, 30 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F37F4u, 0x1F37FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37FCu;
label_1f37fc:
    // 0x1f37fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f37fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3800: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x1F3800u;
    SET_GPR_U32(ctx, 31, 0x1F3808u);
    ctx->pc = 0x1F3804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3800u;
    // 0x1f3804: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x1F3800u, 0x1F3808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3808u;
label_1f3808:
    // 0x1f3808: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1f3808u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f380c: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x1F380Cu;
    SET_GPR_U32(ctx, 31, 0x1F3814u);
    ctx->pc = 0x1F3810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F380Cu;
    // 0x1f3810: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x1F380Cu, 0x1F3814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3814u;
label_1f3814:
    // 0x1f3814: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1f3814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3818: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1f3818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f381c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F381Cu;
    SET_GPR_U32(ctx, 31, 0x1F3824u);
    ctx->pc = 0x1F3820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F381Cu;
    // 0x1f3820: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F381Cu, 0x1F3824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3824u;
label_1f3824:
    // 0x1f3824: 0x3c0ffff9  lui         $t7, 0xFFF9
    ctx->pc = 0x1f3824u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65529 << 16));
    // 0x1f3828: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f3828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f382c: 0x35efeb86  ori         $t7, $t7, 0xEB86
    ctx->pc = 0x1f382cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)60294);
    // 0x1f3830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f3830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3834: 0x24f9821  addu        $s3, $s2, $t7
    ctx->pc = 0x1f3834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1f3838: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3838u;
    SET_GPR_U32(ctx, 31, 0x1F3840u);
    ctx->pc = 0x1F383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3838u;
    // 0x1f383c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3838u, 0x1F3840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3840u;
label_1f3840:
    // 0x1f3840: 0x3c0e0006  lui         $t6, 0x6
    ctx->pc = 0x1f3840u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)6 << 16));
    // 0x1f3844: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3844u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3848: 0x35ceb851  ori         $t6, $t6, 0xB851
    ctx->pc = 0x1f3848u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)47185);
    // 0x1f384c: 0xdde540d0  ld          $a1, 0x40D0($t7)
    ctx->pc = 0x1f384cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3740D0u));
    // 0x1f3850: 0x1d27023  subu        $t6, $t6, $s2
    ctx->pc = 0x1f3850u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x1f3854: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f3854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3858: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1f3858u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1f385c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F385Cu;
    SET_GPR_U32(ctx, 31, 0x1F3864u);
    ctx->pc = 0x1F3860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F385Cu;
    // 0x1f3860: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F385Cu, 0x1F3864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3864u;
label_1f3864:
    // 0x1f3864: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3864u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3868: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f3868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f386c: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F386Cu;
    SET_GPR_U32(ctx, 31, 0x1F3874u);
    ctx->pc = 0x1F3870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F386Cu;
    // 0x1f3870: 0xdde540d8  ld          $a1, 0x40D8($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 16600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F386Cu, 0x1F3874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3874u;
label_1f3874:
    // 0x1f3874: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3878: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3878u;
    SET_GPR_U32(ctx, 31, 0x1F3880u);
    ctx->pc = 0x1F387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3878u;
    // 0x1f387c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3878u, 0x1F3880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3880u;
label_1f3880:
    // 0x1f3880: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3880u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3884: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f3884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3888: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F3888u;
    SET_GPR_U32(ctx, 31, 0x1F3890u);
    ctx->pc = 0x1F388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3888u;
    // 0x1f388c: 0xdde540e0  ld          $a1, 0x40E0($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 16608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F3888u, 0x1F3890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3890u;
label_1f3890:
    // 0x1f3890: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3894: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3894u;
    SET_GPR_U32(ctx, 31, 0x1F389Cu);
    ctx->pc = 0x1F3898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3894u;
    // 0x1f3898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3894u, 0x1F389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F389Cu;
label_1f389c:
    // 0x1f389c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f389cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f38a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f38a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38a4: 0xdde540e8  ld          $a1, 0x40E8($t7)
    ctx->pc = 0x1f38a4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3740E8u));
    // 0x1f38a8: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F38A8u;
    SET_GPR_U32(ctx, 31, 0x1F38B0u);
    ctx->pc = 0x1F38ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F38A8u;
    // 0x1f38ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F38A8u, 0x1F38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F38B0u;
label_1f38b0:
    // 0x1f38b0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f38b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f38b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f38b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38b8: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F38B8u;
    SET_GPR_U32(ctx, 31, 0x1F38C0u);
    ctx->pc = 0x1F38BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F38B8u;
    // 0x1f38bc: 0xdde540f0  ld          $a1, 0x40F0($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 16624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F38B8u, 0x1F38C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F38C0u;
label_1f38c0:
    // 0x1f38c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f38c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38c4: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F38C4u;
    SET_GPR_U32(ctx, 31, 0x1F38CCu);
    ctx->pc = 0x1F38C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F38C4u;
    // 0x1f38c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F38C4u, 0x1F38CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F38CCu;
label_1f38cc:
    // 0x1f38cc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f38ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f38d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f38d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38d4: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F38D4u;
    SET_GPR_U32(ctx, 31, 0x1F38DCu);
    ctx->pc = 0x1F38D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F38D4u;
    // 0x1f38d8: 0xdde540f8  ld          $a1, 0x40F8($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F38D4u, 0x1F38DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F38DCu;
label_1f38dc:
    // 0x1f38dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f38dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38e0: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F38E0u;
    SET_GPR_U32(ctx, 31, 0x1F38E8u);
    ctx->pc = 0x1F38E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F38E0u;
    // 0x1f38e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F38E0u, 0x1F38E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F38E8u;
label_1f38e8:
    // 0x1f38e8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f38e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f38ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f38ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38f0: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F38F0u;
    SET_GPR_U32(ctx, 31, 0x1F38F8u);
    ctx->pc = 0x1F38F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F38F0u;
    // 0x1f38f4: 0xdde54100  ld          $a1, 0x4100($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 16640)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F38F0u, 0x1F38F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F38F8u;
label_1f38f8:
    // 0x1f38f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f38f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38fc: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F38FCu;
    SET_GPR_U32(ctx, 31, 0x1F3904u);
    ctx->pc = 0x1F3900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F38FCu;
    // 0x1f3900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F38FCu, 0x1F3904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3904u;
label_1f3904:
    // 0x1f3904: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f3904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3908: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F3908u;
    SET_GPR_U32(ctx, 31, 0x1F3910u);
    ctx->pc = 0x1F390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3908u;
    // 0x1f390c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F3908u, 0x1F3910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3910u;
label_1f3910:
    // 0x1f3910: 0x1a600033  blez        $s3, . + 4 + (0x33 << 2)
    ctx->pc = 0x1F3910u;
    {
        const bool branch_taken_0x1f3910 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x1F3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3910u;
        // 0x1f3914: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3910) {
            ctx->pc = 0x1F39E0u;
            goto label_1f39e0;
        }
    }
    ctx->pc = 0x1F3918u;
    // 0x1f3918: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x1f3918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f391c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f391cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3920: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3920u;
    SET_GPR_U32(ctx, 31, 0x1F3928u);
    ctx->pc = 0x1F3924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3920u;
    // 0x1f3924: 0x52d7c  dsll32      $a1, $a1, 21 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3920u, 0x1F3928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3928u;
label_1f3928:
    // 0x1f3928: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f3928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f392c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F392Cu;
    SET_GPR_U32(ctx, 31, 0x1F3934u);
    ctx->pc = 0x1F3930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F392Cu;
    // 0x1f3930: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F392Cu, 0x1F3934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3934u;
label_1f3934:
    // 0x1f3934: 0x16a0000d  bnez        $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x1F3934u;
    {
        const bool branch_taken_0x1f3934 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3934u;
        // 0x1f3938: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3934) {
            ctx->pc = 0x1F396Cu;
            goto label_1f396c;
        }
    }
    ctx->pc = 0x1F393Cu;
    // 0x1f393c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f393cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3940: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F3940u;
    SET_GPR_U32(ctx, 31, 0x1F3948u);
    ctx->pc = 0x1F3944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3940u;
    // 0x1f3944: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F3940u, 0x1F3948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3948u;
label_1f3948:
    // 0x1f3948: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1f3948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f394c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F394Cu;
    SET_GPR_U32(ctx, 31, 0x1F3954u);
    ctx->pc = 0x1F3950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F394Cu;
    // 0x1f3950: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F394Cu, 0x1F3954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3954u;
label_1f3954:
    // 0x1f3954: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3958: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F3958u;
    SET_GPR_U32(ctx, 31, 0x1F3960u);
    ctx->pc = 0x1F395Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3958u;
    // 0x1f395c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F3958u, 0x1F3960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3960u;
label_1f3960:
    // 0x1f3960: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f3964:
    // 0x1f3964: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x1F3964u;
    {
        const bool branch_taken_0x1f3964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3964u;
        // 0x1f3968: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3964) {
            ctx->pc = 0x1F3788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3788;
        }
    }
    ctx->pc = 0x1F396Cu;
label_1f396c:
    // 0x1f396c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f396cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3970: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f3970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3974: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3974u;
    SET_GPR_U32(ctx, 31, 0x1F397Cu);
    ctx->pc = 0x1F3978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3974u;
    // 0x1f3978: 0xdde540b8  ld          $a1, 0x40B8($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 16568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3974u, 0x1F397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F397Cu;
label_1f397c:
    // 0x1f397c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f397cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3980: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f3980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3984: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F3984u;
    SET_GPR_U32(ctx, 31, 0x1F398Cu);
    ctx->pc = 0x1F3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3984u;
    // 0x1f3988: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F3984u, 0x1F398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F398Cu;
label_1f398c:
    // 0x1f398c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f398cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3990: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3990u;
    SET_GPR_U32(ctx, 31, 0x1F3998u);
    ctx->pc = 0x1F3994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3990u;
    // 0x1f3994: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3990u, 0x1F3998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3998u;
label_1f3998:
    // 0x1f3998: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3998u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f399c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f399cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39a0: 0xdde540c0  ld          $a1, 0x40C0($t7)
    ctx->pc = 0x1f39a0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3740C0u));
    // 0x1f39a4: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F39A4u;
    SET_GPR_U32(ctx, 31, 0x1F39ACu);
    ctx->pc = 0x1F39A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F39A4u;
    // 0x1f39a8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F39A4u, 0x1F39ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F39ACu;
label_1f39ac:
    // 0x1f39ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f39acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39b0: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F39B0u;
    SET_GPR_U32(ctx, 31, 0x1F39B8u);
    ctx->pc = 0x1F39B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F39B0u;
    // 0x1f39b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F39B0u, 0x1F39B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F39B8u;
label_1f39b8:
    // 0x1f39b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f39b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f39bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f39c0:
    // 0x1f39c0: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F39C0u;
    SET_GPR_U32(ctx, 31, 0x1F39C8u);
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F39C0u, 0x1F39C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F39C8u;
label_1f39c8:
    // 0x1f39c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f39c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39cc: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F39CCu;
    SET_GPR_U32(ctx, 31, 0x1F39D4u);
    ctx->pc = 0x1F39D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F39CCu;
    // 0x1f39d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F39CCu, 0x1F39D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F39D4u;
label_1f39d4:
    // 0x1f39d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f39d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39d8: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x1F39D8u;
    {
        const bool branch_taken_0x1f39d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F39DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F39D8u;
        // 0x1f39dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f39d8) {
            ctx->pc = 0x1F3788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3788;
        }
    }
    ctx->pc = 0x1F39E0u;
label_1f39e0:
    // 0x1f39e0: 0x16a00009  bnez        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F39E0u;
    {
        const bool branch_taken_0x1f39e0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F39E0u;
        // 0x1f39e4: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f39e0) {
            ctx->pc = 0x1F3A08u;
            goto label_1f3a08;
        }
    }
    ctx->pc = 0x1F39E8u;
    // 0x1f39e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f39e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39ec: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F39ECu;
    SET_GPR_U32(ctx, 31, 0x1F39F4u);
    ctx->pc = 0x1F39F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F39ECu;
    // 0x1f39f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F39ECu, 0x1F39F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F39F4u;
label_1f39f4:
    // 0x1f39f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f39f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39f8: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F39F8u;
    SET_GPR_U32(ctx, 31, 0x1F3A00u);
    ctx->pc = 0x1F39FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F39F8u;
    // 0x1f39fc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F39F8u, 0x1F3A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A00u;
label_1f3a00:
    // 0x1f3a00: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1F3A00u;
    {
        const bool branch_taken_0x1f3a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3A00u;
        // 0x1f3a04: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3a00) {
            ctx->pc = 0x1F3964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3964;
        }
    }
    ctx->pc = 0x1F3A08u;
label_1f3a08:
    // 0x1f3a08: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f3a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a0c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3A0Cu;
    SET_GPR_U32(ctx, 31, 0x1F3A14u);
    ctx->pc = 0x1F3A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3A0Cu;
    // 0x1f3a10: 0xdde540b8  ld          $a1, 0x40B8($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 16568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3A0Cu, 0x1F3A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A14u;
label_1f3a14:
    // 0x1f3a14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f3a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f3a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a1c: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F3A1Cu;
    SET_GPR_U32(ctx, 31, 0x1F3A24u);
    ctx->pc = 0x1F3A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3A1Cu;
    // 0x1f3a20: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F3A1Cu, 0x1F3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A24u;
label_1f3a24:
    // 0x1f3a24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a28: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3A28u;
    SET_GPR_U32(ctx, 31, 0x1F3A30u);
    ctx->pc = 0x1F3A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3A28u;
    // 0x1f3a2c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3A28u, 0x1F3A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A30u;
label_1f3a30:
    // 0x1f3a30: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3a30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3a34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f3a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a38: 0xdde540c0  ld          $a1, 0x40C0($t7)
    ctx->pc = 0x1f3a38u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3740C0u));
    // 0x1f3a3c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F3A3Cu;
    SET_GPR_U32(ctx, 31, 0x1F3A44u);
    ctx->pc = 0x1F3A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3A3Cu;
    // 0x1f3a40: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F3A3Cu, 0x1F3A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A44u;
label_1f3a44:
    // 0x1f3a44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a48: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1F3A48u;
    {
        const bool branch_taken_0x1f3a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3A48u;
        // 0x1f3a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3a48) {
            ctx->pc = 0x1F39C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f39c0;
        }
    }
    ctx->pc = 0x1F3A50u;
label_1f3a50:
    // 0x1f3a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f3a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f3a54: 0x440d6000  mfc1        $t5, $f12
    ctx->pc = 0x1f3a54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1f3a58: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x1f3a58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x1f3a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f3a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f3a60: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f3a60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f3a64: 0xe7b60010  swc1        $f22, 0x10($sp)
    ctx->pc = 0x1f3a64u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1f3a68: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x1f3a68u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1f3a6c: 0x3c0c3f80  lui         $t4, 0x3F80
    ctx->pc = 0x1f3a6cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16256 << 16));
    // 0x1f3a70: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x1f3a70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1f3a74: 0x1af7024  and         $t6, $t5, $t7
    ctx->pc = 0x1f3a74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1f3a78: 0x15cc000c  bne         $t6, $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x1F3A78u;
    {
        const bool branch_taken_0x1f3a78 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x1F3A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3A78u;
        // 0x1f3a7c: 0x18e782a  slt         $t7, $t4, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3a78) {
            ctx->pc = 0x1F3AACu;
            goto label_1f3aac;
        }
    }
    ctx->pc = 0x1F3A80u;
    // 0x1f3a80: 0x1da00004  bgtz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3A80u;
    {
        const bool branch_taken_0x1f3a80 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1F3A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3A80u;
        // 0x1f3a84: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3a80) {
            ctx->pc = 0x1F3A94u;
            goto label_1f3a94;
        }
    }
    ctx->pc = 0x1F3A88u;
    // 0x1f3a88: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3a88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3a8c: 0x25ef4140  addiu       $t7, $t7, 0x4140
    ctx->pc = 0x1f3a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16704));
    // 0x1f3a90: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3a90u;
    { uint32_t bits = FAST_READ32(0x374140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1f3a94:
    // 0x1f3a94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f3a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3a98: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x1f3a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1f3a9c:
    // 0x1f3a9c: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x1f3a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f3aa0: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1f3aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f3aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3AA4u;
        // 0x1f3aa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3AACu;
label_1f3aac:
    // 0x1f3aac: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3AACu;
    {
        const bool branch_taken_0x1f3aac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3AACu;
        // 0x1f3ab0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3aac) {
            ctx->pc = 0x1F3ACCu;
            goto label_1f3acc;
        }
    }
    ctx->pc = 0x1F3AB4u;
    // 0x1f3ab4: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x1f3ab4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x1f3ab8: 0x0  nop
    ctx->pc = 0x1f3ab8u;
    // NOP
    // 0x1f3abc: 0x0  nop
    ctx->pc = 0x1f3abcu;
    // NOP
    // 0x1f3ac0: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x1f3ac0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x1f3ac4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1F3AC4u;
    {
        const bool branch_taken_0x1f3ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3AC4u;
        // 0x1f3ac8: 0xc7b60010  lwc1        $f22, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ac4) {
            ctx->pc = 0x1F3A9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3a9c;
        }
    }
    ctx->pc = 0x1F3ACCu;
label_1f3acc:
    // 0x1f3acc: 0x3c0f3eff  lui         $t7, 0x3EFF
    ctx->pc = 0x1f3accu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16127 << 16));
    // 0x1f3ad0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f3ad0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f3ad4: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1f3ad4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1f3ad8: 0x15e00049  bnez        $t7, . + 4 + (0x49 << 2)
    ctx->pc = 0x1F3AD8u;
    {
        const bool branch_taken_0x1f3ad8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3AD8u;
        // 0x1f3adc: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ad8) {
            ctx->pc = 0x1F3C00u;
            goto label_1f3c00;
        }
    }
    ctx->pc = 0x1F3AE0u;
    // 0x1f3ae0: 0x25ef4144  addiu       $t7, $t7, 0x4144
    ctx->pc = 0x1f3ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16708));
    // 0x1f3ae4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3ae8: 0x3c0f2300  lui         $t7, 0x2300
    ctx->pc = 0x1f3ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8960 << 16));
    // 0x1f3aec: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1f3aecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1f3af0: 0x11e0ffe8  beqz        $t7, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F3AF0u;
    {
        const bool branch_taken_0x1f3af0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3AF0u;
        // 0x1f3af4: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3af0) {
            ctx->pc = 0x1F3A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3a94;
        }
    }
    ctx->pc = 0x1F3AF8u;
    // 0x1f3af8: 0x460c6542  mul.s       $f21, $f12, $f12
    ctx->pc = 0x1f3af8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1f3afc: 0x25ef4148  addiu       $t7, $t7, 0x4148
    ctx->pc = 0x1f3afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16712));
    // 0x1f3b00: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3b04: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3b04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3b08: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3b08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3b0c: 0x25ef414c  addiu       $t7, $t7, 0x414C
    ctx->pc = 0x1f3b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16716));
    // 0x1f3b10: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3b10u;
    { uint32_t bits = FAST_READ32(0x37414Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3b14: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3b14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3b18: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3b18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3b1c: 0x25ef4150  addiu       $t7, $t7, 0x4150
    ctx->pc = 0x1f3b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16720));
    // 0x1f3b20: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3b20u;
    { uint32_t bits = FAST_READ32(0x374150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3b24: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3b24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3b28: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3b28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3b2c: 0x25ef4154  addiu       $t7, $t7, 0x4154
    ctx->pc = 0x1f3b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16724));
    // 0x1f3b30: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3b30u;
    { uint32_t bits = FAST_READ32(0x374154u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3b34: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3b34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3b38: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3b38u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3b3c: 0x25ef4158  addiu       $t7, $t7, 0x4158
    ctx->pc = 0x1f3b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16728));
    // 0x1f3b40: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3b40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3b44: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3b44u;
    { uint32_t bits = FAST_READ32(0x374158u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3b48: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3b48u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3b4c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3b50: 0x25ef415c  addiu       $t7, $t7, 0x415C
    ctx->pc = 0x1f3b50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16732));
    // 0x1f3b54: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3b54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3b58: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3b58u;
    { uint32_t bits = FAST_READ32(0x37415Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3b5c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3b60: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3b60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3b64: 0x25ef4160  addiu       $t7, $t7, 0x4160
    ctx->pc = 0x1f3b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16736));
    // 0x1f3b68: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3b68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3b6c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3b6cu;
    { uint32_t bits = FAST_READ32(0x374160u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3b70: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3b70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3b74: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3b74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3b78: 0x25ef4164  addiu       $t7, $t7, 0x4164
    ctx->pc = 0x1f3b78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16740));
    // 0x1f3b7c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3b7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3b80: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3b80u;
    { uint32_t bits = FAST_READ32(0x374164u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3b84: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3b84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3b88: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3b88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3b8c: 0x25ef4168  addiu       $t7, $t7, 0x4168
    ctx->pc = 0x1f3b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16744));
    // 0x1f3b90: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3b90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3b94: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3b94u;
    { uint32_t bits = FAST_READ32(0x374168u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3b98: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3b98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3b9c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3ba0: 0x25ef416c  addiu       $t7, $t7, 0x416C
    ctx->pc = 0x1f3ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16748));
    // 0x1f3ba4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3ba4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3ba8: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3ba8u;
    { uint32_t bits = FAST_READ32(0x37416Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3bac: 0x46030d80  add.s       $f22, $f1, $f3
    ctx->pc = 0x1f3bacu;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3bb0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3bb4: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3bb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3bb8: 0x25ef4170  addiu       $t7, $t7, 0x4170
    ctx->pc = 0x1f3bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16752));
    // 0x1f3bbc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3bbcu;
    { uint32_t bits = FAST_READ32(0x374170u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3bc0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f3bc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f3bc4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3bc8: 0x25ef4174  addiu       $t7, $t7, 0x4174
    ctx->pc = 0x1f3bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16756));
    // 0x1f3bcc: 0x4600ad02  mul.s       $f20, $f21, $f0
    ctx->pc = 0x1f3bccu;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3bd0: 0x0  nop
    ctx->pc = 0x1f3bd0u;
    // NOP
    // 0x1f3bd4: 0x0  nop
    ctx->pc = 0x1f3bd4u;
    // NOP
    // 0x1f3bd8: 0x4616a003  div.s       $f0, $f20, $f22
    ctx->pc = 0x1f3bd8u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x1f3bdc: 0x46006042  mul.s       $f1, $f12, $f0
    ctx->pc = 0x1f3bdcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1f3be0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3be0u;
    { uint32_t bits = FAST_READ32(0x374174u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3be4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f3be4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f3be8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3be8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3bec: 0x25ef4144  addiu       $t7, $t7, 0x4144
    ctx->pc = 0x1f3becu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16708));
    // 0x1f3bf0: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x1f3bf0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_1f3bf4:
    // 0x1f3bf4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3bf8: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x1F3BF8u;
    {
        const bool branch_taken_0x1f3bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3BF8u;
        // 0x1f3bfc: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3bf8) {
            ctx->pc = 0x1F3A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3a94;
        }
    }
    ctx->pc = 0x1F3C00u;
label_1f3c00:
    // 0x1f3c00: 0x5a10049  bgez        $t5, . + 4 + (0x49 << 2)
    ctx->pc = 0x1F3C00u;
    {
        const bool branch_taken_0x1f3c00 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x1F3C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C00u;
        // 0x1f3c04: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c00) {
            ctx->pc = 0x1F3D28u;
            goto label_1f3d28;
        }
    }
    ctx->pc = 0x1F3C08u;
    // 0x1f3c08: 0x25ef416c  addiu       $t7, $t7, 0x416C
    ctx->pc = 0x1f3c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16748));
    // 0x1f3c0c: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x1f3c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f3c10: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3c10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3c14: 0x46046080  add.s       $f2, $f12, $f4
    ctx->pc = 0x1f3c14u;
    ctx->f[2] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x1f3c18: 0x25ef4178  addiu       $t7, $t7, 0x4178
    ctx->pc = 0x1f3c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16760));
    // 0x1f3c1c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3c1cu;
    { uint32_t bits = FAST_READ32(0x374178u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3c20: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3c20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3c24: 0x46011542  mul.s       $f21, $f2, $f1
    ctx->pc = 0x1f3c24u;
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f3c28: 0x25ef4148  addiu       $t7, $t7, 0x4148
    ctx->pc = 0x1f3c28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16712));
    // 0x1f3c2c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3c2cu;
    { uint32_t bits = FAST_READ32(0x374148u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3c30: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3c30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3c34: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3c34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3c38: 0x25ef414c  addiu       $t7, $t7, 0x414C
    ctx->pc = 0x1f3c38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16716));
    // 0x1f3c3c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1f3c3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1f3c40: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3c40u;
    { uint32_t bits = FAST_READ32(0x37414Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3c44: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3c44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3c48: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3c48u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3c4c: 0x25ef4150  addiu       $t7, $t7, 0x4150
    ctx->pc = 0x1f3c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16720));
    // 0x1f3c50: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3c50u;
    { uint32_t bits = FAST_READ32(0x374150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3c54: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3c54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3c58: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3c58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3c5c: 0x25ef4154  addiu       $t7, $t7, 0x4154
    ctx->pc = 0x1f3c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16724));
    // 0x1f3c60: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3c60u;
    { uint32_t bits = FAST_READ32(0x374154u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3c64: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3c64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3c68: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3c68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3c6c: 0x25ef4158  addiu       $t7, $t7, 0x4158
    ctx->pc = 0x1f3c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16728));
    // 0x1f3c70: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3c70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3c74: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3c74u;
    { uint32_t bits = FAST_READ32(0x374158u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3c78: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3c78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3c7c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3c80: 0x25ef415c  addiu       $t7, $t7, 0x415C
    ctx->pc = 0x1f3c80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16732));
    // 0x1f3c84: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3c84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3c88: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3c88u;
    { uint32_t bits = FAST_READ32(0x37415Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3c8c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3c90: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3c90u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3c94: 0x25ef4160  addiu       $t7, $t7, 0x4160
    ctx->pc = 0x1f3c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16736));
    // 0x1f3c98: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3c98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3c9c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3c9cu;
    { uint32_t bits = FAST_READ32(0x374160u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3ca0: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3ca0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3ca4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3ca8: 0x25ef4164  addiu       $t7, $t7, 0x4164
    ctx->pc = 0x1f3ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16740));
    // 0x1f3cac: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3cacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3cb0: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3cb0u;
    { uint32_t bits = FAST_READ32(0x374164u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3cb4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3cb4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3cb8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3cbc: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3cbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3cc0: 0x25ef4168  addiu       $t7, $t7, 0x4168
    ctx->pc = 0x1f3cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16744));
    // 0x1f3cc4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3cc4u;
    { uint32_t bits = FAST_READ32(0x374168u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3cc8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3cc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3ccc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3cccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3cd0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3cd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3cd4: 0x25ef4170  addiu       $t7, $t7, 0x4170
    ctx->pc = 0x1f3cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16752));
    // 0x1f3cd8: 0x46040d80  add.s       $f22, $f1, $f4
    ctx->pc = 0x1f3cd8u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x1f3cdc: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3cdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3ce0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3ce0u;
    { uint32_t bits = FAST_READ32(0x374170u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3ce4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f3ce4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f3ce8: 0xc07d582  jal         func_1F5608
    ctx->pc = 0x1F3CE8u;
    SET_GPR_U32(ctx, 31, 0x1F3CF0u);
    ctx->pc = 0x1F3CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CE8u;
    // 0x1f3cec: 0x4600ad02  mul.s       $f20, $f21, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5608u, 0x1F3CE8u, 0x1F3CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CF0u;
label_1f3cf0:
    // 0x1f3cf0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1f3cf0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1f3cf4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3cf8: 0x25ef4174  addiu       $t7, $t7, 0x4174
    ctx->pc = 0x1f3cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16756));
    // 0x1f3cfc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3cfcu;
    { uint32_t bits = FAST_READ32(0x374174u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3d00: 0x0  nop
    ctx->pc = 0x1f3d00u;
    // NOP
    // 0x1f3d04: 0x0  nop
    ctx->pc = 0x1f3d04u;
    // NOP
    // 0x1f3d08: 0x4616a003  div.s       $f0, $f20, $f22
    ctx->pc = 0x1f3d08u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x1f3d0c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3d10: 0x25ef4140  addiu       $t7, $t7, 0x4140
    ctx->pc = 0x1f3d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16704));
    // 0x1f3d14: 0x460c0082  mul.s       $f2, $f0, $f12
    ctx->pc = 0x1f3d14u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1f3d18: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x1f3d18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1f3d1c: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1f3d1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f3d20: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1F3D20u;
    {
        const bool branch_taken_0x1f3d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D20u;
        // 0x1f3d24: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d20) {
            ctx->pc = 0x1F3BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3bf4;
        }
    }
    ctx->pc = 0x1F3D28u;
label_1f3d28:
    // 0x1f3d28: 0x25ef416c  addiu       $t7, $t7, 0x416C
    ctx->pc = 0x1f3d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16748));
    // 0x1f3d2c: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x1f3d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f3d30: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3d30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3d34: 0x460ca041  sub.s       $f1, $f20, $f12
    ctx->pc = 0x1f3d34u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    // 0x1f3d38: 0x25ef4178  addiu       $t7, $t7, 0x4178
    ctx->pc = 0x1f3d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16760));
    // 0x1f3d3c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3d3cu;
    { uint32_t bits = FAST_READ32(0x374178u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3d40: 0x46000d42  mul.s       $f21, $f1, $f0
    ctx->pc = 0x1f3d40u;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f3d44: 0xc07d582  jal         func_1F5608
    ctx->pc = 0x1F3D44u;
    SET_GPR_U32(ctx, 31, 0x1F3D4Cu);
    ctx->pc = 0x1F3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D44u;
    // 0x1f3d48: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5608u, 0x1F3D44u, 0x1F3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D4Cu;
label_1f3d4c:
    // 0x1f3d4c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1f3d4cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1f3d50: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3d50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3d54: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1f3d54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f3d58: 0x25ef4148  addiu       $t7, $t7, 0x4148
    ctx->pc = 0x1f3d58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16712));
    // 0x1f3d5c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3d60: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x1f3d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1f3d64: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3d64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3d68: 0x1cf6824  and         $t5, $t6, $t7
    ctx->pc = 0x1f3d68u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1f3d6c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3d70: 0x25ef414c  addiu       $t7, $t7, 0x414C
    ctx->pc = 0x1f3d70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16716));
    // 0x1f3d74: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3d74u;
    { uint32_t bits = FAST_READ32(0x37414Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3d78: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3d78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3d7c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3d7cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3d80: 0x25ef4150  addiu       $t7, $t7, 0x4150
    ctx->pc = 0x1f3d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16720));
    // 0x1f3d84: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3d84u;
    { uint32_t bits = FAST_READ32(0x374150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3d88: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3d88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3d8c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3d90: 0x25ef4154  addiu       $t7, $t7, 0x4154
    ctx->pc = 0x1f3d90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16724));
    // 0x1f3d94: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1f3d94u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f3d98: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3d98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3d9c: 0x460260c0  add.s       $f3, $f12, $f2
    ctx->pc = 0x1f3d9cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x1f3da0: 0x46021102  mul.s       $f4, $f2, $f2
    ctx->pc = 0x1f3da0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x1f3da4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3da4u;
    { uint32_t bits = FAST_READ32(0x374154u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3da8: 0x4604a901  sub.s       $f4, $f21, $f4
    ctx->pc = 0x1f3da8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[21], ctx->f[4]);
    // 0x1f3dac: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1f3dacu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1f3db0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3db0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3db4: 0x25ef4158  addiu       $t7, $t7, 0x4158
    ctx->pc = 0x1f3db4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16728));
    // 0x1f3db8: 0x0  nop
    ctx->pc = 0x1f3db8u;
    // NOP
    // 0x1f3dbc: 0x0  nop
    ctx->pc = 0x1f3dbcu;
    // NOP
    // 0x1f3dc0: 0x46032103  div.s       $f4, $f4, $f3
    ctx->pc = 0x1f3dc0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x1f3dc4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3dc4u;
    { uint32_t bits = FAST_READ32(0x374158u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3dc8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3dc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3dcc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3dccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3dd0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3dd4: 0x25ef415c  addiu       $t7, $t7, 0x415C
    ctx->pc = 0x1f3dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16732));
    // 0x1f3dd8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3dd8u;
    { uint32_t bits = FAST_READ32(0x37415Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3ddc: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3ddcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3de0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1f3de0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1f3de4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3de4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3de8: 0x25ef4160  addiu       $t7, $t7, 0x4160
    ctx->pc = 0x1f3de8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16736));
    // 0x1f3dec: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3decu;
    { uint32_t bits = FAST_READ32(0x374160u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3df0: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3df0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3df4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3df4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3df8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3df8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3dfc: 0x25ef4164  addiu       $t7, $t7, 0x4164
    ctx->pc = 0x1f3dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16740));
    // 0x1f3e00: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3e00u;
    { uint32_t bits = FAST_READ32(0x374164u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3e04: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3e04u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3e08: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3e08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3e0c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3e0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3e10: 0x25ef4168  addiu       $t7, $t7, 0x4168
    ctx->pc = 0x1f3e10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16744));
    // 0x1f3e14: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3e14u;
    { uint32_t bits = FAST_READ32(0x374168u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3e18: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1f3e18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1f3e1c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3e20: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3e20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3e24: 0x25ef4170  addiu       $t7, $t7, 0x4170
    ctx->pc = 0x1f3e24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16752));
    // 0x1f3e28: 0x46140d80  add.s       $f22, $f1, $f20
    ctx->pc = 0x1f3e28u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1f3e2c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1f3e2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3e30: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3e30u;
    { uint32_t bits = FAST_READ32(0x374170u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3e34: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f3e34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f3e38: 0x4600ad02  mul.s       $f20, $f21, $f0
    ctx->pc = 0x1f3e38u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1f3e3c: 0x0  nop
    ctx->pc = 0x1f3e3cu;
    // NOP
    // 0x1f3e40: 0x0  nop
    ctx->pc = 0x1f3e40u;
    // NOP
    // 0x1f3e44: 0x4616a003  div.s       $f0, $f20, $f22
    ctx->pc = 0x1f3e44u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x1f3e48: 0x460c0042  mul.s       $f1, $f0, $f12
    ctx->pc = 0x1f3e48u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1f3e4c: 0x46040800  add.s       $f0, $f1, $f4
    ctx->pc = 0x1f3e4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x1f3e50: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1f3e50u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f3e54: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f3e54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f3e58: 0x1000ff0e  b           . + 4 + (-0xF2 << 2)
    ctx->pc = 0x1F3E58u;
    {
        const bool branch_taken_0x1f3e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E58u;
        // 0x1f3e5c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3e58) {
            ctx->pc = 0x1F3A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3a94;
        }
    }
    ctx->pc = 0x1F3E60u;
label_1f3e60:
    // 0x1f3e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f3e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f3e64: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x1f3e64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x1f3e68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f3e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f3e6c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f3e6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f3e70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f3e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f3e74: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1f3e74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1f3e78: 0x44116000  mfc1        $s1, $f12
    ctx->pc = 0x1f3e78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1f3e7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f3e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f3e80: 0xe7b60020  swc1        $f22, 0x20($sp)
    ctx->pc = 0x1f3e80u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1f3e84: 0x22f8024  and         $s0, $s1, $t7
    ctx->pc = 0x1f3e84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1f3e88: 0xe7b5001c  swc1        $f21, 0x1C($sp)
    ctx->pc = 0x1f3e88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1f3e8c: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1f3e8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1f3e90: 0x160e0012  bne         $s0, $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F3E90u;
    {
        const bool branch_taken_0x1f3e90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 14));
        ctx->pc = 0x1F3E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E90u;
        // 0x1f3e94: 0x1d0782a  slt         $t7, $t6, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3e90) {
            ctx->pc = 0x1F3EDCu;
            goto label_1f3edc;
        }
    }
    ctx->pc = 0x1F3E98u;
    // 0x1f3e98: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3e98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3e9c: 0x25ef41b8  addiu       $t7, $t7, 0x41B8
    ctx->pc = 0x1f3e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16824));
    // 0x1f3ea0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3ea0u;
    { uint32_t bits = FAST_READ32(0x3741B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3ea4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3ea8: 0x4600601a  mula.s      $f12, $f0
    ctx->pc = 0x1f3ea8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[12], ctx->f[0]));
    // 0x1f3eac: 0x25ef41bc  addiu       $t7, $t7, 0x41BC
    ctx->pc = 0x1f3eacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16828));
    // 0x1f3eb0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3eb0u;
    { uint32_t bits = FAST_READ32(0x3741BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3eb4: 0x4601611c  madd.s      $f4, $f12, $f1
    ctx->pc = 0x1f3eb4u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[1]));
label_1f3eb8:
    // 0x1f3eb8: 0x46002006  mov.s       $f0, $f4
    ctx->pc = 0x1f3eb8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[4]);
label_1f3ebc:
    // 0x1f3ebc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f3ebcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3ec0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f3ec0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f3ec4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f3ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3ec8: 0xc7b60020  lwc1        $f22, 0x20($sp)
    ctx->pc = 0x1f3ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1f3ecc: 0xc7b5001c  lwc1        $f21, 0x1C($sp)
    ctx->pc = 0x1f3eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f3ed0: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1f3ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f3ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3ED4u;
        // 0x1f3ed8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3EDCu;
label_1f3edc:
    // 0x1f3edc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3EDCu;
    {
        const bool branch_taken_0x1f3edc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3EDCu;
        // 0x1f3ee0: 0x3c0f3eff  lui         $t7, 0x3EFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3edc) {
            ctx->pc = 0x1F3EFCu;
            goto label_1f3efc;
        }
    }
    ctx->pc = 0x1F3EE4u;
    // 0x1f3ee4: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x1f3ee4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x1f3ee8: 0x0  nop
    ctx->pc = 0x1f3ee8u;
    // NOP
    // 0x1f3eec: 0x0  nop
    ctx->pc = 0x1f3eecu;
    // NOP
    // 0x1f3ef0: 0x46000103  div.s       $f4, $f0, $f0
    ctx->pc = 0x1f3ef0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x1f3ef4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1F3EF4u;
    {
        const bool branch_taken_0x1f3ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3EF4u;
        // 0x1f3ef8: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ef4) {
            ctx->pc = 0x1F3EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3ebc;
        }
    }
    ctx->pc = 0x1F3EFCu;
label_1f3efc:
    // 0x1f3efc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f3efcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f3f00: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f3f00u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f3f04: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1F3F04u;
    {
        const bool branch_taken_0x1f3f04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3F04u;
        // 0x1f3f08: 0x3c0f31ff  lui         $t7, 0x31FF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12799 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3f04) {
            ctx->pc = 0x1F3F44u;
            goto label_1f3f44;
        }
    }
    ctx->pc = 0x1F3F0Cu;
    // 0x1f3f0c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f3f0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f3f10: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f3f10u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f3f14: 0x15e0007e  bnez        $t7, . + 4 + (0x7E << 2)
    ctx->pc = 0x1F3F14u;
    {
        const bool branch_taken_0x1f3f14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3F14u;
        // 0x1f3f18: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3f14) {
            ctx->pc = 0x1F4110u;
            goto label_1f4110;
        }
    }
    ctx->pc = 0x1F3F1Cu;
    // 0x1f3f1c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3f20: 0x25ef41c0  addiu       $t7, $t7, 0x41C0
    ctx->pc = 0x1f3f20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16832));
    // 0x1f3f24: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3f24u;
    { uint32_t bits = FAST_READ32(0x3741C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3f28: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3f28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3f2c: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1f3f2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f3f30: 0x25ef41c4  addiu       $t7, $t7, 0x41C4
    ctx->pc = 0x1f3f30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16836));
    // 0x1f3f34: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3f34u;
    { uint32_t bits = FAST_READ32(0x3741C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3f38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f3f38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f3f3c: 0x4501ffde  bc1t        . + 4 + (-0x22 << 2)
    ctx->pc = 0x1F3F3Cu;
    {
        const bool branch_taken_0x1f3f3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F3F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3F3Cu;
        // 0x1f3f40: 0x46006106  mov.s       $f4, $f12 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3f3c) {
            ctx->pc = 0x1F3EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3eb8;
        }
    }
    ctx->pc = 0x1F3F44u;
label_1f3f44:
    // 0x1f3f44: 0xc07cbaa  jal         func_1F2EA8
    ctx->pc = 0x1F3F44u;
    SET_GPR_U32(ctx, 31, 0x1F3F4Cu);
    ctx->pc = 0x1F2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2EA8u, 0x1F3F44u, 0x1F3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3F4Cu;
label_1f3f4c:
    // 0x1f3f4c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3f50: 0x25ef41c4  addiu       $t7, $t7, 0x41C4
    ctx->pc = 0x1f3f50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16836));
    // 0x1f3f54: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x1f3f54u;
    { uint32_t bits = FAST_READ32(0x3741C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f3f58: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3f58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3f5c: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x1f3f5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x1f3f60: 0x25ef41f0  addiu       $t7, $t7, 0x41F0
    ctx->pc = 0x1f3f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16880));
    // 0x1f3f64: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3f64u;
    { uint32_t bits = FAST_READ32(0x3741F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3f68: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x1f3f68u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f3f6c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3f70: 0x25ef41c8  addiu       $t7, $t7, 0x41C8
    ctx->pc = 0x1f3f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16840));
    // 0x1f3f74: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f3f74u;
    { uint32_t bits = FAST_READ32(0x3741C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3f78: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f3f78u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f3f7c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3f80: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f3f80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f3f84: 0x25ef41cc  addiu       $t7, $t7, 0x41CC
    ctx->pc = 0x1f3f84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16844));
    // 0x1f3f88: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f3f88u;
    { uint32_t bits = FAST_READ32(0x3741CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3f8c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3f90: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1f3f90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f3f94: 0x25ef41d0  addiu       $t7, $t7, 0x41D0
    ctx->pc = 0x1f3f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16848));
    // 0x1f3f98: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3f98u;
    { uint32_t bits = FAST_READ32(0x3741D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3f9c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3fa0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3fa0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3fa4: 0x25ef41d4  addiu       $t7, $t7, 0x41D4
    ctx->pc = 0x1f3fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16852));
    // 0x1f3fa8: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3fa8u;
    { uint32_t bits = FAST_READ32(0x3741D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3fac: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3facu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3fb0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3fb0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3fb4: 0x25ef41d8  addiu       $t7, $t7, 0x41D8
    ctx->pc = 0x1f3fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16856));
    // 0x1f3fb8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f3fb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f3fbc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3fbcu;
    { uint32_t bits = FAST_READ32(0x3741D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3fc0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1f3fc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f3fc4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3fc8: 0x25ef41dc  addiu       $t7, $t7, 0x41DC
    ctx->pc = 0x1f3fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16860));
    // 0x1f3fcc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3fccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3fd0: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3fd0u;
    { uint32_t bits = FAST_READ32(0x3741DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3fd4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3fd8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3fd8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f3fdc: 0x25ef41e0  addiu       $t7, $t7, 0x41E0
    ctx->pc = 0x1f3fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16864));
    // 0x1f3fe0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f3fe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f3fe4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f3fe4u;
    { uint32_t bits = FAST_READ32(0x3741E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3fe8: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1f3fe8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f3fec: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f3fecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f3ff0: 0x25ef41e4  addiu       $t7, $t7, 0x41E4
    ctx->pc = 0x1f3ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16868));
    // 0x1f3ff4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f3ff4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f3ff8: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f3ff8u;
    { uint32_t bits = FAST_READ32(0x3741E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3ffc: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f3ffcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f4000: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4000u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4004: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f4004u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f4008: 0x25ef41e8  addiu       $t7, $t7, 0x41E8
    ctx->pc = 0x1f4008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16872));
    // 0x1f400c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f400cu;
    { uint32_t bits = FAST_READ32(0x3741E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4010: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1f4010u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f4014: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4014u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4018: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f4018u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f401c: 0x25ef41ec  addiu       $t7, $t7, 0x41EC
    ctx->pc = 0x1f401cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16876));
    // 0x1f4020: 0x46040d80  add.s       $f22, $f1, $f4
    ctx->pc = 0x1f4020u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x1f4024: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f4024u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f4028: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f4028u;
    { uint32_t bits = FAST_READ32(0x3741ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f402c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f402cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4030: 0xc07d582  jal         func_1F5608
    ctx->pc = 0x1F4030u;
    SET_GPR_U32(ctx, 31, 0x1F4038u);
    ctx->pc = 0x1F4034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4030u;
    // 0x1f4034: 0x4600a542  mul.s       $f21, $f20, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5608u, 0x1F4030u, 0x1F4038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4038u;
label_1f4038:
    // 0x1f4038: 0x3c0f3f79  lui         $t7, 0x3F79
    ctx->pc = 0x1f4038u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16249 << 16));
    // 0x1f403c: 0x35ef9999  ori         $t7, $t7, 0x9999
    ctx->pc = 0x1f403cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)39321);
    // 0x1f4040: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f4040u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f4044: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F4044u;
    {
        const bool branch_taken_0x1f4044 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4044u;
        // 0x1f4048: 0x440d0000  mfc1        $t5, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4044) {
            ctx->pc = 0x1F4098u;
            goto label_1f4098;
        }
    }
    ctx->pc = 0x1F404Cu;
    // 0x1f404c: 0x0  nop
    ctx->pc = 0x1f404cu;
    // NOP
    // 0x1f4050: 0x0  nop
    ctx->pc = 0x1f4050u;
    // NOP
    // 0x1f4054: 0x4616ad43  div.s       $f21, $f21, $f22
    ctx->pc = 0x1f4054u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x1f4058: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4058u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f405c: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1f405cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4060: 0x25ef41bc  addiu       $t7, $t7, 0x41BC
    ctx->pc = 0x1f4060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16828));
    // 0x1f4064: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1f4064u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1f4068: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f4068u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f406c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f406cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1f4070: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f4070u;
    { uint32_t bits = FAST_READ32(0x3741BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4074: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4074u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4078: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f4078u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f407c: 0x25ef41b8  addiu       $t7, $t7, 0x41B8
    ctx->pc = 0x1f407cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16824));
    // 0x1f4080: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f4080u;
    { uint32_t bits = FAST_READ32(0x3741B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4084: 0x46001501  sub.s       $f20, $f2, $f0
    ctx->pc = 0x1f4084u;
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1f4088:
    // 0x1f4088: 0x1e20ff8b  bgtz        $s1, . + 4 + (-0x75 << 2)
    ctx->pc = 0x1F4088u;
    {
        const bool branch_taken_0x1f4088 = (GPR_S64(ctx, 17) > 0);
        ctx->pc = 0x1F408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4088u;
        // 0x1f408c: 0x4600a106  mov.s       $f4, $f20 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4088) {
            ctx->pc = 0x1F3EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3eb8;
        }
    }
    ctx->pc = 0x1F4090u;
    // 0x1f4090: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x1F4090u;
    {
        const bool branch_taken_0x1f4090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4090u;
        // 0x1f4094: 0x4600a107  neg.s       $f4, $f20 (Delay Slot)
        ctx->f[4] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4090) {
            ctx->pc = 0x1F3EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3eb8;
        }
    }
    ctx->pc = 0x1F4098u;
label_1f4098:
    // 0x1f4098: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x1f4098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1f409c: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1f409cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f40a0: 0x1af7024  and         $t6, $t5, $t7
    ctx->pc = 0x1f40a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1f40a4: 0x0  nop
    ctx->pc = 0x1f40a4u;
    // NOP
    // 0x1f40a8: 0x0  nop
    ctx->pc = 0x1f40a8u;
    // NOP
    // 0x1f40ac: 0x4616a903  div.s       $f4, $f21, $f22
    ctx->pc = 0x1f40acu;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x1f40b0: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1f40b0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f40b4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f40b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f40b8: 0x448e3000  mtc1        $t6, $f6
    ctx->pc = 0x1f40b8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f40bc: 0x25ef41f4  addiu       $t7, $t7, 0x41F4
    ctx->pc = 0x1f40bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16884));
    // 0x1f40c0: 0x46000042  mul.s       $f1, $f0, $f0
    ctx->pc = 0x1f40c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x1f40c4: 0x460010c0  add.s       $f3, $f2, $f0
    ctx->pc = 0x1f40c4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f40c8: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x1f40c8u;
    { uint32_t bits = FAST_READ32(0x3741F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f40cc: 0x4601a041  sub.s       $f1, $f20, $f1
    ctx->pc = 0x1f40ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x1f40d0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f40d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f40d4: 0x46063000  add.s       $f0, $f6, $f6
    ctx->pc = 0x1f40d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[6], ctx->f[6]);
    // 0x1f40d8: 0x25ef41bc  addiu       $t7, $t7, 0x41BC
    ctx->pc = 0x1f40d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16828));
    // 0x1f40dc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1f40dcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1f40e0: 0x0  nop
    ctx->pc = 0x1f40e0u;
    // NOP
    // 0x1f40e4: 0x0  nop
    ctx->pc = 0x1f40e4u;
    // NOP
    // 0x1f40e8: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x1f40e8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1f40ec: 0x46002d81  sub.s       $f22, $f5, $f0
    ctx->pc = 0x1f40ecu;
    ctx->f[22] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x1f40f0: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x1f40f0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x1f40f4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f40f4u;
    { uint32_t bits = FAST_READ32(0x3741BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f40f8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f40f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1f40fc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f40fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f4100: 0x46001541  sub.s       $f21, $f2, $f0
    ctx->pc = 0x1f4100u;
    ctx->f[21] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f4104: 0x4616a841  sub.s       $f1, $f21, $f22
    ctx->pc = 0x1f4104u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x1f4108: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1F4108u;
    {
        const bool branch_taken_0x1f4108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4108u;
        // 0x1f410c: 0x46012d01  sub.s       $f20, $f5, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4108) {
            ctx->pc = 0x1F4088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4088;
        }
    }
    ctx->pc = 0x1F4110u;
label_1f4110:
    // 0x1f4110: 0x460c6502  mul.s       $f20, $f12, $f12
    ctx->pc = 0x1f4110u;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1f4114: 0x25ef41c8  addiu       $t7, $t7, 0x41C8
    ctx->pc = 0x1f4114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16840));
    // 0x1f4118: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f411c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f411cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4120: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f4120u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f4124: 0x25ef41cc  addiu       $t7, $t7, 0x41CC
    ctx->pc = 0x1f4124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16844));
    // 0x1f4128: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f4128u;
    { uint32_t bits = FAST_READ32(0x3741CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f412c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f412cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4130: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1f4130u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f4134: 0x25ef41d0  addiu       $t7, $t7, 0x41D0
    ctx->pc = 0x1f4134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16848));
    // 0x1f4138: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f4138u;
    { uint32_t bits = FAST_READ32(0x3741D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f413c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f413cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4140: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f4140u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f4144: 0x25ef41d4  addiu       $t7, $t7, 0x41D4
    ctx->pc = 0x1f4144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16852));
    // 0x1f4148: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f4148u;
    { uint32_t bits = FAST_READ32(0x3741D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f414c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f414cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4150: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f4150u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f4154: 0x25ef41d8  addiu       $t7, $t7, 0x41D8
    ctx->pc = 0x1f4154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16856));
    // 0x1f4158: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f4158u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f415c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f415cu;
    { uint32_t bits = FAST_READ32(0x3741D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4160: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1f4160u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f4164: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4164u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4168: 0x25ef41dc  addiu       $t7, $t7, 0x41DC
    ctx->pc = 0x1f4168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16860));
    // 0x1f416c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f416cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f4170: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f4170u;
    { uint32_t bits = FAST_READ32(0x3741DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4174: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4174u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4178: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f4178u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f417c: 0x25ef41e0  addiu       $t7, $t7, 0x41E0
    ctx->pc = 0x1f417cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16864));
    // 0x1f4180: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f4180u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f4184: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f4184u;
    { uint32_t bits = FAST_READ32(0x3741E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4188: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1f4188u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f418c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f418cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4190: 0x25ef41e4  addiu       $t7, $t7, 0x41E4
    ctx->pc = 0x1f4190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16868));
    // 0x1f4194: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f4194u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f4198: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f4198u;
    { uint32_t bits = FAST_READ32(0x3741E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f419c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f419cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f41a0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f41a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f41a4: 0x25ef41e8  addiu       $t7, $t7, 0x41E8
    ctx->pc = 0x1f41a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16872));
    // 0x1f41a8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f41a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f41ac: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f41acu;
    { uint32_t bits = FAST_READ32(0x3741E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f41b0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1f41b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f41b4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f41b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f41b8: 0x25ef41c4  addiu       $t7, $t7, 0x41C4
    ctx->pc = 0x1f41b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16836));
    // 0x1f41bc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f41bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f41c0: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f41c0u;
    { uint32_t bits = FAST_READ32(0x3741C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f41c4: 0x46030d80  add.s       $f22, $f1, $f3
    ctx->pc = 0x1f41c4u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f41c8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f41c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f41cc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f41ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f41d0: 0x25ef41ec  addiu       $t7, $t7, 0x41EC
    ctx->pc = 0x1f41d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16876));
    // 0x1f41d4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f41d4u;
    { uint32_t bits = FAST_READ32(0x3741ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f41d8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f41d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f41dc: 0x4600a542  mul.s       $f21, $f20, $f0
    ctx->pc = 0x1f41dcu;
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f41e0: 0x0  nop
    ctx->pc = 0x1f41e0u;
    // NOP
    // 0x1f41e4: 0x0  nop
    ctx->pc = 0x1f41e4u;
    // NOP
    // 0x1f41e8: 0x4616ad43  div.s       $f21, $f21, $f22
    ctx->pc = 0x1f41e8u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x1f41ec: 0x46156002  mul.s       $f0, $f12, $f21
    ctx->pc = 0x1f41ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x1f41f0: 0x1000ff31  b           . + 4 + (-0xCF << 2)
    ctx->pc = 0x1F41F0u;
    {
        const bool branch_taken_0x1f41f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F41F0u;
        // 0x1f41f4: 0x46006100  add.s       $f4, $f12, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f41f0) {
            ctx->pc = 0x1F3EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3eb8;
        }
    }
    ctx->pc = 0x1F41F8u;
label_1f41f8:
    // 0x1f41f8: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x1f41f8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x1f41fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f41fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f4200: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1f4200u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1f4204: 0x440c6800  mfc1        $t4, $f13
    ctx->pc = 0x1f4204u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1f4208: 0x440b6000  mfc1        $t3, $f12
    ctx->pc = 0x1f4208u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1f420c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f420cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f4210: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f4210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f4214: 0x18e4824  and         $t1, $t4, $t6
    ctx->pc = 0x1f4214u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1f4218: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1f4218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1f421c: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x1f421cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4220: 0x158f0005  bne         $t4, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4220u;
    {
        const bool branch_taken_0x1f4220 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4220u;
        // 0x1f4224: 0x16e5024  and         $t2, $t3, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4220) {
            ctx->pc = 0x1F4238u;
            goto label_1f4238;
        }
    }
    ctx->pc = 0x1F4228u;
    // 0x1f4228: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f4228u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f422c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f422cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f4230: 0x807ca96  j           func_1F2A58
    ctx->pc = 0x1F4230u;
    ctx->pc = 0x1F4234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4230u;
    // 0x1f4234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2A58u;
    sub_001F2A58_0x1f2a58(rdram, ctx, runtime); return;
    ctx->pc = 0x1F4238u;
label_1f4238:
    // 0x1f4238: 0xc7f83  sra         $t7, $t4, 30
    ctx->pc = 0x1f4238u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 12), 30));
    // 0x1f423c: 0x3c0e007f  lui         $t6, 0x7F
    ctx->pc = 0x1f423cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)127 << 16));
    // 0x1f4240: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1f4240u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1f4244: 0xb6fc2  srl         $t5, $t3, 31
    ctx->pc = 0x1f4244u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 11), 31));
    // 0x1f4248: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f4248u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f424c: 0x1ca702a  slt         $t6, $t6, $t2
    ctx->pc = 0x1f424cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1f4250: 0x15c00011  bnez        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F4250u;
    {
        const bool branch_taken_0x1f4250 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4250u;
        // 0x1f4254: 0x1af8025  or          $s0, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4250) {
            ctx->pc = 0x1F4298u;
            goto label_1f4298;
        }
    }
    ctx->pc = 0x1F4258u;
    // 0x1f4258: 0x3c0e4049  lui         $t6, 0x4049
    ctx->pc = 0x1f4258u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16457 << 16));
    // 0x1f425c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1f425cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f4260: 0x120f0008  beq         $s0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4260u;
    {
        const bool branch_taken_0x1f4260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F4264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4260u;
        // 0x1f4264: 0x35ce0fda  ori         $t6, $t6, 0xFDA (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4058);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4260) {
            ctx->pc = 0x1F4284u;
            goto label_1f4284;
        }
    }
    ctx->pc = 0x1F4268u;
    // 0x1f4268: 0x2a0f0003  slti        $t7, $s0, 0x3
    ctx->pc = 0x1f4268u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f426c: 0x51e0004f  beql        $t7, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x1F426Cu;
    {
        const bool branch_taken_0x1f426c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f426c) {
            ctx->pc = 0x1F4270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F426Cu;
            // 0x1f4270: 0x3c0ec049  lui         $t6, 0xC049 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)49225 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F43ACu;
            goto label_1f43ac;
        }
    }
    ctx->pc = 0x1F4274u;
    // 0x1f4274: 0x6000009  bltz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F4274u;
    {
        const bool branch_taken_0x1f4274 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1F4278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4274u;
        // 0x1f4278: 0x3c0f007f  lui         $t7, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4274) {
            ctx->pc = 0x1F429Cu;
            goto label_1f429c;
        }
    }
    ctx->pc = 0x1F427Cu;
    // 0x1f427c: 0x0  nop
    ctx->pc = 0x1f427cu;
    // NOP
label_1f4280:
    // 0x1f4280: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1f4280u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
label_1f4284:
    // 0x1f4284: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1f4284u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1f4288:
    // 0x1f4288: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f4288u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f428c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f428cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f4290: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4290u;
        // 0x1f4294: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4298u;
label_1f4298:
    // 0x1f4298: 0x3c0f007f  lui         $t7, 0x7F
    ctx->pc = 0x1f4298u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
label_1f429c:
    // 0x1f429c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f429cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f42a0: 0x1e9782a  slt         $t7, $t7, $t1
    ctx->pc = 0x1f42a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1f42a4: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1F42A4u;
    {
        const bool branch_taken_0x1f42a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F42A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F42A4u;
        // 0x1f42a8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f42a4) {
            ctx->pc = 0x1F42E4u;
            goto label_1f42e4;
        }
    }
    ctx->pc = 0x1F42ACu;
    // 0x1f42ac: 0x3c0fbfc9  lui         $t7, 0xBFC9
    ctx->pc = 0x1f42acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)49097 << 16));
    // 0x1f42b0: 0x35ef0fda  ori         $t7, $t7, 0xFDA
    ctx->pc = 0x1f42b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4058);
    // 0x1f42b4: 0x48cfb000  ctc2.ni     $t7, $vi22
    ctx->pc = 0x1f42b4u;
    { uint32_t tmp = GPR_U32(ctx, 15); std::memcpy(&ctx->vu0_q, &tmp, sizeof(tmp)); }
    // 0x1f42b8: 0x4a0002ff  vnop
    ctx->pc = 0x1f42b8u;
    // NOP operation, no action needed for VU0
    // 0x1f42bc: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F42BCu;
    {
        const bool branch_taken_0x1f42bc = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1F42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F42BCu;
        // 0x1f42c0: 0x3c0f3fc9  lui         $t7, 0x3FC9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16329 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f42bc) {
            ctx->pc = 0x1F42D0u;
            goto label_1f42d0;
        }
    }
    ctx->pc = 0x1F42C4u;
    // 0x1f42c4: 0x35ef0fda  ori         $t7, $t7, 0xFDA
    ctx->pc = 0x1f42c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4058);
    // 0x1f42c8: 0x48cfb000  ctc2.ni     $t7, $vi22
    ctx->pc = 0x1f42c8u;
    { uint32_t tmp = GPR_U32(ctx, 15); std::memcpy(&ctx->vu0_q, &tmp, sizeof(tmp)); }
    // 0x1f42cc: 0x4a0002ff  vnop
    ctx->pc = 0x1f42ccu;
    // NOP operation, no action needed for VU0
label_1f42d0:
    // 0x1f42d0: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f42d0u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f42d4: 0x484eb000  cfc2.ni     $t6, $vi22
    ctx->pc = 0x1f42d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->vu0_q, sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f42d8: 0x4a0002ff  vnop
    ctx->pc = 0x1f42d8u;
    // NOP operation, no action needed for VU0
    // 0x1f42dc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1F42DCu;
    {
        const bool branch_taken_0x1f42dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F42DCu;
        // 0x1f42e0: 0x448e0000  mtc1        $t6, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f42dc) {
            ctx->pc = 0x1F4288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4288;
        }
    }
    ctx->pc = 0x1F42E4u;
label_1f42e4:
    // 0x1f42e4: 0x1497023  subu        $t6, $t2, $t1
    ctx->pc = 0x1f42e4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x1f42e8: 0x25ef4210  addiu       $t7, $t7, 0x4210
    ctx->pc = 0x1f42e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16912));
    // 0x1f42ec: 0xe75c3  sra         $t6, $t6, 23
    ctx->pc = 0x1f42ecu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 23));
    // 0x1f42f0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f42f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f42f4: 0x29cf003d  slti        $t7, $t6, 0x3D
    ctx->pc = 0x1f42f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1f42f8: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F42F8u;
    {
        const bool branch_taken_0x1f42f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F42F8u;
        // 0x1f42fc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f42f8) {
            ctx->pc = 0x1F4334u;
            goto label_1f4334;
        }
    }
    ctx->pc = 0x1F4300u;
    // 0x1f4300: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4300u;
    {
        const bool branch_taken_0x1f4300 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x1F4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4300u;
        // 0x1f4304: 0x29cfffc4  slti        $t7, $t6, -0x3C (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967236) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4300) {
            ctx->pc = 0x1F4310u;
            goto label_1f4310;
        }
    }
    ctx->pc = 0x1F4308u;
    // 0x1f4308: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F4308u;
    {
        const bool branch_taken_0x1f4308 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4308u;
        // 0x1f430c: 0x44800800  mtc1        $zero, $f1 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4308) {
            ctx->pc = 0x1F4330u;
            goto label_1f4330;
        }
    }
    ctx->pc = 0x1F4310u;
label_1f4310:
    // 0x1f4310: 0x0  nop
    ctx->pc = 0x1f4310u;
    // NOP
    // 0x1f4314: 0x0  nop
    ctx->pc = 0x1f4314u;
    // NOP
    // 0x1f4318: 0x460d0303  div.s       $f12, $f0, $f13
    ctx->pc = 0x1f4318u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
    // 0x1f431c: 0xc07cbaa  jal         func_1F2EA8
    ctx->pc = 0x1F431Cu;
    SET_GPR_U32(ctx, 31, 0x1F4324u);
    ctx->pc = 0x1F2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2EA8u, 0x1F431Cu, 0x1F4324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4324u;
label_1f4324:
    // 0x1f4324: 0xc07ca96  jal         func_1F2A58
    ctx->pc = 0x1F4324u;
    SET_GPR_U32(ctx, 31, 0x1F432Cu);
    ctx->pc = 0x1F4328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4324u;
    // 0x1f4328: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2A58u, 0x1F4324u, 0x1F432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F432Cu;
label_1f432c:
    // 0x1f432c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1f432cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1f4330:
    // 0x1f4330: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f4330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f4334:
    // 0x1f4334: 0x120f0019  beq         $s0, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F4334u;
    {
        const bool branch_taken_0x1f4334 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4334u;
        // 0x1f4338: 0x2a0f0002  slti        $t7, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4334) {
            ctx->pc = 0x1F439Cu;
            goto label_1f439c;
        }
    }
    ctx->pc = 0x1F433Cu;
    // 0x1f433c: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1F433Cu;
    {
        const bool branch_taken_0x1f433c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F433Cu;
        // 0x1f4340: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f433c) {
            ctx->pc = 0x1F4370u;
            goto label_1f4370;
        }
    }
    ctx->pc = 0x1F4344u;
    // 0x1f4344: 0x1200ffcf  beqz        $s0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1F4344u;
    {
        const bool branch_taken_0x1f4344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4344u;
        // 0x1f4348: 0x440e0800  mfc1        $t6, $f1 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4344) {
            ctx->pc = 0x1F4284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4284;
        }
    }
    ctx->pc = 0x1F434Cu;
    // 0x1f434c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f434cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_1f4350:
    // 0x1f4350: 0x25ef4214  addiu       $t7, $t7, 0x4214
    ctx->pc = 0x1f4350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16916));
    // 0x1f4354: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4358: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f4358u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f435c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f435cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4360: 0x25ef4218  addiu       $t7, $t7, 0x4218
    ctx->pc = 0x1f4360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16920));
    // 0x1f4364: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f4364u;
    { uint32_t bits = FAST_READ32(0x374218u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4368: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1F4368u;
    {
        const bool branch_taken_0x1f4368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4368u;
        // 0x1f436c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4368) {
            ctx->pc = 0x1F4280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4280;
        }
    }
    ctx->pc = 0x1F4370u;
label_1f4370:
    // 0x1f4370: 0x160ffff7  bne         $s0, $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F4370u;
    {
        const bool branch_taken_0x1f4370 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4370u;
        // 0x1f4374: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4370) {
            ctx->pc = 0x1F4350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4350;
        }
    }
    ctx->pc = 0x1F4378u;
    // 0x1f4378: 0x25ef4214  addiu       $t7, $t7, 0x4214
    ctx->pc = 0x1f4378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16916));
    // 0x1f437c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f437cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4380: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f4380u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f4384: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4384u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4388: 0x25ef4218  addiu       $t7, $t7, 0x4218
    ctx->pc = 0x1f4388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16920));
    // 0x1f438c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f438cu;
    { uint32_t bits = FAST_READ32(0x374218u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4390: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1f4390u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f4394: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x1F4394u;
    {
        const bool branch_taken_0x1f4394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4394u;
        // 0x1f4398: 0x440e0800  mfc1        $t6, $f1 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4394) {
            ctx->pc = 0x1F4284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4284;
        }
    }
    ctx->pc = 0x1F439Cu;
label_1f439c:
    // 0x1f439c: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x1f439cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f43a0: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1f43a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1f43a4: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x1F43A4u;
    {
        const bool branch_taken_0x1f43a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F43A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43A4u;
        // 0x1f43a8: 0x1cf7026  xor         $t6, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43a4) {
            ctx->pc = 0x1F4284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4284;
        }
    }
    ctx->pc = 0x1F43ACu;
label_1f43ac:
    // 0x1f43ac: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1f43acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f43b0: 0x120fffb4  beq         $s0, $t7, . + 4 + (-0x4C << 2)
    ctx->pc = 0x1F43B0u;
    {
        const bool branch_taken_0x1f43b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F43B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43B0u;
        // 0x1f43b4: 0x35ce0fda  ori         $t6, $t6, 0xFDA (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4058);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43b0) {
            ctx->pc = 0x1F4284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4284;
        }
    }
    ctx->pc = 0x1F43B8u;
    // 0x1f43b8: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1F43B8u;
    {
        const bool branch_taken_0x1f43b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43B8u;
        // 0x1f43bc: 0x3c0f007f  lui         $t7, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43b8) {
            ctx->pc = 0x1F429Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f429c;
        }
    }
    ctx->pc = 0x1F43C0u;
label_1f43c0:
    // 0x1f43c0: 0x440c6000  mfc1        $t4, $f12
    ctx->pc = 0x1f43c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1f43c4: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1f43c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1f43c8: 0x3c0f42b2  lui         $t7, 0x42B2
    ctx->pc = 0x1f43c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17074 << 16));
    // 0x1f43cc: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f43ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f43d0: 0x35efd4fc  ori         $t7, $t7, 0xD4FC
    ctx->pc = 0x1f43d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)54524);
    // 0x1f43d4: 0x18e5824  and         $t3, $t4, $t6
    ctx->pc = 0x1f43d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1f43d8: 0x1ec782a  slt         $t7, $t7, $t4
    ctx->pc = 0x1f43d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1f43dc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F43DCu;
    {
        const bool branch_taken_0x1f43dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F43E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43DCu;
        // 0x1f43e0: 0xc57c2  srl         $t2, $t4, 31 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 12), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43dc) {
            ctx->pc = 0x1F43F4u;
            goto label_1f43f4;
        }
    }
    ctx->pc = 0x1F43E4u;
    // 0x1f43e4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f43e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f43e8: 0x8ded4260  lw          $t5, 0x4260($t7)
    ctx->pc = 0x1f43e8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x374260u));
label_1f43ec:
    // 0x1f43ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F43ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F43F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43ECu;
        // 0x1f43f0: 0x448d0000  mtc1        $t5, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F43ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F43F4u;
label_1f43f4:
    // 0x1f43f4: 0x5810007  bgez        $t4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F43F4u;
    {
        const bool branch_taken_0x1f43f4 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x1F43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43F4u;
        // 0x1f43f8: 0x3c0f3eb1  lui         $t7, 0x3EB1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16049 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43f4) {
            ctx->pc = 0x1F4414u;
            goto label_1f4414;
        }
    }
    ctx->pc = 0x1F43FCu;
    // 0x1f43fc: 0x3c0f42ae  lui         $t7, 0x42AE
    ctx->pc = 0x1f43fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17070 << 16));
    // 0x1f4400: 0x35efac50  ori         $t7, $t7, 0xAC50
    ctx->pc = 0x1f4400u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)44112);
    // 0x1f4404: 0x1eb782b  sltu        $t7, $t7, $t3
    ctx->pc = 0x1f4404u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f4408: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F4408u;
    {
        const bool branch_taken_0x1f4408 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4408u;
        // 0x1f440c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4408) {
            ctx->pc = 0x1F43ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f43ec;
        }
    }
    ctx->pc = 0x1F4410u;
    // 0x1f4410: 0x3c0f3eb1  lui         $t7, 0x3EB1
    ctx->pc = 0x1f4410u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16049 << 16));
label_1f4414:
    // 0x1f4414: 0x35ef7218  ori         $t7, $t7, 0x7218
    ctx->pc = 0x1f4414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)29208);
    // 0x1f4418: 0x1eb782b  sltu        $t7, $t7, $t3
    ctx->pc = 0x1f4418u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f441c: 0x11e00072  beqz        $t7, . + 4 + (0x72 << 2)
    ctx->pc = 0x1F441Cu;
    {
        const bool branch_taken_0x1f441c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F441Cu;
        // 0x1f4420: 0x3c0f3f85  lui         $t7, 0x3F85 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16261 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f441c) {
            ctx->pc = 0x1F45E8u;
            goto label_1f45e8;
        }
    }
    ctx->pc = 0x1F4424u;
    // 0x1f4424: 0x35ef1591  ori         $t7, $t7, 0x1591
    ctx->pc = 0x1f4424u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)5521);
    // 0x1f4428: 0x1eb782b  sltu        $t7, $t7, $t3
    ctx->pc = 0x1f4428u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f442c: 0x15e00057  bnez        $t7, . + 4 + (0x57 << 2)
    ctx->pc = 0x1F442Cu;
    {
        const bool branch_taken_0x1f442c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F442Cu;
        // 0x1f4430: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f442c) {
            ctx->pc = 0x1F458Cu;
            goto label_1f458c;
        }
    }
    ctx->pc = 0x1F4434u;
    // 0x1f4434: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4434u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4438: 0xa6880  sll         $t5, $t2, 2
    ctx->pc = 0x1f4438u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1f443c: 0x25ef4238  addiu       $t7, $t7, 0x4238
    ctx->pc = 0x1f443cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16952));
    // 0x1f4440: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4440u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4444: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1f4444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1f4448: 0x25ce4240  addiu       $t6, $t6, 0x4240
    ctx->pc = 0x1f4448u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16960));
    // 0x1f444c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f444cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4450: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1f4450u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1f4454: 0xc5a40000  lwc1        $f4, 0x0($t5)
    ctx->pc = 0x1f4454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f4458: 0x460060c1  sub.s       $f3, $f12, $f0
    ctx->pc = 0x1f4458u;
    ctx->f[3] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1f445c: 0xa7823  negu        $t7, $t2
    ctx->pc = 0x1f445cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 10)));
    // 0x1f4460: 0x1ea7823  subu        $t7, $t7, $t2
    ctx->pc = 0x1f4460u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1f4464: 0x25e90001  addiu       $t1, $t7, 0x1
    ctx->pc = 0x1f4464u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1f4468:
    // 0x1f4468: 0x46041b01  sub.s       $f12, $f3, $f4
    ctx->pc = 0x1f4468u;
    ctx->f[12] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
label_1f446c:
    // 0x1f446c: 0x460c6082  mul.s       $f2, $f12, $f12
    ctx->pc = 0x1f446cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
label_1f4470:
    // 0x1f4470: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4470u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4474: 0x25ce4278  addiu       $t6, $t6, 0x4278
    ctx->pc = 0x1f4474u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17016));
    // 0x1f4478: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4478u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f447c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f447cu;
    { uint32_t bits = FAST_READ32(0x374278u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4480: 0x25ef427c  addiu       $t7, $t7, 0x427C
    ctx->pc = 0x1f4480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17020));
    // 0x1f4484: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f4484u;
    { uint32_t bits = FAST_READ32(0x37427Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4488: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f4488u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f448c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f448cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4490: 0x25ce4280  addiu       $t6, $t6, 0x4280
    ctx->pc = 0x1f4490u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17024));
    // 0x1f4494: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4494u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4498: 0x25ef4284  addiu       $t7, $t7, 0x4284
    ctx->pc = 0x1f4498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17028));
    // 0x1f449c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f449cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f44a0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f44a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f44a4: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f44a4u;
    { uint32_t bits = FAST_READ32(0x374280u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f44a8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f44a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f44ac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f44acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f44b0: 0x25ce4288  addiu       $t6, $t6, 0x4288
    ctx->pc = 0x1f44b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17032));
    // 0x1f44b4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f44b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f44b8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f44b8u;
    { uint32_t bits = FAST_READ32(0x374284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f44bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f44bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f44c0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f44c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f44c4: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f44c4u;
    { uint32_t bits = FAST_READ32(0x374288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f44c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f44c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f44cc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f44ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f44d0: 0x15200010  bnez        $t1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F44D0u;
    {
        const bool branch_taken_0x1f44d0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F44D0u;
        // 0x1f44d4: 0x46006081  sub.s       $f2, $f12, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f44d0) {
            ctx->pc = 0x1F4514u;
            goto label_1f4514;
        }
    }
    ctx->pc = 0x1F44D8u;
    // 0x1f44d8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f44d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f44dc: 0x46026002  mul.s       $f0, $f12, $f2
    ctx->pc = 0x1f44dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x1f44e0: 0x25ef428c  addiu       $t7, $t7, 0x428C
    ctx->pc = 0x1f44e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17036));
    // 0x1f44e4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f44e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f44e8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f44e8u;
    { uint32_t bits = FAST_READ32(0x37428Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f44ec: 0x25ce4270  addiu       $t6, $t6, 0x4270
    ctx->pc = 0x1f44ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17008));
    // 0x1f44f0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1f44f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1f44f4: 0x0  nop
    ctx->pc = 0x1f44f4u;
    // NOP
    // 0x1f44f8: 0x0  nop
    ctx->pc = 0x1f44f8u;
    // NOP
    // 0x1f44fc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f44fcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f4500: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x1f4500u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x1f4504: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f4504u;
    { uint32_t bits = FAST_READ32(0x374270u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4508: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1f4508u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1f450c:
    // 0x1f450c: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x1F450Cu;
    {
        const bool branch_taken_0x1f450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F450Cu;
        // 0x1f4510: 0x440d0800  mfc1        $t5, $f1 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f450c) {
            ctx->pc = 0x1F43ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f43ec;
        }
    }
    ctx->pc = 0x1F4514u;
label_1f4514:
    // 0x1f4514: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4514u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4518: 0x46026042  mul.s       $f1, $f12, $f2
    ctx->pc = 0x1f4518u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x1f451c: 0x25ce428c  addiu       $t6, $t6, 0x428C
    ctx->pc = 0x1f451cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17036));
    // 0x1f4520: 0x292fff83  slti        $t7, $t1, -0x7D
    ctx->pc = 0x1f4520u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)4294967171) ? 1 : 0);
    // 0x1f4524: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f4524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4528: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1f4528u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1f452c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f452cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4530: 0x25ce4270  addiu       $t6, $t6, 0x4270
    ctx->pc = 0x1f4530u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17008));
    // 0x1f4534: 0x0  nop
    ctx->pc = 0x1f4534u;
    // NOP
    // 0x1f4538: 0x0  nop
    ctx->pc = 0x1f4538u;
    // NOP
    // 0x1f453c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1f453cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f4540: 0x46012041  sub.s       $f1, $f4, $f1
    ctx->pc = 0x1f4540u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x1f4544: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f4544u;
    { uint32_t bits = FAST_READ32(0x374270u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4548: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1f4548u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1f454c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f454cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f4550: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4550u;
    {
        const bool branch_taken_0x1f4550 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4550u;
        // 0x1f4554: 0x440e0000  mfc1        $t6, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4550) {
            ctx->pc = 0x1F4564u;
            goto label_1f4564;
        }
    }
    ctx->pc = 0x1F4558u;
    // 0x1f4558: 0x97dc0  sll         $t7, $t1, 23
    ctx->pc = 0x1f4558u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 23));
    // 0x1f455c: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1F455Cu;
    {
        const bool branch_taken_0x1f455c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F455Cu;
        // 0x1f4560: 0x1cf6821  addu        $t5, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f455c) {
            ctx->pc = 0x1F43ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f43ec;
        }
    }
    ctx->pc = 0x1F4564u;
label_1f4564:
    // 0x1f4564: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1f4564u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f4568: 0x252e0064  addiu       $t6, $t1, 0x64
    ctx->pc = 0x1f4568u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), 100));
    // 0x1f456c: 0xe75c0  sll         $t6, $t6, 23
    ctx->pc = 0x1f456cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 23));
    // 0x1f4570: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x1f4570u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f4574: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4574u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4578: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1f4578u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f457c: 0x25ef4290  addiu       $t7, $t7, 0x4290
    ctx->pc = 0x1f457cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17040));
    // 0x1f4580: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4580u;
    { uint32_t bits = FAST_READ32(0x374290u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4584: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1F4584u;
    {
        const bool branch_taken_0x1f4584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4584u;
        // 0x1f4588: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4584) {
            ctx->pc = 0x1F450Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f450c;
        }
    }
    ctx->pc = 0x1F458Cu;
label_1f458c:
    // 0x1f458c: 0xa7080  sll         $t6, $t2, 2
    ctx->pc = 0x1f458cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1f4590: 0x25ef4264  addiu       $t7, $t7, 0x4264
    ctx->pc = 0x1f4590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16996));
    // 0x1f4594: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f4594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4598: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4598u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f459c: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x1f459cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x1f45a0: 0x25ef4228  addiu       $t7, $t7, 0x4228
    ctx->pc = 0x1f45a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16936));
    // 0x1f45a4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1f45a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f45a8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f45a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f45ac: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f45acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f45b0: 0x25ef426c  addiu       $t7, $t7, 0x426C
    ctx->pc = 0x1f45b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17004));
    // 0x1f45b4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1f45b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f45b8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f45b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f45bc: 0x25ce4268  addiu       $t6, $t6, 0x4268
    ctx->pc = 0x1f45bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17000));
    // 0x1f45c0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f45c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f45c4: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x1f45c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1f45c8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f45c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f45cc: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x1f45ccu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f45d0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f45d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f45d4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f45d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f45d8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f45d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f45dc: 0x46011102  mul.s       $f4, $f2, $f1
    ctx->pc = 0x1f45dcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f45e0: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x1F45E0u;
    {
        const bool branch_taken_0x1f45e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F45E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F45E0u;
        // 0x1f45e4: 0x460060c1  sub.s       $f3, $f12, $f0 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f45e0) {
            ctx->pc = 0x1F4468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4468;
        }
    }
    ctx->pc = 0x1F45E8u;
label_1f45e8:
    // 0x1f45e8: 0x3c0f317f  lui         $t7, 0x317F
    ctx->pc = 0x1f45e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12671 << 16));
    // 0x1f45ec: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f45ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f45f0: 0x1eb782b  sltu        $t7, $t7, $t3
    ctx->pc = 0x1f45f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f45f4: 0x55e0ff9d  bnel        $t7, $zero, . + 4 + (-0x63 << 2)
    ctx->pc = 0x1F45F4u;
    {
        const bool branch_taken_0x1f45f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f45f4) {
            ctx->pc = 0x1F45F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F45F4u;
            // 0x1f45f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F446Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f446c;
        }
    }
    ctx->pc = 0x1F45FCu;
    // 0x1f45fc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f45fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4600: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4600u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4604: 0x25ef4274  addiu       $t7, $t7, 0x4274
    ctx->pc = 0x1f4604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17012));
    // 0x1f4608: 0x25ce4270  addiu       $t6, $t6, 0x4270
    ctx->pc = 0x1f4608u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17008));
    // 0x1f460c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f460cu;
    { uint32_t bits = FAST_READ32(0x374274u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4610: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f4610u;
    { uint32_t bits = FAST_READ32(0x374270u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4614: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1f4614u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f4618: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f4618u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f461c: 0x4502ff94  bc1fl       . + 4 + (-0x6C << 2)
    ctx->pc = 0x1F461Cu;
    {
        const bool branch_taken_0x1f461c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f461c) {
            ctx->pc = 0x1F4620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F461Cu;
            // 0x1f4620: 0x460c6082  mul.s       $f2, $f12, $f12 (Delay Slot)
            ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4470;
        }
    }
    ctx->pc = 0x1F4624u;
    // 0x1f4624: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x1f4624u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x1f4628: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x1F4628u;
    {
        const bool branch_taken_0x1f4628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4628u;
        // 0x1f462c: 0x440d6000  mfc1        $t5, $f12 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4628) {
            ctx->pc = 0x1F43ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f43ec;
        }
    }
    ctx->pc = 0x1F4630u;
label_1f4630:
    // 0x1f4630: 0x440a6000  mfc1        $t2, $f12
    ctx->pc = 0x1f4630u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x1f4634: 0x3c0d7fff  lui         $t5, 0x7FFF
    ctx->pc = 0x1f4634u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32767 << 16));
    // 0x1f4638: 0x440e6800  mfc1        $t6, $f13
    ctx->pc = 0x1f4638u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f463c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1f463cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1f4640: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1f4640u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1f4644: 0x3c09007f  lui         $t1, 0x7F
    ctx->pc = 0x1f4644u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)127 << 16));
    // 0x1f4648: 0x14f4024  and         $t0, $t2, $t7
    ctx->pc = 0x1f4648u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
    // 0x1f464c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x1f464cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x1f4650: 0x1cd5824  and         $t3, $t6, $t5
    ctx->pc = 0x1f4650u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x1f4654: 0x12b782a  slt         $t7, $t1, $t3
    ctx->pc = 0x1f4654u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1f4658: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4658u;
    {
        const bool branch_taken_0x1f4658 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4658u;
        // 0x1f465c: 0x1486026  xor         $t4, $t2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4658) {
            ctx->pc = 0x1F4678u;
            goto label_1f4678;
        }
    }
    ctx->pc = 0x1F4660u;
    // 0x1f4660: 0x460d6002  mul.s       $f0, $f12, $f13
    ctx->pc = 0x1f4660u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[13]);
    // 0x1f4664: 0x0  nop
    ctx->pc = 0x1f4664u;
    // NOP
    // 0x1f4668: 0x0  nop
    ctx->pc = 0x1f4668u;
    // NOP
    // 0x1f466c: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x1f466cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
label_1f4670:
    // 0x1f4670: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4678u;
label_1f4678:
    // 0x1f4678: 0x18b782a  slt         $t7, $t4, $t3
    ctx->pc = 0x1f4678u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1f467c: 0x15e0fffc  bnez        $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F467Cu;
    {
        const bool branch_taken_0x1f467c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F467Cu;
        // 0x1f4680: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f467c) {
            ctx->pc = 0x1F4670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4670;
        }
    }
    ctx->pc = 0x1F4684u;
    // 0x1f4684: 0x118b003d  beq         $t4, $t3, . + 4 + (0x3D << 2)
    ctx->pc = 0x1F4684u;
    {
        const bool branch_taken_0x1f4684 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 11));
        ctx->pc = 0x1F4688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4684u;
        // 0x1f4688: 0xc7dc3  sra         $t7, $t4, 23 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 12), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4684) {
            ctx->pc = 0x1F477Cu;
            goto label_1f477c;
        }
    }
    ctx->pc = 0x1F468Cu;
    // 0x1f468c: 0x25e7ff81  addiu       $a3, $t7, -0x7F
    ctx->pc = 0x1f468cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967169));
    // 0x1f4690: 0xb75c3  sra         $t6, $t3, 23
    ctx->pc = 0x1f4690u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 11), 23));
    // 0x1f4694: 0x28efff82  slti        $t7, $a3, -0x7E
    ctx->pc = 0x1f4694u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x1f4698: 0x15e00042  bnez        $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x1F4698u;
    {
        const bool branch_taken_0x1f4698 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4698u;
        // 0x1f469c: 0x25caff81  addiu       $t2, $t6, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4698) {
            ctx->pc = 0x1F47A4u;
            goto label_1f47a4;
        }
    }
    ctx->pc = 0x1F46A0u;
    // 0x1f46a0: 0x1897024  and         $t6, $t4, $t1
    ctx->pc = 0x1f46a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 9));
    // 0x1f46a4: 0x3c0f0080  lui         $t7, 0x80
    ctx->pc = 0x1f46a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)128 << 16));
    // 0x1f46a8: 0x1cf6025  or          $t4, $t6, $t7
    ctx->pc = 0x1f46a8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1f46ac:
    // 0x1f46ac: 0x2949ff82  slti        $t1, $t2, -0x7E
    ctx->pc = 0x1f46acu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x1f46b0: 0x15200039  bnez        $t1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1F46B0u;
    {
        const bool branch_taken_0x1f46b0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F46B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F46B0u;
        // 0x1f46b4: 0x240fff82  addiu       $t7, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f46b0) {
            ctx->pc = 0x1F4798u;
            goto label_1f4798;
        }
    }
    ctx->pc = 0x1F46B8u;
    // 0x1f46b8: 0x3c0f007f  lui         $t7, 0x7F
    ctx->pc = 0x1f46b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
    // 0x1f46bc: 0x3c0e0080  lui         $t6, 0x80
    ctx->pc = 0x1f46bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)128 << 16));
    // 0x1f46c0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f46c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f46c4: 0x16f7824  and         $t7, $t3, $t7
    ctx->pc = 0x1f46c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1f46c8: 0x1ee5825  or          $t3, $t7, $t6
    ctx->pc = 0x1f46c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1f46cc:
    // 0x1f46cc: 0xea6823  subu        $t5, $a3, $t2
    ctx->pc = 0x1f46ccu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x1f46d0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1f46d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f46d4: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1f46d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1f46d8: 0x11af0008  beq         $t5, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F46D8u;
    {
        const bool branch_taken_0x1f46d8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F46DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F46D8u;
        // 0x1f46dc: 0x18b7023  subu        $t6, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f46d8) {
            ctx->pc = 0x1F46FCu;
            goto label_1f46fc;
        }
    }
    ctx->pc = 0x1F46E0u;
label_1f46e0:
    // 0x1f46e0: 0x5c00003  bltz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F46E0u;
    {
        const bool branch_taken_0x1f46e0 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x1F46E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F46E0u;
        // 0x1f46e4: 0xc6040  sll         $t4, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f46e0) {
            ctx->pc = 0x1F46F0u;
            goto label_1f46f0;
        }
    }
    ctx->pc = 0x1F46E8u;
    // 0x1f46e8: 0x11c00024  beqz        $t6, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F46E8u;
    {
        const bool branch_taken_0x1f46e8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F46E8u;
        // 0x1f46ec: 0xe6040  sll         $t4, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f46e8) {
            ctx->pc = 0x1F477Cu;
            goto label_1f477c;
        }
    }
    ctx->pc = 0x1F46F0u;
label_1f46f0:
    // 0x1f46f0: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1f46f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1f46f4: 0x15affffa  bne         $t5, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F46F4u;
    {
        const bool branch_taken_0x1f46f4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F46F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F46F4u;
        // 0x1f46f8: 0x18b7023  subu        $t6, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f46f4) {
            ctx->pc = 0x1F46E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f46e0;
        }
    }
    ctx->pc = 0x1F46FCu;
label_1f46fc:
    // 0x1f46fc: 0x29cf0000  slti        $t7, $t6, 0x0
    ctx->pc = 0x1f46fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1f4700: 0x1cf600a  movz        $t4, $t6, $t7
    ctx->pc = 0x1f4700u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
    // 0x1f4704: 0x1180001d  beqz        $t4, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F4704u;
    {
        const bool branch_taken_0x1f4704 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4704u;
        // 0x1f4708: 0x3c0f007f  lui         $t7, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4704) {
            ctx->pc = 0x1F477Cu;
            goto label_1f477c;
        }
    }
    ctx->pc = 0x1F470Cu;
    // 0x1f470c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f470cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f4710: 0x1ec782a  slt         $t7, $t7, $t4
    ctx->pc = 0x1f4710u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1f4714: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F4714u;
    {
        const bool branch_taken_0x1f4714 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4714) {
            ctx->pc = 0x1F4744u;
            goto label_1f4744;
        }
    }
    ctx->pc = 0x1F471Cu;
    // 0x1f471c: 0x3c0d007f  lui         $t5, 0x7F
    ctx->pc = 0x1f471cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)127 << 16));
    // 0x1f4720: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1f4720u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
label_1f4724:
    // 0x1f4724: 0xc6040  sll         $t4, $t4, 1
    ctx->pc = 0x1f4724u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1f4728: 0x1ac782a  slt         $t7, $t5, $t4
    ctx->pc = 0x1f4728u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1f472c: 0x0  nop
    ctx->pc = 0x1f472cu;
    // NOP
    // 0x1f4730: 0x0  nop
    ctx->pc = 0x1f4730u;
    // NOP
    // 0x1f4734: 0x0  nop
    ctx->pc = 0x1f4734u;
    // NOP
    // 0x1f4738: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F4738u;
    {
        const bool branch_taken_0x1f4738 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4738u;
        // 0x1f473c: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4738) {
            ctx->pc = 0x1F4724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4724;
        }
    }
    ctx->pc = 0x1F4740u;
    // 0x1f4740: 0x2949ff82  slti        $t1, $t2, -0x7E
    ctx->pc = 0x1f4740u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4294967170) ? 1 : 0);
label_1f4744:
    // 0x1f4744: 0x1520000a  bnez        $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F4744u;
    {
        const bool branch_taken_0x1f4744 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4744u;
        // 0x1f4748: 0x240fff82  addiu       $t7, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4744) {
            ctx->pc = 0x1F4770u;
            goto label_1f4770;
        }
    }
    ctx->pc = 0x1F474Cu;
    // 0x1f474c: 0x254e007f  addiu       $t6, $t2, 0x7F
    ctx->pc = 0x1f474cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), 127));
    // 0x1f4750: 0x3c0fff80  lui         $t7, 0xFF80
    ctx->pc = 0x1f4750u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65408 << 16));
    // 0x1f4754: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1f4754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1f4758: 0xe75c0  sll         $t6, $t6, 23
    ctx->pc = 0x1f4758u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 23));
    // 0x1f475c: 0x1ee6025  or          $t4, $t7, $t6
    ctx->pc = 0x1f475cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1f4760:
    // 0x1f4760: 0x1885025  or          $t2, $t4, $t0
    ctx->pc = 0x1f4760u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 8));
    // 0x1f4764: 0x448a0000  mtc1        $t2, $f0
    ctx->pc = 0x1f4764u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4768: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4770u;
label_1f4770:
    // 0x1f4770: 0x1ea6823  subu        $t5, $t7, $t2
    ctx->pc = 0x1f4770u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1f4774: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F4774u;
    {
        const bool branch_taken_0x1f4774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4774u;
        // 0x1f4778: 0x1ac6007  srav        $t4, $t4, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4774) {
            ctx->pc = 0x1F4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4760;
        }
    }
    ctx->pc = 0x1F477Cu;
label_1f477c:
    // 0x1f477c: 0x877c2  srl         $t6, $t0, 31
    ctx->pc = 0x1f477cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x1f4780: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4780u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4784: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1f4784u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1f4788: 0x25ef42a0  addiu       $t7, $t7, 0x42A0
    ctx->pc = 0x1f4788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17056));
    // 0x1f478c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1f478cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f4790: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4790u;
        // 0x1f4794: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4798u;
label_1f4798:
    // 0x1f4798: 0x1ea6823  subu        $t5, $t7, $t2
    ctx->pc = 0x1f4798u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1f479c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1F479Cu;
    {
        const bool branch_taken_0x1f479c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F479Cu;
        // 0x1f47a0: 0x1ab5804  sllv        $t3, $t3, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 13) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f479c) {
            ctx->pc = 0x1F46CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f46cc;
        }
    }
    ctx->pc = 0x1F47A4u;
label_1f47a4:
    // 0x1f47a4: 0x240fff82  addiu       $t7, $zero, -0x7E
    ctx->pc = 0x1f47a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x1f47a8: 0x1e76823  subu        $t5, $t7, $a3
    ctx->pc = 0x1f47a8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x1f47ac: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1F47ACu;
    {
        const bool branch_taken_0x1f47ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F47B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F47ACu;
        // 0x1f47b0: 0x1ac6004  sllv        $t4, $t4, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f47ac) {
            ctx->pc = 0x1F46ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f46ac;
        }
    }
    ctx->pc = 0x1F47B4u;
    // 0x1f47b4: 0x0  nop
    ctx->pc = 0x1f47b4u;
    // NOP
label_1f47b8:
    // 0x1f47b8: 0x440d6000  mfc1        $t5, $f12
    ctx->pc = 0x1f47b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1f47bc: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x1f47bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x1f47c0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f47c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f47c4: 0x3c0a007f  lui         $t2, 0x7F
    ctx->pc = 0x1f47c4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)127 << 16));
    // 0x1f47c8: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x1f47c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1f47cc: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x1f47ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1f47d0: 0x14f782a  slt         $t7, $t2, $t7
    ctx->pc = 0x1f47d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1f47d4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F47D4u;
    {
        const bool branch_taken_0x1f47d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F47D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F47D4u;
        // 0x1f47d8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f47d4) {
            ctx->pc = 0x1F47E4u;
            goto label_1f47e4;
        }
    }
    ctx->pc = 0x1F47DCu;
    // 0x1f47dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F47DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F47E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F47DCu;
        // 0x1f47e0: 0xc5e042d4  lwc1        $f0, 0x42D4($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 17108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F47DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F47E4u;
label_1f47e4:
    // 0x1f47e4: 0x5a10008  bgez        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F47E4u;
    {
        const bool branch_taken_0x1f47e4 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x1F47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F47E4u;
        // 0x1f47e8: 0x3c0e004a  lui         $t6, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)74 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f47e4) {
            ctx->pc = 0x1F4808u;
            goto label_1f4808;
        }
    }
    ctx->pc = 0x1F47ECu;
    // 0x1f47ec: 0x460c6041  sub.s       $f1, $f12, $f12
    ctx->pc = 0x1f47ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x1f47f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f47f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f47f4: 0x0  nop
    ctx->pc = 0x1f47f4u;
    // NOP
    // 0x1f47f8: 0x0  nop
    ctx->pc = 0x1f47f8u;
    // NOP
    // 0x1f47fc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f47fcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_1f4800:
    // 0x1f4800: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4808u;
label_1f4808:
    // 0x1f4808: 0x1aa5824  and         $t3, $t5, $t2
    ctx->pc = 0x1f4808u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & GPR_U64(ctx, 10));
    // 0x1f480c: 0xd65c3  sra         $t4, $t5, 23
    ctx->pc = 0x1f480cu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 13), 23));
    // 0x1f4810: 0x35cefb20  ori         $t6, $t6, 0xFB20
    ctx->pc = 0x1f4810u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)64288);
    // 0x1f4814: 0x16e7021  addu        $t6, $t3, $t6
    ctx->pc = 0x1f4814u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1f4818: 0x3c0d0080  lui         $t5, 0x80
    ctx->pc = 0x1f4818u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)128 << 16));
    // 0x1f481c: 0x1cd4824  and         $t1, $t6, $t5
    ctx->pc = 0x1f481cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x1f4820: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x1f4820u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4824: 0x12f7826  xor         $t7, $t1, $t7
    ctx->pc = 0x1f4824u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) ^ GPR_U64(ctx, 15));
    // 0x1f4828: 0x256e000f  addiu       $t6, $t3, 0xF
    ctx->pc = 0x1f4828u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 15));
    // 0x1f482c: 0x16f6825  or          $t5, $t3, $t7
    ctx->pc = 0x1f482cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x1f4830: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1f4830u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1f4834: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4834u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4838: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1f4838u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f483c: 0x25ef42d8  addiu       $t7, $t7, 0x42D8
    ctx->pc = 0x1f483cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17112));
    // 0x1f4840: 0x258cff81  addiu       $t4, $t4, -0x7F
    ctx->pc = 0x1f4840u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967169));
    // 0x1f4844: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4844u;
    { uint32_t bits = FAST_READ32(0x3742D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4848: 0x29ce0010  slti        $t6, $t6, 0x10
    ctx->pc = 0x1f4848u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1f484c: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1f484cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f4850: 0x97dc3  sra         $t7, $t1, 23
    ctx->pc = 0x1f4850u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 9), 23));
    // 0x1f4854: 0x11c0002b  beqz        $t6, . + 4 + (0x2B << 2)
    ctx->pc = 0x1F4854u;
    {
        const bool branch_taken_0x1f4854 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4854u;
        // 0x1f4858: 0x18f6021  addu        $t4, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4854) {
            ctx->pc = 0x1F4904u;
            goto label_1f4904;
        }
    }
    ctx->pc = 0x1F485Cu;
    // 0x1f485c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f485cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4860: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x1f4860u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4864: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x1F4864u;
    {
        const bool branch_taken_0x1f4864 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F4868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4864u;
        // 0x1f4868: 0x3c0d0037  lui         $t5, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4864) {
            ctx->pc = 0x1F489Cu;
            goto label_1f489c;
        }
    }
    ctx->pc = 0x1F486Cu;
    // 0x1f486c: 0x1180ffe4  beqz        $t4, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1F486Cu;
    {
        const bool branch_taken_0x1f486c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F486Cu;
        // 0x1f4870: 0x3c0d0037  lui         $t5, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f486c) {
            ctx->pc = 0x1F4800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4800;
        }
    }
    ctx->pc = 0x1F4874u;
    // 0x1f4874: 0x448c3000  mtc1        $t4, $f6
    ctx->pc = 0x1f4874u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f4878: 0x25ad42dc  addiu       $t5, $t5, 0x42DC
    ctx->pc = 0x1f4878u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17116));
    // 0x1f487c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f487cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4880: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x1f4880u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1f4884: 0x25ef42e0  addiu       $t7, $t7, 0x42E0
    ctx->pc = 0x1f4884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17120));
    // 0x1f4888: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f4888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f488c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f488cu;
    { uint32_t bits = FAST_READ32(0x3742E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4890: 0x4600301a  mula.s      $f6, $f0
    ctx->pc = 0x1f4890u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x1f4894: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4894u;
        // 0x1f4898: 0x4601301c  madd.s      $f0, $f6, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[1]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F489Cu;
label_1f489c:
    // 0x1f489c: 0x460c6082  mul.s       $f2, $f12, $f12
    ctx->pc = 0x1f489cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1f48a0: 0x25ad42e4  addiu       $t5, $t5, 0x42E4
    ctx->pc = 0x1f48a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17124));
    // 0x1f48a4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f48a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f48a8: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1f48a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f48ac: 0x25ef42e8  addiu       $t7, $t7, 0x42E8
    ctx->pc = 0x1f48acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17128));
    // 0x1f48b0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f48b0u;
    { uint32_t bits = FAST_READ32(0x3742E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f48b4: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x1f48b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x1f48b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f48b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f48bc: 0x15800003  bnez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F48BCu;
    {
        const bool branch_taken_0x1f48bc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F48C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F48BCu;
        // 0x1f48c0: 0x46001082  mul.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f48bc) {
            ctx->pc = 0x1F48CCu;
            goto label_1f48cc;
        }
    }
    ctx->pc = 0x1F48C4u;
    // 0x1f48c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F48C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F48C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F48C4u;
        // 0x1f48c8: 0x46026001  sub.s       $f0, $f12, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F48C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F48CCu;
label_1f48cc:
    // 0x1f48cc: 0x448c3000  mtc1        $t4, $f6
    ctx->pc = 0x1f48ccu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f48d0: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f48d0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f48d4: 0x25ad42e0  addiu       $t5, $t5, 0x42E0
    ctx->pc = 0x1f48d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17120));
    // 0x1f48d8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f48d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f48dc: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x1f48dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1f48e0: 0x25ef42dc  addiu       $t7, $t7, 0x42DC
    ctx->pc = 0x1f48e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17116));
    // 0x1f48e4: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f48e4u;
    { uint32_t bits = FAST_READ32(0x3742E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f48e8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f48e8u;
    { uint32_t bits = FAST_READ32(0x3742DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f48ec: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x1f48ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1f48f0: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x1f48f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x1f48f4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f48f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1f48f8:
    // 0x1f48f8: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x1f48f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x1f48fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F48FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F48FCu;
        // 0x1f4900: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F48FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4904u;
label_1f4904:
    // 0x1f4904: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4904u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f4908: 0x448c3000  mtc1        $t4, $f6
    ctx->pc = 0x1f4908u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f490c: 0x25ad42ec  addiu       $t5, $t5, 0x42EC
    ctx->pc = 0x1f490cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17132));
    // 0x1f4910: 0x3c0effcf  lui         $t6, 0xFFCF
    ctx->pc = 0x1f4910u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65487 << 16));
    // 0x1f4914: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f4914u;
    { uint32_t bits = FAST_READ32(0x3742ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4918: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f4918u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f491c: 0x35ce5c30  ori         $t6, $t6, 0x5C30
    ctx->pc = 0x1f491cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)23600);
    // 0x1f4920: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x1f4920u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1f4924: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1f4924u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f4928: 0x35efc288  ori         $t7, $t7, 0xC288
    ctx->pc = 0x1f4928u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)49800);
    // 0x1f492c: 0x1eb7823  subu        $t7, $t7, $t3
    ctx->pc = 0x1f492cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1f4930: 0x16e4821  addu        $t1, $t3, $t6
    ctx->pc = 0x1f4930u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1f4934: 0x12f4825  or          $t1, $t1, $t7
    ctx->pc = 0x1f4934u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 15));
    // 0x1f4938: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4938u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f493c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f493cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4940: 0x25ad42f4  addiu       $t5, $t5, 0x42F4
    ctx->pc = 0x1f4940u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17140));
    // 0x1f4944: 0x0  nop
    ctx->pc = 0x1f4944u;
    // NOP
    // 0x1f4948: 0x0  nop
    ctx->pc = 0x1f4948u;
    // NOP
    // 0x1f494c: 0x460061c3  div.s       $f7, $f12, $f0
    ctx->pc = 0x1f494cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x1f4950: 0x25ef42f0  addiu       $t7, $t7, 0x42F0
    ctx->pc = 0x1f4950u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17136));
    // 0x1f4954: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1f4954u;
    { uint32_t bits = FAST_READ32(0x3742F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4958: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4958u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f495c: 0x25ad42fc  addiu       $t5, $t5, 0x42FC
    ctx->pc = 0x1f495cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17148));
    // 0x1f4960: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x1f4960u;
    { uint32_t bits = FAST_READ32(0x3742FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4964: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4964u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f4968: 0x46073942  mul.s       $f5, $f7, $f7
    ctx->pc = 0x1f4968u;
    ctx->f[5] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
    // 0x1f496c: 0x25ad4304  addiu       $t5, $t5, 0x4304
    ctx->pc = 0x1f496cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17156));
    // 0x1f4970: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4970u;
    { uint32_t bits = FAST_READ32(0x3742F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4974: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4974u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4978: 0x46052902  mul.s       $f4, $f5, $f5
    ctx->pc = 0x1f4978u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x1f497c: 0x25ef42f8  addiu       $t7, $t7, 0x42F8
    ctx->pc = 0x1f497cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17144));
    // 0x1f4980: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f4980u;
    { uint32_t bits = FAST_READ32(0x3742F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4984: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4984u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4988: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f4988u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f498c: 0x25ef4300  addiu       $t7, $t7, 0x4300
    ctx->pc = 0x1f498cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17152));
    // 0x1f4990: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x1f4990u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1f4994: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f4994u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f4998: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f4998u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f499c: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f499cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f49a0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f49a0u;
    { uint32_t bits = FAST_READ32(0x374300u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f49a4: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x1f49a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1f49a8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f49a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f49ac: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x1f49acu;
    { uint32_t bits = FAST_READ32(0x374304u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f49b0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f49b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f49b4: 0x25ef4308  addiu       $t7, $t7, 0x4308
    ctx->pc = 0x1f49b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17160));
    // 0x1f49b8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f49b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f49bc: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f49bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f49c0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f49c0u;
    { uint32_t bits = FAST_READ32(0x374308u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f49c4: 0x4601201a  mula.s      $f4, $f1
    ctx->pc = 0x1f49c4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1f49c8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f49c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f49cc: 0x19200018  blez        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F49CCu;
    {
        const bool branch_taken_0x1f49cc = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x1F49D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F49CCu;
        // 0x1f49d0: 0x4600289c  madd.s      $f2, $f5, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f49cc) {
            ctx->pc = 0x1F4A30u;
            goto label_1f4a30;
        }
    }
    ctx->pc = 0x1F49D4u;
    // 0x1f49d4: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f49d4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f49d8: 0x25ad42e8  addiu       $t5, $t5, 0x42E8
    ctx->pc = 0x1f49d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17128));
    // 0x1f49dc: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f49dcu;
    { uint32_t bits = FAST_READ32(0x3742E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f49e0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1f49e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1f49e4: 0x15800006  bnez        $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F49E4u;
    {
        const bool branch_taken_0x1f49e4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F49E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F49E4u;
        // 0x1f49e8: 0x460c00c2  mul.s       $f3, $f0, $f12 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f49e4) {
            ctx->pc = 0x1F4A00u;
            goto label_1f4a00;
        }
    }
    ctx->pc = 0x1F49ECu;
    // 0x1f49ec: 0x46021800  add.s       $f0, $f3, $f2
    ctx->pc = 0x1f49ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1f49f0: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x1f49f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x1f49f4: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x1f49f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
label_1f49f8:
    // 0x1f49f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F49F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F49F8u;
        // 0x1f49fc: 0x46006001  sub.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F49F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4A00u;
label_1f4a00:
    // 0x1f4a00: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1f4a00u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1f4a04: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4a04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f4a08: 0x25ad42e0  addiu       $t5, $t5, 0x42E0
    ctx->pc = 0x1f4a08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17120));
    // 0x1f4a0c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4a10: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f4a10u;
    { uint32_t bits = FAST_READ32(0x3742E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4a14: 0x25ef42dc  addiu       $t7, $t7, 0x42DC
    ctx->pc = 0x1f4a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17116));
    // 0x1f4a18: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f4a18u;
    { uint32_t bits = FAST_READ32(0x3742DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4a1c: 0x4602381a  mula.s      $f7, $f2
    ctx->pc = 0x1f4a1cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[2]));
    // 0x1f4a20: 0x4600301c  madd.s      $f0, $f6, $f0
    ctx->pc = 0x1f4a20u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x1f4a24: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x1f4a24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x1f4a28: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x1F4A28u;
    {
        const bool branch_taken_0x1f4a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4A28u;
        // 0x1f4a2c: 0x46001801  sub.s       $f0, $f3, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4a28) {
            ctx->pc = 0x1F48F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f48f8;
        }
    }
    ctx->pc = 0x1F4A30u;
label_1f4a30:
    // 0x1f4a30: 0x15800003  bnez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4A30u;
    {
        const bool branch_taken_0x1f4a30 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4A30u;
        // 0x1f4a34: 0x46026001  sub.s       $f0, $f12, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4a30) {
            ctx->pc = 0x1F4A40u;
            goto label_1f4a40;
        }
    }
    ctx->pc = 0x1F4A38u;
    // 0x1f4a38: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1F4A38u;
    {
        const bool branch_taken_0x1f4a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4A38u;
        // 0x1f4a3c: 0x46003802  mul.s       $f0, $f7, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4a38) {
            ctx->pc = 0x1F49F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f49f8;
        }
    }
    ctx->pc = 0x1F4A40u;
label_1f4a40:
    // 0x1f4a40: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4a40u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f4a44: 0x25ad42e0  addiu       $t5, $t5, 0x42E0
    ctx->pc = 0x1f4a44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17120));
    // 0x1f4a48: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4a48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4a4c: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1f4a4cu;
    { uint32_t bits = FAST_READ32(0x3742E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4a50: 0x25ef42dc  addiu       $t7, $t7, 0x42DC
    ctx->pc = 0x1f4a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17116));
    // 0x1f4a54: 0x4600381a  mula.s      $f7, $f0
    ctx->pc = 0x1f4a54u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[0]));
    // 0x1f4a58: 0x4601301d  msub.s      $f0, $f6, $f1
    ctx->pc = 0x1f4a58u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[1]));
    // 0x1f4a5c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f4a5cu;
    { uint32_t bits = FAST_READ32(0x3742DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4a60: 0x46023082  mul.s       $f2, $f6, $f2
    ctx->pc = 0x1f4a60u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x1f4a64: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x1f4a64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x1f4a68: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4A68u;
        // 0x1f4a6c: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4A70u;
label_1f4a70:
    // 0x1f4a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f4a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f4a74: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1f4a74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1f4a78: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f4a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f4a7c: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4a7cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f4a80: 0xe7b50034  swc1        $f21, 0x34($sp)
    ctx->pc = 0x1f4a80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1f4a84: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f4a84u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f4a88: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x1f4a88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1f4a8c: 0x3c0f007f  lui         $t7, 0x7F
    ctx->pc = 0x1f4a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
    // 0x1f4a90: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f4a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f4a94: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x1f4a94u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x1f4a98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f4a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f4a9c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1f4a9cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1f4aa0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1f4aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1f4aa4: 0x25ad4398  addiu       $t5, $t5, 0x4398
    ctx->pc = 0x1f4aa4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17304));
    // 0x1f4aa8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1f4aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1f4aac: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f4aacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f4ab0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1f4ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1f4ab4: 0x44116800  mfc1        $s1, $f13
    ctx->pc = 0x1f4ab4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1f4ab8: 0x44126000  mfc1        $s2, $f12
    ctx->pc = 0x1f4ab8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x1f4abc: 0x22e8024  and         $s0, $s1, $t6
    ctx->pc = 0x1f4abcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 14));
    // 0x1f4ac0: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f4ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4ac4: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f4ac4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f4ac8: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F4AC8u;
    {
        const bool branch_taken_0x1f4ac8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4AC8u;
        // 0x1f4acc: 0x24e9824  and         $s3, $s2, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ac8) {
            ctx->pc = 0x1F4B1Cu;
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4AD0u;
    // 0x1f4ad0: 0x6410007  bgez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4AD0u;
    {
        const bool branch_taken_0x1f4ad0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1F4AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4AD0u;
        // 0x1f4ad4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ad0) {
            ctx->pc = 0x1F4AF0u;
            goto label_1f4af0;
        }
    }
    ctx->pc = 0x1F4AD8u;
    // 0x1f4ad8: 0x3c0f4b7f  lui         $t7, 0x4B7F
    ctx->pc = 0x1f4ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)19327 << 16));
    // 0x1f4adc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f4adcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f4ae0: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f4ae0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f4ae4: 0x11e001d3  beqz        $t7, . + 4 + (0x1D3 << 2)
    ctx->pc = 0x1F4AE4u;
    {
        const bool branch_taken_0x1f4ae4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4AE4u;
        // 0x1f4ae8: 0x3c0f3f7f  lui         $t7, 0x3F7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ae4) {
            ctx->pc = 0x1F5234u;
            goto label_1f5234;
        }
    }
    ctx->pc = 0x1F4AECu;
    // 0x1f4aec: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x1f4aecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1f4af0:
    // 0x1f4af0: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x1f4af0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
label_1f4af4:
    // 0x1f4af4: 0x560f0013  bnel        $s0, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F4AF4u;
    {
        const bool branch_taken_0x1f4af4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x1f4af4) {
            ctx->pc = 0x1F4AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4AF4u;
            // 0x1f4af8: 0x3c0f4000  lui         $t7, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16384 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4B44u;
            goto label_1f4b44;
        }
    }
    ctx->pc = 0x1F4AFCu;
    // 0x1f4afc: 0x6210007  bgez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4AFCu;
    {
        const bool branch_taken_0x1f4afc = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1F4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4AFCu;
        // 0x1f4b00: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4afc) {
            ctx->pc = 0x1F4B1Cu;
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4B04u;
    // 0x1f4b04: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4b04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4b08: 0x25ce4398  addiu       $t6, $t6, 0x4398
    ctx->pc = 0x1f4b08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17304));
    // 0x1f4b0c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f4b0cu;
    { uint32_t bits = FAST_READ32(0x374398u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4b10: 0x0  nop
    ctx->pc = 0x1f4b10u;
    // NOP
    // 0x1f4b14: 0x0  nop
    ctx->pc = 0x1f4b14u;
    // NOP
    // 0x1f4b18: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x1f4b18u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
label_1f4b1c:
    // 0x1f4b1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f4b1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f4b20:
    // 0x1f4b20: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f4b20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f4b24: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f4b24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4b28: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f4b28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f4b2c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1f4b2cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4b30: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1f4b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f4b34: 0xc7b50034  lwc1        $f21, 0x34($sp)
    ctx->pc = 0x1f4b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f4b38: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x1f4b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f4b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B3Cu;
        // 0x1f4b40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4B44u;
label_1f4b44:
    // 0x1f4b44: 0x162f0003  bne         $s1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4B44u;
    {
        const bool branch_taken_0x1f4b44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F4B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B44u;
        // 0x1f4b48: 0x3c0f3f00  lui         $t7, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b44) {
            ctx->pc = 0x1F4B54u;
            goto label_1f4b54;
        }
    }
    ctx->pc = 0x1F4B4Cu;
    // 0x1f4b4c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F4B4Cu;
    {
        const bool branch_taken_0x1f4b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B4Cu;
        // 0x1f4b50: 0x4614a002  mul.s       $f0, $f20, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b4c) {
            ctx->pc = 0x1F4B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4B54u;
label_1f4b54:
    // 0x1f4b54: 0x162f000d  bne         $s1, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F4B54u;
    {
        const bool branch_taken_0x1f4b54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x1f4b54) {
            ctx->pc = 0x1F4B8Cu;
            goto label_1f4b8c;
        }
    }
    ctx->pc = 0x1F4B5Cu;
    // 0x1f4b5c: 0x640000b  bltz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x1F4B5Cu;
    {
        const bool branch_taken_0x1f4b5c = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1F4B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B5Cu;
        // 0x1f4b60: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b5c) {
            ctx->pc = 0x1F4B8Cu;
            goto label_1f4b8c;
        }
    }
    ctx->pc = 0x1F4B64u;
    // 0x1f4b64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f4b64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f4b68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f4b68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f4b6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f4b6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4b70: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f4b70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f4b74: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1f4b74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4b78: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1f4b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f4b7c: 0xc7b50034  lwc1        $f21, 0x34($sp)
    ctx->pc = 0x1f4b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f4b80: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x1f4b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f4b84: 0x807d582  j           func_1F5608
    ctx->pc = 0x1F4B84u;
    ctx->pc = 0x1F4B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4B84u;
    // 0x1f4b88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5608u;
    sub_001F5608_0x1f5608(rdram, ctx, runtime); return;
    ctx->pc = 0x1F4B8Cu;
label_1f4b8c:
    // 0x1f4b8c: 0xc07cbaa  jal         func_1F2EA8
    ctx->pc = 0x1F4B8Cu;
    SET_GPR_U32(ctx, 31, 0x1F4B94u);
    ctx->pc = 0x1F4B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4B8Cu;
    // 0x1f4b90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2EA8u, 0x1F4B8Cu, 0x1F4B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4B94u;
label_1f4b94:
    // 0x1f4b94: 0x3c0e007f  lui         $t6, 0x7F
    ctx->pc = 0x1f4b94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)127 << 16));
    // 0x1f4b98: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f4b98u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f4b9c: 0x1d3782a  slt         $t7, $t6, $s3
    ctx->pc = 0x1f4b9cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1f4ba0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4BA0u;
    {
        const bool branch_taken_0x1f4ba0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BA0u;
        // 0x1f4ba4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ba0) {
            ctx->pc = 0x1F4BB4u;
            goto label_1f4bb4;
        }
    }
    ctx->pc = 0x1F4BA8u;
    // 0x1f4ba8: 0x3c0d3f80  lui         $t5, 0x3F80
    ctx->pc = 0x1f4ba8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4bac: 0x166d001a  bne         $s3, $t5, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F4BACu;
    {
        const bool branch_taken_0x1f4bac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F4BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BACu;
        // 0x1f4bb0: 0x1247c2  srl         $t0, $s2, 31 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4bac) {
            ctx->pc = 0x1F4C18u;
            goto label_1f4c18;
        }
    }
    ctx->pc = 0x1F4BB4u;
label_1f4bb4:
    // 0x1f4bb4: 0x6210006  bgez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4BB4u;
    {
        const bool branch_taken_0x1f4bb4 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1F4BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BB4u;
        // 0x1f4bb8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4bb4) {
            ctx->pc = 0x1F4BD0u;
            goto label_1f4bd0;
        }
    }
    ctx->pc = 0x1F4BBCu;
    // 0x1f4bbc: 0x25ef4398  addiu       $t7, $t7, 0x4398
    ctx->pc = 0x1f4bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17304));
    // 0x1f4bc0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4bc4: 0x0  nop
    ctx->pc = 0x1f4bc4u;
    // NOP
    // 0x1f4bc8: 0x0  nop
    ctx->pc = 0x1f4bc8u;
    // NOP
    // 0x1f4bcc: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x1f4bccu;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
label_1f4bd0:
    // 0x1f4bd0: 0x641ffd2  bgez        $s2, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1F4BD0u;
    {
        const bool branch_taken_0x1f4bd0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1F4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BD0u;
        // 0x1f4bd4: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4bd0) {
            ctx->pc = 0x1F4B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4BD8u;
    // 0x1f4bd8: 0x3c0fc080  lui         $t7, 0xC080
    ctx->pc = 0x1f4bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)49280 << 16));
    // 0x1f4bdc: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1f4bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1f4be0: 0x1f47825  or          $t7, $t7, $s4
    ctx->pc = 0x1f4be0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 20));
    // 0x1f4be4: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4BE4u;
    {
        const bool branch_taken_0x1f4be4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BE4u;
        // 0x1f4be8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4be4) {
            ctx->pc = 0x1F4C04u;
            goto label_1f4c04;
        }
    }
    ctx->pc = 0x1F4BECu;
    // 0x1f4bec: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x1f4becu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x1f4bf0: 0x0  nop
    ctx->pc = 0x1f4bf0u;
    // NOP
    // 0x1f4bf4: 0x0  nop
    ctx->pc = 0x1f4bf4u;
    // NOP
    // 0x1f4bf8: 0x46000303  div.s       $f12, $f0, $f0
    ctx->pc = 0x1f4bf8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
label_1f4bfc:
    // 0x1f4bfc: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x1F4BFCu;
    {
        const bool branch_taken_0x1f4bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BFCu;
        // 0x1f4c00: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4bfc) {
            ctx->pc = 0x1F4B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4C04u;
label_1f4c04:
    // 0x1f4c04: 0x528ffffd  beql        $s4, $t7, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1F4C04u;
    {
        const bool branch_taken_0x1f4c04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f4c04) {
            ctx->pc = 0x1F4C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4C04u;
            // 0x1f4c08: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
            ctx->f[12] = FPU_NEG_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bfc;
        }
    }
    ctx->pc = 0x1F4C0Cu;
    // 0x1f4c0c: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1F4C0Cu;
    {
        const bool branch_taken_0x1f4c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C0Cu;
        // 0x1f4c10: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c0c) {
            ctx->pc = 0x1F4B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4C14u;
    // 0x1f4c14: 0x0  nop
    ctx->pc = 0x1f4c14u;
    // NOP
label_1f4c18:
    // 0x1f4c18: 0x250fffff  addiu       $t7, $t0, -0x1
    ctx->pc = 0x1f4c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1f4c1c: 0x1f47825  or          $t7, $t7, $s4
    ctx->pc = 0x1f4c1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 20));
    // 0x1f4c20: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4C20u;
    {
        const bool branch_taken_0x1f4c20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C20u;
        // 0x1f4c24: 0x3c0f4d00  lui         $t7, 0x4D00 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)19712 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c20) {
            ctx->pc = 0x1F4C40u;
            goto label_1f4c40;
        }
    }
    ctx->pc = 0x1F4C28u;
    // 0x1f4c28: 0x4614a001  sub.s       $f0, $f20, $f20
    ctx->pc = 0x1f4c28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[20]);
    // 0x1f4c2c: 0x0  nop
    ctx->pc = 0x1f4c2cu;
    // NOP
    // 0x1f4c30: 0x0  nop
    ctx->pc = 0x1f4c30u;
    // NOP
    // 0x1f4c34: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x1f4c34u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x1f4c38: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x1F4C38u;
    {
        const bool branch_taken_0x1f4c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C38u;
        // 0x1f4c3c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c38) {
            ctx->pc = 0x1F4B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b20;
        }
    }
    ctx->pc = 0x1F4C40u;
label_1f4c40:
    // 0x1f4c40: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f4c40u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f4c44: 0x11e000e8  beqz        $t7, . + 4 + (0xE8 << 2)
    ctx->pc = 0x1F4C44u;
    {
        const bool branch_taken_0x1f4c44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C44u;
        // 0x1f4c48: 0x3c0f3f7f  lui         $t7, 0x3F7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c44) {
            ctx->pc = 0x1F4FE8u;
            goto label_1f4fe8;
        }
    }
    ctx->pc = 0x1F4C4Cu;
    // 0x1f4c4c: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1f4c4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1f4c50: 0x1f3782a  slt         $t7, $t7, $s3
    ctx->pc = 0x1f4c50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1f4c54: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4C54u;
    {
        const bool branch_taken_0x1f4c54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4c54) {
            ctx->pc = 0x1F4C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4C54u;
            // 0x1f4c58: 0x3c0f3f80  lui         $t7, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4C74u;
            goto label_1f4c74;
        }
    }
    ctx->pc = 0x1F4C5Cu;
    // 0x1f4c5c: 0x6200003  bltz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4C5Cu;
    {
        const bool branch_taken_0x1f4c5c = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1F4C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C5Cu;
        // 0x1f4c60: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c5c) {
            ctx->pc = 0x1F4C6Cu;
            goto label_1f4c6c;
        }
    }
    ctx->pc = 0x1F4C64u;
label_1f4c64:
    // 0x1f4c64: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x1F4C64u;
    {
        const bool branch_taken_0x1f4c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C64u;
        // 0x1f4c68: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c64) {
            ctx->pc = 0x1F4B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4C6Cu;
label_1f4c6c:
    // 0x1f4c6c: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1F4C6Cu;
    {
        const bool branch_taken_0x1f4c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C6Cu;
        // 0x1f4c70: 0xc5e04394  lwc1        $f0, 0x4394($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 17300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c6c) {
            ctx->pc = 0x1F4B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4C74u;
label_1f4c74:
    // 0x1f4c74: 0x35ef0007  ori         $t7, $t7, 0x7
    ctx->pc = 0x1f4c74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)7);
    // 0x1f4c78: 0x1f3782a  slt         $t7, $t7, $s3
    ctx->pc = 0x1f4c78u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1f4c7c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4C7Cu;
    {
        const bool branch_taken_0x1f4c7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C7Cu;
        // 0x1f4c80: 0x3c0d0037  lui         $t5, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c7c) {
            ctx->pc = 0x1F4C98u;
            goto label_1f4c98;
        }
    }
    ctx->pc = 0x1F4C84u;
    // 0x1f4c84: 0x1a20fff7  blez        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F4C84u;
    {
        const bool branch_taken_0x1f4c84 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1F4C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C84u;
        // 0x1f4c88: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c84) {
            ctx->pc = 0x1F4C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4c64;
        }
    }
    ctx->pc = 0x1F4C8Cu;
    // 0x1f4c8c: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1F4C8Cu;
    {
        const bool branch_taken_0x1f4c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C8Cu;
        // 0x1f4c90: 0xc5e04394  lwc1        $f0, 0x4394($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 17300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c8c) {
            ctx->pc = 0x1F4B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4C94u;
    // 0x1f4c94: 0x0  nop
    ctx->pc = 0x1f4c94u;
    // NOP
label_1f4c98:
    // 0x1f4c98: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4c98u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4c9c: 0x25ad4398  addiu       $t5, $t5, 0x4398
    ctx->pc = 0x1f4c9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17304));
    // 0x1f4ca0: 0x25ce439c  addiu       $t6, $t6, 0x439C
    ctx->pc = 0x1f4ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17308));
    // 0x1f4ca4: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f4ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4ca8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4cac: 0xc5c30000  lwc1        $f3, 0x0($t6)
    ctx->pc = 0x1f4cacu;
    { uint32_t bits = FAST_READ32(0x37439Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4cb0: 0x25ef43a0  addiu       $t7, $t7, 0x43A0
    ctx->pc = 0x1f4cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17312));
    // 0x1f4cb4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x1f4cb4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1f4cb8: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4cb8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f4cbc: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4cc0: 0x25ad43a4  addiu       $t5, $t5, 0x43A4
    ctx->pc = 0x1f4cc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17316));
    // 0x1f4cc4: 0x25ce43a8  addiu       $t6, $t6, 0x43A8
    ctx->pc = 0x1f4cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17320));
    // 0x1f4cc8: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1f4cc8u;
    { uint32_t bits = FAST_READ32(0x3743A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4ccc: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f4cccu;
    { uint32_t bits = FAST_READ32(0x3743A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4cd0: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x1f4cd0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x1f4cd4: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4cd4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f4cd8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4cd8u;
    { uint32_t bits = FAST_READ32(0x3743A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4cdc: 0x25ad43b0  addiu       $t5, $t5, 0x43B0
    ctx->pc = 0x1f4cdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17328));
    // 0x1f4ce0: 0x4614a102  mul.s       $f4, $f20, $f20
    ctx->pc = 0x1f4ce0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x1f4ce4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4ce8: 0x4600a01a  mula.s      $f20, $f0
    ctx->pc = 0x1f4ce8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x1f4cec: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1f4cecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1f4cf0: 0x25ef43ac  addiu       $t7, $t7, 0x43AC
    ctx->pc = 0x1f4cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17324));
    // 0x1f4cf4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4cf4u;
    { uint32_t bits = FAST_READ32(0x3743ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4cf8: 0x4602a2c2  mul.s       $f11, $f20, $f2
    ctx->pc = 0x1f4cf8u;
    ctx->f[11] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x1f4cfc: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x1f4cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1f4d00: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1f4d00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f4d04: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f4d04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f4d08: 0x460020c2  mul.s       $f3, $f4, $f0
    ctx->pc = 0x1f4d08u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f4d0c: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1f4d0cu;
    { uint32_t bits = FAST_READ32(0x3743B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4d10: 0x46011a9d  msub.s      $f10, $f3, $f1
    ctx->pc = 0x1f4d10u;
    ctx->f[10] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x1f4d14: 0x460a5800  add.s       $f0, $f11, $f10
    ctx->pc = 0x1f4d14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[11], ctx->f[10]);
    // 0x1f4d18: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1f4d18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f4d1c: 0x1cf5824  and         $t3, $t6, $t7
    ctx->pc = 0x1f4d1cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1f4d20: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x1f4d20u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4d24: 0x460b0801  sub.s       $f0, $f1, $f11
    ctx->pc = 0x1f4d24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[11]);
    // 0x1f4d28: 0x46005041  sub.s       $f1, $f10, $f0
    ctx->pc = 0x1f4d28u;
    ctx->f[1] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
label_1f4d2c:
    // 0x1f4d2c: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4d2cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f4d30: 0x250fffff  addiu       $t7, $t0, -0x1
    ctx->pc = 0x1f4d30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1f4d34: 0x25ad4398  addiu       $t5, $t5, 0x4398
    ctx->pc = 0x1f4d34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17304));
    // 0x1f4d38: 0x268effff  addiu       $t6, $s4, -0x1
    ctx->pc = 0x1f4d38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x1f4d3c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1f4d3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f4d40: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4D40u;
    {
        const bool branch_taken_0x1f4d40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D40u;
        // 0x1f4d44: 0xc5b40000  lwc1        $f20, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d40) {
            ctx->pc = 0x1F4D54u;
            goto label_1f4d54;
        }
    }
    ctx->pc = 0x1F4D48u;
    // 0x1f4d48: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4d48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4d4c: 0x25ce43dc  addiu       $t6, $t6, 0x43DC
    ctx->pc = 0x1f4d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17372));
    // 0x1f4d50: 0xc5d40000  lwc1        $f20, 0x0($t6)
    ctx->pc = 0x1f4d50u;
    { uint32_t bits = FAST_READ32(0x3743DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1f4d54:
    // 0x1f4d54: 0x440ca800  mfc1        $t4, $f21
    ctx->pc = 0x1f4d54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1f4d58: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x1f4d58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1f4d5c: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x1f4d5cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f4d60: 0x3c0d7fff  lui         $t5, 0x7FFF
    ctx->pc = 0x1f4d60u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32767 << 16));
    // 0x1f4d64: 0x18f7024  and         $t6, $t4, $t7
    ctx->pc = 0x1f4d64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1f4d68: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1f4d68u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1f4d6c: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1f4d6cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f4d70: 0x4602a801  sub.s       $f0, $f21, $f2
    ctx->pc = 0x1f4d70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x1f4d74: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1f4d74u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1f4d78: 0x4603001a  mula.s      $f0, $f3
    ctx->pc = 0x1f4d78u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1f4d7c: 0x4601a8dc  madd.s      $f3, $f21, $f1
    ctx->pc = 0x1f4d7cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[1]));
    // 0x1f4d80: 0x44091000  mfc1        $t1, $f2
    ctx->pc = 0x1f4d80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1f4d84: 0x46021b00  add.s       $f12, $f3, $f2
    ctx->pc = 0x1f4d84u;
    ctx->f[12] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1f4d88: 0x440b6000  mfc1        $t3, $f12
    ctx->pc = 0x1f4d88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1f4d8c: 0x440e6000  mfc1        $t6, $f12
    ctx->pc = 0x1f4d8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f4d90: 0x19600083  blez        $t3, . + 4 + (0x83 << 2)
    ctx->pc = 0x1F4D90u;
    {
        const bool branch_taken_0x1f4d90 = (GPR_S64(ctx, 11) <= 0);
        ctx->pc = 0x1F4D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D90u;
        // 0x1f4d94: 0x16d6824  and         $t5, $t3, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d90) {
            ctx->pc = 0x1F4FA0u;
            goto label_1f4fa0;
        }
    }
    ctx->pc = 0x1F4D98u;
    // 0x1f4d98: 0x3c0c4301  lui         $t4, 0x4301
    ctx->pc = 0x1f4d98u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)17153 << 16));
    // 0x1f4d9c: 0x18d782a  slt         $t7, $t4, $t5
    ctx->pc = 0x1f4d9cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1f4da0: 0x55e0000c  bnel        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1F4DA0u;
    {
        const bool branch_taken_0x1f4da0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4da0) {
            ctx->pc = 0x1F4DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4DA0u;
            // 0x1f4da4: 0x3c0d0037  lui         $t5, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4DD4u;
            goto label_1f4dd4;
        }
    }
    ctx->pc = 0x1F4DA8u;
    // 0x1f4da8: 0x15ac000f  bne         $t5, $t4, . + 4 + (0xF << 2)
    ctx->pc = 0x1F4DA8u;
    {
        const bool branch_taken_0x1f4da8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        ctx->pc = 0x1F4DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4DA8u;
        // 0x1f4dac: 0x3c0f3f00  lui         $t7, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4da8) {
            ctx->pc = 0x1F4DE8u;
            goto label_1f4de8;
        }
    }
    ctx->pc = 0x1F4DB0u;
    // 0x1f4db0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4db0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4db4: 0x46026041  sub.s       $f1, $f12, $f2
    ctx->pc = 0x1f4db4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x1f4db8: 0x25ef43e4  addiu       $t7, $t7, 0x43E4
    ctx->pc = 0x1f4db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17380));
    // 0x1f4dbc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4dbcu;
    { uint32_t bits = FAST_READ32(0x3743E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4dc0: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1f4dc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1f4dc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f4dc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4dc8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4DC8u;
    {
        const bool branch_taken_0x1f4dc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F4DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4DC8u;
        // 0x1f4dcc: 0x3c0f3f00  lui         $t7, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4dc8) {
            ctx->pc = 0x1F4DE8u;
            goto label_1f4de8;
        }
    }
    ctx->pc = 0x1F4DD0u;
    // 0x1f4dd0: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4dd0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
label_1f4dd4:
    // 0x1f4dd4: 0x25ad43e0  addiu       $t5, $t5, 0x43E0
    ctx->pc = 0x1f4dd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17376));
label_1f4dd8:
    // 0x1f4dd8: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1f4dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1f4ddc:
    // 0x1f4ddc: 0x4601a002  mul.s       $f0, $f20, $f1
    ctx->pc = 0x1f4ddcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1f4de0: 0x1000ff4e  b           . + 4 + (-0xB2 << 2)
    ctx->pc = 0x1F4DE0u;
    {
        const bool branch_taken_0x1f4de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4DE0u;
        // 0x1f4de4: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4de0) {
            ctx->pc = 0x1F4B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4DE8u;
label_1f4de8:
    // 0x1f4de8: 0xd65c3  sra         $t4, $t5, 23
    ctx->pc = 0x1f4de8u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 13), 23));
label_1f4dec:
    // 0x1f4dec: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x1f4decu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1f4df0: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F4DF0u;
    {
        const bool branch_taken_0x1f4df0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4DF0u;
        // 0x1f4df4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4df0) {
            ctx->pc = 0x1F4E60u;
            goto label_1f4e60;
        }
    }
    ctx->pc = 0x1F4DF8u;
    // 0x1f4df8: 0x3c0d0080  lui         $t5, 0x80
    ctx->pc = 0x1f4df8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)128 << 16));
    // 0x1f4dfc: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1f4dfcu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4e00: 0x258fff82  addiu       $t7, $t4, -0x7E
    ctx->pc = 0x1f4e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967170));
    // 0x1f4e04: 0x3c0e007f  lui         $t6, 0x7F
    ctx->pc = 0x1f4e04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)127 << 16));
    // 0x1f4e08: 0x1ed7807  srav        $t7, $t5, $t7
    ctx->pc = 0x1f4e08u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f4e0c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f4e0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f4e10: 0x16f2021  addu        $a0, $t3, $t7
    ctx->pc = 0x1f4e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1f4e14: 0x47dc2  srl         $t7, $a0, 23
    ctx->pc = 0x1f4e14u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
    // 0x1f4e18: 0x8e6024  and         $t4, $a0, $t6
    ctx->pc = 0x1f4e18u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1f4e1c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1f4e1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1f4e20: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1f4e20u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1f4e24: 0x25eaff81  addiu       $t2, $t7, -0x7F
    ctx->pc = 0x1f4e24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967169));
    // 0x1f4e28: 0x240d0017  addiu       $t5, $zero, 0x17
    ctx->pc = 0x1f4e28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f4e2c: 0x14e7007  srav        $t6, $t6, $t2
    ctx->pc = 0x1f4e2cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), GPR_U32(ctx, 10) & 0x1F));
    // 0x1f4e30: 0x1aa6823  subu        $t5, $t5, $t2
    ctx->pc = 0x1f4e30u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1f4e34: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x1f4e34u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x1f4e38: 0x296b0000  slti        $t3, $t3, 0x0
    ctx->pc = 0x1f4e38u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1f4e3c: 0x8e5024  and         $t2, $a0, $t6
    ctx->pc = 0x1f4e3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1f4e40: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1f4e40u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4e44: 0x1ac2007  srav        $a0, $t4, $t5
    ctx->pc = 0x1f4e44u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f4e48: 0x47823  negu        $t7, $a0
    ctx->pc = 0x1f4e48u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1f4e4c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f4e4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f4e50: 0x1eb200b  movn        $a0, $t7, $t3
    ctx->pc = 0x1f4e50u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
    // 0x1f4e54: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x1f4e54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1f4e58: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1f4e58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1f4e5c: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1f4e5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
label_1f4e60:
    // 0x1f4e60: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x1f4e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1f4e64: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1f4e64u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4e68: 0x1cf5024  and         $t2, $t6, $t7
    ctx->pc = 0x1f4e68u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1f4e6c: 0x46dc0  sll         $t5, $a0, 23
    ctx->pc = 0x1f4e6cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 4), 23));
    // 0x1f4e70: 0x448a2000  mtc1        $t2, $f4
    ctx->pc = 0x1f4e70u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f4e74: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4e74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4e78: 0x25ce43ec  addiu       $t6, $t6, 0x43EC
    ctx->pc = 0x1f4e78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17388));
    // 0x1f4e7c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4e80: 0x46002081  sub.s       $f2, $f4, $f0
    ctx->pc = 0x1f4e80u;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x1f4e84: 0x25ef43f0  addiu       $t7, $t7, 0x43F0
    ctx->pc = 0x1f4e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17392));
    // 0x1f4e88: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f4e88u;
    { uint32_t bits = FAST_READ32(0x3743ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4e8c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1f4e8cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1f4e90: 0x460022c2  mul.s       $f11, $f4, $f0
    ctx->pc = 0x1f4e90u;
    ctx->f[11] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f4e94: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4e94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4e98: 0x25ce43f4  addiu       $t6, $t6, 0x43F4
    ctx->pc = 0x1f4e98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17396));
    // 0x1f4e9c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f4e9cu;
    { uint32_t bits = FAST_READ32(0x3743F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4ea0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4ea0u;
    { uint32_t bits = FAST_READ32(0x3743F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4ea4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4ea4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4ea8: 0x25ce43f8  addiu       $t6, $t6, 0x43F8
    ctx->pc = 0x1f4ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17400));
    // 0x1f4eac: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1f4eacu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1f4eb0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f4eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f4eb4: 0x4601229c  madd.s      $f10, $f4, $f1
    ctx->pc = 0x1f4eb4u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1f4eb8: 0x25ef4398  addiu       $t7, $t7, 0x4398
    ctx->pc = 0x1f4eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17304));
    // 0x1f4ebc: 0x460a5b00  add.s       $f12, $f11, $f10
    ctx->pc = 0x1f4ebcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[11], ctx->f[10]);
    // 0x1f4ec0: 0x460c6002  mul.s       $f0, $f12, $f12
    ctx->pc = 0x1f4ec0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1f4ec4: 0x460b6081  sub.s       $f2, $f12, $f11
    ctx->pc = 0x1f4ec4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[11]);
    // 0x1f4ec8: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x1f4ec8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x1f4ecc: 0x460250c1  sub.s       $f3, $f10, $f2
    ctx->pc = 0x1f4eccu;
    ctx->f[3] = FPU_SUB_S(ctx->f[10], ctx->f[2]);
    // 0x1f4ed0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f4ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4ed4: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1f4ed4u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4ed8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4edc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f4edcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f4ee0: 0x25ce43fc  addiu       $t6, $t6, 0x43FC
    ctx->pc = 0x1f4ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17404));
    // 0x1f4ee4: 0x46036082  mul.s       $f2, $f12, $f3
    ctx->pc = 0x1f4ee4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x1f4ee8: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f4ee8u;
    { uint32_t bits = FAST_READ32(0x3743FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4eec: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1f4eecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1f4ef0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f4ef0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4ef4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4ef4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4ef8: 0x25ce4400  addiu       $t6, $t6, 0x4400
    ctx->pc = 0x1f4ef8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17408));
    // 0x1f4efc: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1f4efcu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4f00: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f4f00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f4f04: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f4f04u;
    { uint32_t bits = FAST_READ32(0x374400u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4f08: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f4f08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4f0c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4f10: 0x25ce4404  addiu       $t6, $t6, 0x4404
    ctx->pc = 0x1f4f10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17412));
    // 0x1f4f14: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1f4f14u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4f18: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f4f18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f4f1c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f4f1cu;
    { uint32_t bits = FAST_READ32(0x374404u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4f20: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f4f20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4f24: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4f24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4f28: 0x25ce4408  addiu       $t6, $t6, 0x4408
    ctx->pc = 0x1f4f28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17416));
    // 0x1f4f2c: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1f4f2cu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4f30: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f4f30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f4f34: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f4f34u;
    { uint32_t bits = FAST_READ32(0x374408u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4f38: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f4f38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4f3c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4f40: 0x25ce440c  addiu       $t6, $t6, 0x440C
    ctx->pc = 0x1f4f40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17420));
    // 0x1f4f44: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1f4f44u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4f48: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f4f48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f4f4c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x1f4f4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1f4f50: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f4f50u;
    { uint32_t bits = FAST_READ32(0x37440Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4f54: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1f4f54u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f4f58: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1f4f58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1f4f5c: 0x0  nop
    ctx->pc = 0x1f4f5cu;
    // NOP
    // 0x1f4f60: 0x0  nop
    ctx->pc = 0x1f4f60u;
    // NOP
    // 0x1f4f64: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f4f64u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f4f68: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x1f4f68u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1f4f6c: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x1f4f6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x1f4f70: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f4f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4f74: 0x46010301  sub.s       $f12, $f0, $f1
    ctx->pc = 0x1f4f74u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f4f78: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1f4f78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f4f7c: 0x1ed6021  addu        $t4, $t7, $t5
    ctx->pc = 0x1f4f7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1f4f80: 0xc75c3  sra         $t6, $t4, 23
    ctx->pc = 0x1f4f80u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 12), 23));
    // 0x1f4f84: 0x5dc00004  bgtzl       $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4F84u;
    {
        const bool branch_taken_0x1f4f84 = (GPR_S64(ctx, 14) > 0);
        if (branch_taken_0x1f4f84) {
            ctx->pc = 0x1F4F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4F84u;
            // 0x1f4f88: 0x448c6000  mtc1        $t4, $f12 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4F98u;
            goto label_1f4f98;
        }
    }
    ctx->pc = 0x1F4F8Cu;
    // 0x1f4f8c: 0xc07d912  jal         func_1F6448
    ctx->pc = 0x1F4F8Cu;
    SET_GPR_U32(ctx, 31, 0x1F4F94u);
    ctx->pc = 0x1F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6448u, 0x1F4F8Cu, 0x1F4F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F94u;
label_1f4f94:
    // 0x1f4f94: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1f4f94u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_1f4f98:
    // 0x1f4f98: 0x1000fee0  b           . + 4 + (-0x120 << 2)
    ctx->pc = 0x1F4F98u;
    {
        const bool branch_taken_0x1f4f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F98u;
        // 0x1f4f9c: 0x460ca002  mul.s       $f0, $f20, $f12 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4f98) {
            ctx->pc = 0x1F4B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4FA0u;
label_1f4fa0:
    // 0x1f4fa0: 0x3c0c42fc  lui         $t4, 0x42FC
    ctx->pc = 0x1f4fa0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)17148 << 16));
    // 0x1f4fa4: 0x18d782a  slt         $t7, $t4, $t5
    ctx->pc = 0x1f4fa4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1f4fa8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4FA8u;
    {
        const bool branch_taken_0x1f4fa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4fa8) {
            ctx->pc = 0x1F4FC0u;
            goto label_1f4fc0;
        }
    }
    ctx->pc = 0x1F4FB0u;
    // 0x1f4fb0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f4fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f4fb4: 0x25ce43e8  addiu       $t6, $t6, 0x43E8
    ctx->pc = 0x1f4fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17384));
    // 0x1f4fb8: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x1F4FB8u;
    {
        const bool branch_taken_0x1f4fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4FB8u;
        // 0x1f4fbc: 0xc5c10000  lwc1        $f1, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4fb8) {
            ctx->pc = 0x1F4DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4ddc;
        }
    }
    ctx->pc = 0x1F4FC0u;
label_1f4fc0:
    // 0x1f4fc0: 0x15acff89  bne         $t5, $t4, . + 4 + (-0x77 << 2)
    ctx->pc = 0x1F4FC0u;
    {
        const bool branch_taken_0x1f4fc0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        ctx->pc = 0x1F4FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4FC0u;
        // 0x1f4fc4: 0x3c0f3f00  lui         $t7, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4fc0) {
            ctx->pc = 0x1F4DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4de8;
        }
    }
    ctx->pc = 0x1F4FC8u;
    // 0x1f4fc8: 0x46026001  sub.s       $f0, $f12, $f2
    ctx->pc = 0x1f4fc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x1f4fcc: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x1f4fccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4fd0: 0x4500ff86  bc1f        . + 4 + (-0x7A << 2)
    ctx->pc = 0x1F4FD0u;
    {
        const bool branch_taken_0x1f4fd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4FD0u;
        // 0x1f4fd4: 0xd65c3  sra         $t4, $t5, 23 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 13), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4fd0) {
            ctx->pc = 0x1F4DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4dec;
        }
    }
    ctx->pc = 0x1F4FD8u;
    // 0x1f4fd8: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f4fd8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f4fdc: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x1F4FDCu;
    {
        const bool branch_taken_0x1f4fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4FDCu;
        // 0x1f4fe0: 0x25ad43e8  addiu       $t5, $t5, 0x43E8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4fdc) {
            ctx->pc = 0x1F4DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4dd8;
        }
    }
    ctx->pc = 0x1F4FE4u;
    // 0x1f4fe4: 0x0  nop
    ctx->pc = 0x1f4fe4u;
    // NOP
label_1f4fe8:
    // 0x1f4fe8: 0x26e6024  and         $t4, $s3, $t6
    ctx->pc = 0x1f4fe8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 19) & GPR_U64(ctx, 14));
    // 0x1f4fec: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x1f4fecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x1f4ff0: 0x1375c3  sra         $t6, $s3, 23
    ctx->pc = 0x1f4ff0u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 19), 23));
    // 0x1f4ff4: 0x35efc471  ori         $t7, $t7, 0xC471
    ctx->pc = 0x1f4ff4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)50289);
    // 0x1f4ff8: 0x18d9825  or          $s3, $t4, $t5
    ctx->pc = 0x1f4ff8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1f4ffc: 0x1ec782a  slt         $t7, $t7, $t4
    ctx->pc = 0x1f4ffcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1f5000: 0x25c4ff81  addiu       $a0, $t6, -0x7F
    ctx->pc = 0x1f5000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967169));
    // 0x1f5004: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F5004u;
    {
        const bool branch_taken_0x1f5004 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5004u;
        // 0x1f5008: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5004) {
            ctx->pc = 0x1F5030u;
            goto label_1f5030;
        }
    }
    ctx->pc = 0x1F500Cu;
    // 0x1f500c: 0x3c0f005d  lui         $t7, 0x5D
    ctx->pc = 0x1f500cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)93 << 16));
    // 0x1f5010: 0x35efb3d6  ori         $t7, $t7, 0xB3D6
    ctx->pc = 0x1f5010u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)46038);
    // 0x1f5014: 0x1ec782a  slt         $t7, $t7, $t4
    ctx->pc = 0x1f5014u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1f5018: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5018u;
    {
        const bool branch_taken_0x1f5018 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5018u;
        // 0x1f501c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5018) {
            ctx->pc = 0x1F5030u;
            goto label_1f5030;
        }
    }
    ctx->pc = 0x1F5020u;
    // 0x1f5020: 0x3c0fff80  lui         $t7, 0xFF80
    ctx->pc = 0x1f5020u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65408 << 16));
    // 0x1f5024: 0x25c4ff82  addiu       $a0, $t6, -0x7E
    ctx->pc = 0x1f5024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967170));
    // 0x1f5028: 0x26f9821  addu        $s3, $s3, $t7
    ctx->pc = 0x1f5028u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1f502c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f502cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5030:
    // 0x1f5030: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5030u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5034: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x1f5034u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f5038: 0xa6080  sll         $t4, $t2, 2
    ctx->pc = 0x1f5038u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1f503c: 0x25ef4310  addiu       $t7, $t7, 0x4310
    ctx->pc = 0x1f503cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17168));
    // 0x1f5040: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1f5040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1f5044: 0x137043  sra         $t6, $s3, 1
    ctx->pc = 0x1f5044u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 19), 1));
    // 0x1f5048: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f5048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f504c: 0xa6d40  sll         $t5, $t2, 21
    ctx->pc = 0x1f504cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 10), 21));
    // 0x1f5050: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x1f5050u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x1f5054: 0x46016080  add.s       $f2, $f12, $f1
    ctx->pc = 0x1f5054u;
    ctx->f[2] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x1f5058: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1f5058u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1f505c: 0x460162c1  sub.s       $f11, $f12, $f1
    ctx->pc = 0x1f505cu;
    ctx->f[11] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x1f5060: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5060u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5064: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1f5064u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1f5068: 0x25ef4398  addiu       $t7, $t7, 0x4398
    ctx->pc = 0x1f5068u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17304));
    // 0x1f506c: 0x240df000  addiu       $t5, $zero, -0x1000
    ctx->pc = 0x1f506cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1f5070: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f5070u;
    { uint32_t bits = FAST_READ32(0x374398u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5074: 0x0  nop
    ctx->pc = 0x1f5074u;
    // NOP
    // 0x1f5078: 0x0  nop
    ctx->pc = 0x1f5078u;
    // NOP
    // 0x1f507c: 0x46020283  div.s       $f10, $f0, $f2
    ctx->pc = 0x1f507cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1f5080: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x1f5080u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
    // 0x1f5084: 0x1cf5821  addu        $t3, $t6, $t7
    ctx->pc = 0x1f5084u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f5088: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5088u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f508c: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x1f508cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f5090: 0x25ef4320  addiu       $t7, $t7, 0x4320
    ctx->pc = 0x1f5090u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17184));
    // 0x1f5094: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f5094u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f5098: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1f5098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1f509c: 0x25ce43b4  addiu       $t6, $t6, 0x43B4
    ctx->pc = 0x1f509cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17332));
    // 0x1f50a0: 0xc5e80000  lwc1        $f8, 0x0($t7)
    ctx->pc = 0x1f50a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1f50a4: 0xc5c40000  lwc1        $f4, 0x0($t6)
    ctx->pc = 0x1f50a4u;
    { uint32_t bits = FAST_READ32(0x3743B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f50a8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f50a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f50ac: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1f50acu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f50b0: 0x25ef4318  addiu       $t7, $t7, 0x4318
    ctx->pc = 0x1f50b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17176));
    // 0x1f50b4: 0x460a5d02  mul.s       $f20, $f11, $f10
    ctx->pc = 0x1f50b4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[11], ctx->f[10]);
    // 0x1f50b8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f50b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f50bc: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1f50bcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f50c0: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1f50c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1f50c4: 0x25ce43b8  addiu       $t6, $t6, 0x43B8
    ctx->pc = 0x1f50c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17336));
    // 0x1f50c8: 0xc5870000  lwc1        $f7, 0x0($t4)
    ctx->pc = 0x1f50c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1f50cc: 0x440fa000  mfc1        $t7, $f20
    ctx->pc = 0x1f50ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f50d0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f50d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f50d4: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x1f50d4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x1f50d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f50d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f50dc: 0x4614a242  mul.s       $f9, $f20, $f20
    ctx->pc = 0x1f50dcu;
    ctx->f[9] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x1f50e0: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x1f50e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x1f50e4: 0x46094982  mul.s       $f6, $f9, $f9
    ctx->pc = 0x1f50e4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[9], ctx->f[9]);
    // 0x1f50e8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f50e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f50ec: 0x1ed7024  and         $t6, $t7, $t5
    ctx->pc = 0x1f50ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1f50f0: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x1f50f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x1f50f4: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1f50f4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f50f8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f50f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f50fc: 0x25ef43bc  addiu       $t7, $t7, 0x43BC
    ctx->pc = 0x1f50fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17340));
    // 0x1f5100: 0x46030882  mul.s       $f2, $f1, $f3
    ctx->pc = 0x1f5100u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1f5104: 0x46140940  add.s       $f5, $f1, $f20
    ctx->pc = 0x1f5104u;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1f5108: 0x46025819  suba.s      $f11, $f2
    ctx->pc = 0x1f5108u;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f[11], ctx->f[2]));
    // 0x1f510c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f510cu;
    { uint32_t bits = FAST_READ32(0x3743BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5110: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5110u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5114: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5118: 0x25ef43c0  addiu       $t7, $t7, 0x43C0
    ctx->pc = 0x1f5118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17344));
    // 0x1f511c: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1f511cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5120: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x1f5120u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x1f5124: 0x460c08dd  msub.s      $f3, $f1, $f12
    ctx->pc = 0x1f5124u;
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[12]));
    // 0x1f5128: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f5128u;
    { uint32_t bits = FAST_READ32(0x3743C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f512c: 0x460350c2  mul.s       $f3, $f10, $f3
    ctx->pc = 0x1f512cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[3]);
    // 0x1f5130: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5130u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5134: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5134u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5138: 0x25ef43c4  addiu       $t7, $t7, 0x43C4
    ctx->pc = 0x1f5138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17348));
    // 0x1f513c: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x1f513cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x1f5140: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f5140u;
    { uint32_t bits = FAST_READ32(0x3743C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5144: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5144u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5148: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5148u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f514c: 0x25ef43c8  addiu       $t7, $t7, 0x43C8
    ctx->pc = 0x1f514cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17352));
    // 0x1f5150: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x1f5150u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x1f5154: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f5154u;
    { uint32_t bits = FAST_READ32(0x3743C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5158: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5158u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f515c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f515cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5160: 0x25ef43cc  addiu       $t7, $t7, 0x43CC
    ctx->pc = 0x1f5160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17356));
    // 0x1f5164: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x1f5164u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x1f5168: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f5168u;
    { uint32_t bits = FAST_READ32(0x3743CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f516c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f516cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5170: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1f5170u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5174: 0x4600301a  mula.s      $f6, $f0
    ctx->pc = 0x1f5174u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x1f5178: 0x46010a42  mul.s       $f9, $f1, $f1
    ctx->pc = 0x1f5178u;
    ctx->f[9] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x1f517c: 0x4605185c  madd.s      $f1, $f3, $f5
    ctx->pc = 0x1f517cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[5]));
    // 0x1f5180: 0x46044800  add.s       $f0, $f9, $f4
    ctx->pc = 0x1f5180u;
    ctx->f[0] = FPU_ADD_S(ctx->f[9], ctx->f[4]);
    // 0x1f5184: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5184u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5188: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1f5188u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f518c: 0x1ed5824  and         $t3, $t7, $t5
    ctx->pc = 0x1f518cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1f5190: 0x448b1000  mtc1        $t3, $f2
    ctx->pc = 0x1f5190u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5194: 0x46041101  sub.s       $f4, $f2, $f4
    ctx->pc = 0x1f5194u;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1f5198: 0x4602181a  mula.s      $f3, $f2
    ctx->pc = 0x1f5198u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f519c: 0x448e1800  mtc1        $t6, $f3
    ctx->pc = 0x1f519cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f51a0: 0x46092101  sub.s       $f4, $f4, $f9
    ctx->pc = 0x1f51a0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[9]);
    // 0x1f51a4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f51a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f51a8: 0x46021ac2  mul.s       $f11, $f3, $f2
    ctx->pc = 0x1f51a8u;
    ctx->f[11] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1f51ac: 0x25ce43d0  addiu       $t6, $t6, 0x43D0
    ctx->pc = 0x1f51acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17360));
    // 0x1f51b0: 0x46040b01  sub.s       $f12, $f1, $f4
    ctx->pc = 0x1f51b0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1f51b4: 0x4614629c  madd.s      $f10, $f12, $f20
    ctx->pc = 0x1f51b4u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[20]));
    // 0x1f51b8: 0x460a5900  add.s       $f4, $f11, $f10
    ctx->pc = 0x1f51b8u;
    ctx->f[4] = FPU_ADD_S(ctx->f[11], ctx->f[10]);
    // 0x1f51bc: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x1f51bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f51c0: 0x1ed4824  and         $t1, $t7, $t5
    ctx->pc = 0x1f51c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1f51c4: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1f51c4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f51c8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f51c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f51cc: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x1f51ccu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f51d0: 0x25ef43d8  addiu       $t7, $t7, 0x43D8
    ctx->pc = 0x1f51d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17368));
    // 0x1f51d4: 0x460b00c1  sub.s       $f3, $f0, $f11
    ctx->pc = 0x1f51d4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[11]);
    // 0x1f51d8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f51d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f51dc: 0x460350c1  sub.s       $f3, $f10, $f3
    ctx->pc = 0x1f51dcu;
    ctx->f[3] = FPU_SUB_S(ctx->f[10], ctx->f[3]);
    // 0x1f51e0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f51e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f51e4: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x1f51e4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1f51e8: 0x25ce43d4  addiu       $t6, $t6, 0x43D4
    ctx->pc = 0x1f51e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17364));
    // 0x1f51ec: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1f51ecu;
    { uint32_t bits = FAST_READ32(0x3743D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f51f0: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1f51f0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f51f4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f51f4u;
    { uint32_t bits = FAST_READ32(0x3743D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f51f8: 0x4601185c  madd.s      $f1, $f3, $f1
    ctx->pc = 0x1f51f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x1f51fc: 0x46080840  add.s       $f1, $f1, $f8
    ctx->pc = 0x1f51fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[8]);
    // 0x1f5200: 0x448a1800  mtc1        $t2, $f3
    ctx->pc = 0x1f5200u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f5204: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x1f5204u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1f5208: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x1f5208u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x1f520c: 0x460300c0  add.s       $f3, $f0, $f3
    ctx->pc = 0x1f520cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1f5210: 0x440f1800  mfc1        $t7, $f3
    ctx->pc = 0x1f5210u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f5214: 0x1ed5824  and         $t3, $t7, $t5
    ctx->pc = 0x1f5214u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1f5218: 0x448a1800  mtc1        $t2, $f3
    ctx->pc = 0x1f5218u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f521c: 0x448b2000  mtc1        $t3, $f4
    ctx->pc = 0x1f521cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f5220: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x1f5220u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x1f5224: 0x46070001  sub.s       $f0, $f0, $f7
    ctx->pc = 0x1f5224u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x1f5228: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1f5228u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1f522c: 0x1000febf  b           . + 4 + (-0x141 << 2)
    ctx->pc = 0x1F522Cu;
    {
        const bool branch_taken_0x1f522c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F522Cu;
        // 0x1f5230: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f522c) {
            ctx->pc = 0x1F4D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4d2c;
        }
    }
    ctx->pc = 0x1F5234u;
label_1f5234:
    // 0x1f5234: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f5234u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f5238: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f5238u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f523c: 0x11e0fe2c  beqz        $t7, . + 4 + (-0x1D4 << 2)
    ctx->pc = 0x1F523Cu;
    {
        const bool branch_taken_0x1f523c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F523Cu;
        // 0x1f5240: 0x240f0096  addiu       $t7, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f523c) {
            ctx->pc = 0x1F4AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4af0;
        }
    }
    ctx->pc = 0x1F5244u;
    // 0x1f5244: 0x1075c3  sra         $t6, $s0, 23
    ctx->pc = 0x1f5244u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 16), 23));
    // 0x1f5248: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1f5248u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f524c: 0x1f06007  srav        $t4, $s0, $t7
    ctx->pc = 0x1f524cu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 16), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f5250: 0x1ec7804  sllv        $t7, $t4, $t7
    ctx->pc = 0x1f5250u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f5254: 0x15f0fe27  bne         $t7, $s0, . + 4 + (-0x1D9 << 2)
    ctx->pc = 0x1F5254u;
    {
        const bool branch_taken_0x1f5254 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        ctx->pc = 0x1F5258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5254u;
        // 0x1f5258: 0x3c0f3f80  lui         $t7, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5254) {
            ctx->pc = 0x1F4AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4af4;
        }
    }
    ctx->pc = 0x1F525Cu;
    // 0x1f525c: 0x318e0001  andi        $t6, $t4, 0x1
    ctx->pc = 0x1f525cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1f5260: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1f5260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5264: 0x1000fe22  b           . + 4 + (-0x1DE << 2)
    ctx->pc = 0x1F5264u;
    {
        const bool branch_taken_0x1f5264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5264u;
        // 0x1f5268: 0x1eea023  subu        $s4, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5264) {
            ctx->pc = 0x1F4AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4af0;
        }
    }
    ctx->pc = 0x1F526Cu;
    // 0x1f526c: 0x0  nop
    ctx->pc = 0x1f526cu;
    // NOP
    ctx->pc = 0x1f5270u;
}
