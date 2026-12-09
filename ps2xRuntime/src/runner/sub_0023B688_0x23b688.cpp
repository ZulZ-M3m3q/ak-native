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

// Function: sub_0023B688
// Address: 0x23b688 - 0x23baf0
void sub_0023B688_0x23b688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B688_0x23b688");
#endif

    switch (ctx->pc) {
        case 0x23b688u: goto label_23b688;
        case 0x23b68cu: goto label_23b68c;
        case 0x23b690u: goto label_23b690;
        case 0x23b694u: goto label_23b694;
        case 0x23b698u: goto label_23b698;
        case 0x23b69cu: goto label_23b69c;
        case 0x23b6a0u: goto label_23b6a0;
        case 0x23b6a4u: goto label_23b6a4;
        case 0x23b6a8u: goto label_23b6a8;
        case 0x23b6acu: goto label_23b6ac;
        case 0x23b6b0u: goto label_23b6b0;
        case 0x23b6b4u: goto label_23b6b4;
        case 0x23b6b8u: goto label_23b6b8;
        case 0x23b6bcu: goto label_23b6bc;
        case 0x23b6c0u: goto label_23b6c0;
        case 0x23b6c4u: goto label_23b6c4;
        case 0x23b6c8u: goto label_23b6c8;
        case 0x23b6ccu: goto label_23b6cc;
        case 0x23b6d0u: goto label_23b6d0;
        case 0x23b6d4u: goto label_23b6d4;
        case 0x23b6d8u: goto label_23b6d8;
        case 0x23b6dcu: goto label_23b6dc;
        case 0x23b6e0u: goto label_23b6e0;
        case 0x23b6e4u: goto label_23b6e4;
        case 0x23b6e8u: goto label_23b6e8;
        case 0x23b6ecu: goto label_23b6ec;
        case 0x23b6f0u: goto label_23b6f0;
        case 0x23b6f4u: goto label_23b6f4;
        case 0x23b6f8u: goto label_23b6f8;
        case 0x23b6fcu: goto label_23b6fc;
        case 0x23b700u: goto label_23b700;
        case 0x23b704u: goto label_23b704;
        case 0x23b708u: goto label_23b708;
        case 0x23b70cu: goto label_23b70c;
        case 0x23b710u: goto label_23b710;
        case 0x23b714u: goto label_23b714;
        case 0x23b718u: goto label_23b718;
        case 0x23b71cu: goto label_23b71c;
        case 0x23b720u: goto label_23b720;
        case 0x23b724u: goto label_23b724;
        case 0x23b728u: goto label_23b728;
        case 0x23b72cu: goto label_23b72c;
        case 0x23b730u: goto label_23b730;
        case 0x23b734u: goto label_23b734;
        case 0x23b738u: goto label_23b738;
        case 0x23b73cu: goto label_23b73c;
        case 0x23b740u: goto label_23b740;
        case 0x23b744u: goto label_23b744;
        case 0x23b748u: goto label_23b748;
        case 0x23b74cu: goto label_23b74c;
        case 0x23b750u: goto label_23b750;
        case 0x23b754u: goto label_23b754;
        case 0x23b758u: goto label_23b758;
        case 0x23b75cu: goto label_23b75c;
        case 0x23b760u: goto label_23b760;
        case 0x23b764u: goto label_23b764;
        case 0x23b768u: goto label_23b768;
        case 0x23b76cu: goto label_23b76c;
        case 0x23b770u: goto label_23b770;
        case 0x23b774u: goto label_23b774;
        case 0x23b778u: goto label_23b778;
        case 0x23b77cu: goto label_23b77c;
        case 0x23b780u: goto label_23b780;
        case 0x23b784u: goto label_23b784;
        case 0x23b788u: goto label_23b788;
        case 0x23b78cu: goto label_23b78c;
        case 0x23b790u: goto label_23b790;
        case 0x23b794u: goto label_23b794;
        case 0x23b798u: goto label_23b798;
        case 0x23b79cu: goto label_23b79c;
        case 0x23b7a0u: goto label_23b7a0;
        case 0x23b7a4u: goto label_23b7a4;
        case 0x23b7a8u: goto label_23b7a8;
        case 0x23b7acu: goto label_23b7ac;
        case 0x23b7b0u: goto label_23b7b0;
        case 0x23b7b4u: goto label_23b7b4;
        case 0x23b7b8u: goto label_23b7b8;
        case 0x23b7bcu: goto label_23b7bc;
        case 0x23b7c0u: goto label_23b7c0;
        case 0x23b7c4u: goto label_23b7c4;
        case 0x23b7c8u: goto label_23b7c8;
        case 0x23b7ccu: goto label_23b7cc;
        case 0x23b7d0u: goto label_23b7d0;
        case 0x23b7d4u: goto label_23b7d4;
        case 0x23b7d8u: goto label_23b7d8;
        case 0x23b7dcu: goto label_23b7dc;
        case 0x23b7e0u: goto label_23b7e0;
        case 0x23b7e4u: goto label_23b7e4;
        case 0x23b7e8u: goto label_23b7e8;
        case 0x23b7ecu: goto label_23b7ec;
        case 0x23b7f0u: goto label_23b7f0;
        case 0x23b7f4u: goto label_23b7f4;
        case 0x23b7f8u: goto label_23b7f8;
        case 0x23b7fcu: goto label_23b7fc;
        case 0x23b800u: goto label_23b800;
        case 0x23b804u: goto label_23b804;
        case 0x23b808u: goto label_23b808;
        case 0x23b80cu: goto label_23b80c;
        case 0x23b810u: goto label_23b810;
        case 0x23b814u: goto label_23b814;
        case 0x23b818u: goto label_23b818;
        case 0x23b81cu: goto label_23b81c;
        case 0x23b820u: goto label_23b820;
        case 0x23b824u: goto label_23b824;
        case 0x23b828u: goto label_23b828;
        case 0x23b82cu: goto label_23b82c;
        case 0x23b830u: goto label_23b830;
        case 0x23b834u: goto label_23b834;
        case 0x23b838u: goto label_23b838;
        case 0x23b83cu: goto label_23b83c;
        case 0x23b840u: goto label_23b840;
        case 0x23b844u: goto label_23b844;
        case 0x23b848u: goto label_23b848;
        case 0x23b84cu: goto label_23b84c;
        case 0x23b850u: goto label_23b850;
        case 0x23b854u: goto label_23b854;
        case 0x23b858u: goto label_23b858;
        case 0x23b85cu: goto label_23b85c;
        case 0x23b860u: goto label_23b860;
        case 0x23b864u: goto label_23b864;
        case 0x23b868u: goto label_23b868;
        case 0x23b86cu: goto label_23b86c;
        case 0x23b870u: goto label_23b870;
        case 0x23b874u: goto label_23b874;
        case 0x23b878u: goto label_23b878;
        case 0x23b87cu: goto label_23b87c;
        case 0x23b880u: goto label_23b880;
        case 0x23b884u: goto label_23b884;
        case 0x23b888u: goto label_23b888;
        case 0x23b88cu: goto label_23b88c;
        case 0x23b890u: goto label_23b890;
        case 0x23b894u: goto label_23b894;
        case 0x23b898u: goto label_23b898;
        case 0x23b89cu: goto label_23b89c;
        case 0x23b8a0u: goto label_23b8a0;
        case 0x23b8a4u: goto label_23b8a4;
        case 0x23b8a8u: goto label_23b8a8;
        case 0x23b8acu: goto label_23b8ac;
        case 0x23b8b0u: goto label_23b8b0;
        case 0x23b8b4u: goto label_23b8b4;
        case 0x23b8b8u: goto label_23b8b8;
        case 0x23b8bcu: goto label_23b8bc;
        case 0x23b8c0u: goto label_23b8c0;
        case 0x23b8c4u: goto label_23b8c4;
        case 0x23b8c8u: goto label_23b8c8;
        case 0x23b8ccu: goto label_23b8cc;
        case 0x23b8d0u: goto label_23b8d0;
        case 0x23b8d4u: goto label_23b8d4;
        case 0x23b8d8u: goto label_23b8d8;
        case 0x23b8dcu: goto label_23b8dc;
        case 0x23b8e0u: goto label_23b8e0;
        case 0x23b8e4u: goto label_23b8e4;
        case 0x23b8e8u: goto label_23b8e8;
        case 0x23b8ecu: goto label_23b8ec;
        case 0x23b8f0u: goto label_23b8f0;
        case 0x23b8f4u: goto label_23b8f4;
        case 0x23b8f8u: goto label_23b8f8;
        case 0x23b8fcu: goto label_23b8fc;
        case 0x23b900u: goto label_23b900;
        case 0x23b904u: goto label_23b904;
        case 0x23b908u: goto label_23b908;
        case 0x23b90cu: goto label_23b90c;
        case 0x23b910u: goto label_23b910;
        case 0x23b914u: goto label_23b914;
        case 0x23b918u: goto label_23b918;
        case 0x23b91cu: goto label_23b91c;
        case 0x23b920u: goto label_23b920;
        case 0x23b924u: goto label_23b924;
        case 0x23b928u: goto label_23b928;
        case 0x23b92cu: goto label_23b92c;
        case 0x23b930u: goto label_23b930;
        case 0x23b934u: goto label_23b934;
        case 0x23b938u: goto label_23b938;
        case 0x23b93cu: goto label_23b93c;
        case 0x23b940u: goto label_23b940;
        case 0x23b944u: goto label_23b944;
        case 0x23b948u: goto label_23b948;
        case 0x23b94cu: goto label_23b94c;
        case 0x23b950u: goto label_23b950;
        case 0x23b954u: goto label_23b954;
        case 0x23b958u: goto label_23b958;
        case 0x23b95cu: goto label_23b95c;
        case 0x23b960u: goto label_23b960;
        case 0x23b964u: goto label_23b964;
        case 0x23b968u: goto label_23b968;
        case 0x23b96cu: goto label_23b96c;
        case 0x23b970u: goto label_23b970;
        case 0x23b974u: goto label_23b974;
        case 0x23b978u: goto label_23b978;
        case 0x23b97cu: goto label_23b97c;
        case 0x23b980u: goto label_23b980;
        case 0x23b984u: goto label_23b984;
        case 0x23b988u: goto label_23b988;
        case 0x23b98cu: goto label_23b98c;
        case 0x23b990u: goto label_23b990;
        case 0x23b994u: goto label_23b994;
        case 0x23b998u: goto label_23b998;
        case 0x23b99cu: goto label_23b99c;
        case 0x23b9a0u: goto label_23b9a0;
        case 0x23b9a4u: goto label_23b9a4;
        case 0x23b9a8u: goto label_23b9a8;
        case 0x23b9acu: goto label_23b9ac;
        case 0x23b9b0u: goto label_23b9b0;
        case 0x23b9b4u: goto label_23b9b4;
        case 0x23b9b8u: goto label_23b9b8;
        case 0x23b9bcu: goto label_23b9bc;
        case 0x23b9c0u: goto label_23b9c0;
        case 0x23b9c4u: goto label_23b9c4;
        case 0x23b9c8u: goto label_23b9c8;
        case 0x23b9ccu: goto label_23b9cc;
        case 0x23b9d0u: goto label_23b9d0;
        case 0x23b9d4u: goto label_23b9d4;
        case 0x23b9d8u: goto label_23b9d8;
        case 0x23b9dcu: goto label_23b9dc;
        case 0x23b9e0u: goto label_23b9e0;
        case 0x23b9e4u: goto label_23b9e4;
        case 0x23b9e8u: goto label_23b9e8;
        case 0x23b9ecu: goto label_23b9ec;
        case 0x23b9f0u: goto label_23b9f0;
        case 0x23b9f4u: goto label_23b9f4;
        case 0x23b9f8u: goto label_23b9f8;
        case 0x23b9fcu: goto label_23b9fc;
        case 0x23ba00u: goto label_23ba00;
        case 0x23ba04u: goto label_23ba04;
        case 0x23ba08u: goto label_23ba08;
        case 0x23ba0cu: goto label_23ba0c;
        case 0x23ba10u: goto label_23ba10;
        case 0x23ba14u: goto label_23ba14;
        case 0x23ba18u: goto label_23ba18;
        case 0x23ba1cu: goto label_23ba1c;
        case 0x23ba20u: goto label_23ba20;
        case 0x23ba24u: goto label_23ba24;
        case 0x23ba28u: goto label_23ba28;
        case 0x23ba2cu: goto label_23ba2c;
        case 0x23ba30u: goto label_23ba30;
        case 0x23ba34u: goto label_23ba34;
        case 0x23ba38u: goto label_23ba38;
        case 0x23ba3cu: goto label_23ba3c;
        case 0x23ba40u: goto label_23ba40;
        case 0x23ba44u: goto label_23ba44;
        case 0x23ba48u: goto label_23ba48;
        case 0x23ba4cu: goto label_23ba4c;
        case 0x23ba50u: goto label_23ba50;
        case 0x23ba54u: goto label_23ba54;
        case 0x23ba58u: goto label_23ba58;
        case 0x23ba5cu: goto label_23ba5c;
        case 0x23ba60u: goto label_23ba60;
        case 0x23ba64u: goto label_23ba64;
        case 0x23ba68u: goto label_23ba68;
        case 0x23ba6cu: goto label_23ba6c;
        case 0x23ba70u: goto label_23ba70;
        case 0x23ba74u: goto label_23ba74;
        case 0x23ba78u: goto label_23ba78;
        case 0x23ba7cu: goto label_23ba7c;
        case 0x23ba80u: goto label_23ba80;
        case 0x23ba84u: goto label_23ba84;
        case 0x23ba88u: goto label_23ba88;
        case 0x23ba8cu: goto label_23ba8c;
        case 0x23ba90u: goto label_23ba90;
        case 0x23ba94u: goto label_23ba94;
        case 0x23ba98u: goto label_23ba98;
        case 0x23ba9cu: goto label_23ba9c;
        case 0x23baa0u: goto label_23baa0;
        case 0x23baa4u: goto label_23baa4;
        case 0x23baa8u: goto label_23baa8;
        case 0x23baacu: goto label_23baac;
        case 0x23bab0u: goto label_23bab0;
        case 0x23bab4u: goto label_23bab4;
        case 0x23bab8u: goto label_23bab8;
        case 0x23babcu: goto label_23babc;
        case 0x23bac0u: goto label_23bac0;
        case 0x23bac4u: goto label_23bac4;
        case 0x23bac8u: goto label_23bac8;
        case 0x23baccu: goto label_23bacc;
        case 0x23bad0u: goto label_23bad0;
        case 0x23bad4u: goto label_23bad4;
        case 0x23bad8u: goto label_23bad8;
        case 0x23badcu: goto label_23badc;
        case 0x23bae0u: goto label_23bae0;
        case 0x23bae4u: goto label_23bae4;
        case 0x23bae8u: goto label_23bae8;
        case 0x23baecu: goto label_23baec;
        default: break;
    }

    ctx->pc = 0x23b688u;

label_23b688:
    // 0x23b688: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23b688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23b68c:
    // 0x23b68c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23b68cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23b690:
    // 0x23b690: 0x25ef7e50  addiu       $t7, $t7, 0x7E50
    ctx->pc = 0x23b690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32336));
label_23b694:
    // 0x23b694: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23b694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23b698:
    // 0x23b698: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x23b698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_23b69c:
    // 0x23b69c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x23b69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_23b6a0:
    // 0x23b6a0: 0x24900184  addiu       $s0, $a0, 0x184
    ctx->pc = 0x23b6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
label_23b6a4:
    // 0x23b6a4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x23b6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_23b6a8:
    // 0x23b6a8: 0x2491017c  addiu       $s1, $a0, 0x17C
    ctx->pc = 0x23b6a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
label_23b6ac:
    // 0x23b6ac: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x23b6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_23b6b0:
    // 0x23b6b0: 0x24920178  addiu       $s2, $a0, 0x178
    ctx->pc = 0x23b6b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 376));
label_23b6b4:
    // 0x23b6b4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23b6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_23b6b8:
    // 0x23b6b8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x23b6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_23b6bc:
    // 0x23b6bc: 0xc089d0c  jal         func_227430
label_23b6c0:
    if (ctx->pc == 0x23B6C0u) {
        ctx->pc = 0x23B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6BCu;
        // 0x23b6c0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B6C4u;
        goto label_23b6c4;
    }
    ctx->pc = 0x23B6BCu;
    SET_GPR_U32(ctx, 31, 0x23B6C4u);
    ctx->pc = 0x23B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B6BCu;
    // 0x23b6c0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227430u, 0x23B6BCu, 0x23B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B6C4u;
label_23b6c4:
    // 0x23b6c4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23b6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23b6c8:
    // 0x23b6c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23b6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b6cc:
    // 0x23b6cc: 0xc08eef8  jal         func_23BBE0
label_23b6d0:
    if (ctx->pc == 0x23B6D0u) {
        ctx->pc = 0x23B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6CCu;
        // 0x23b6d0: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B6D4u;
        goto label_23b6d4;
    }
    ctx->pc = 0x23B6CCu;
    SET_GPR_U32(ctx, 31, 0x23B6D4u);
    ctx->pc = 0x23B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B6CCu;
    // 0x23b6d0: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x23B6CCu, 0x23B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B6D4u;
label_23b6d4:
    // 0x23b6d4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23b6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23b6d8:
    // 0x23b6d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23b6dc:
    // 0x23b6dc: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x23b6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_23b6e0:
    // 0x23b6e0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x23b6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23b6e4:
    // 0x23b6e4: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x23b6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_23b6e8:
    // 0x23b6e8: 0xc08eeee  jal         func_23BBB8
label_23b6ec:
    if (ctx->pc == 0x23B6ECu) {
        ctx->pc = 0x23B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6E8u;
        // 0x23b6ec: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B6F0u;
        goto label_23b6f0;
    }
    ctx->pc = 0x23B6E8u;
    SET_GPR_U32(ctx, 31, 0x23B6F0u);
    ctx->pc = 0x23B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B6E8u;
    // 0x23b6ec: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x23B6E8u, 0x23B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B6F0u;
label_23b6f0:
    // 0x23b6f0: 0xc089f16  jal         func_227C58
label_23b6f4:
    if (ctx->pc == 0x23B6F4u) {
        ctx->pc = 0x23B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6F0u;
        // 0x23b6f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B6F8u;
        goto label_23b6f8;
    }
    ctx->pc = 0x23B6F0u;
    SET_GPR_U32(ctx, 31, 0x23B6F8u);
    ctx->pc = 0x23B6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B6F0u;
    // 0x23b6f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227C58u, 0x23B6F0u, 0x23B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B6F8u;
label_23b6f8:
    // 0x23b6f8: 0xc089c6e  jal         func_2271B8
label_23b6fc:
    if (ctx->pc == 0x23B6FCu) {
        ctx->pc = 0x23B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6F8u;
        // 0x23b6fc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B700u;
        goto label_23b700;
    }
    ctx->pc = 0x23B6F8u;
    SET_GPR_U32(ctx, 31, 0x23B700u);
    ctx->pc = 0x23B6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B6F8u;
    // 0x23b6fc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B6F8u, 0x23B700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B700u;
label_23b700:
    // 0x23b700: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x23b700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23b704:
    // 0x23b704: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23b708:
    if (ctx->pc == 0x23B708u) {
        ctx->pc = 0x23B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B704u;
        // 0x23b708: 0x8e640174  lw          $a0, 0x174($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B70Cu;
        goto label_23b70c;
    }
    ctx->pc = 0x23B704u;
    {
        const bool branch_taken_0x23b704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b704) {
            ctx->pc = 0x23B708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B704u;
            // 0x23b708: 0x8e640174  lw          $a0, 0x174($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B75Cu;
            goto label_23b75c;
        }
    }
    ctx->pc = 0x23B70Cu;
label_23b70c:
    // 0x23b70c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b70cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b710:
    // 0x23b710: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b714:
    // 0x23b714: 0x1e0f809  jalr        $t7
label_23b718:
    if (ctx->pc == 0x23B718u) {
        ctx->pc = 0x23B71Cu;
        goto label_23b71c;
    }
    ctx->pc = 0x23B714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B71Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B714u, 0x23B71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B71Cu;
label_23b71c:
    // 0x23b71c: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x23b71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23b720:
    // 0x23b720: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b724:
    // 0x23b724: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b728:
    // 0x23b728: 0x40f809  jalr        $v0
label_23b72c:
    if (ctx->pc == 0x23B72Cu) {
        ctx->pc = 0x23B730u;
        goto label_23b730;
    }
    ctx->pc = 0x23B728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B730u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B728u, 0x23B730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B730u;
label_23b730:
    // 0x23b730: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b734:
    if (ctx->pc == 0x23B734u) {
        ctx->pc = 0x23B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B730u;
        // 0x23b734: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B738u;
        goto label_23b738;
    }
    ctx->pc = 0x23B730u;
    {
        const bool branch_taken_0x23b730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b730) {
            ctx->pc = 0x23B734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B730u;
            // 0x23b734: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B758u;
            goto label_23b758;
        }
    }
    ctx->pc = 0x23B738u;
label_23b738:
    // 0x23b738: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x23b738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23b73c:
    // 0x23b73c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b740:
    if (ctx->pc == 0x23B740u) {
        ctx->pc = 0x23B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B73Cu;
        // 0x23b740: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B744u;
        goto label_23b744;
    }
    ctx->pc = 0x23B73Cu;
    {
        const bool branch_taken_0x23b73c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b73c) {
            ctx->pc = 0x23B740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B73Cu;
            // 0x23b740: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B758u;
            goto label_23b758;
        }
    }
    ctx->pc = 0x23B744u;
label_23b744:
    // 0x23b744: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b744u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b748:
    // 0x23b748: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b74c:
    // 0x23b74c: 0x1e0f809  jalr        $t7
label_23b750:
    if (ctx->pc == 0x23B750u) {
        ctx->pc = 0x23B754u;
        goto label_23b754;
    }
    ctx->pc = 0x23B74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B754u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B74Cu, 0x23B754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B754u;
label_23b754:
    // 0x23b754: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x23b754u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_23b758:
    // 0x23b758: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23b758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_23b75c:
    // 0x23b75c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b760:
    if (ctx->pc == 0x23B760u) {
        ctx->pc = 0x23B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B75Cu;
        // 0x23b760: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B764u;
        goto label_23b764;
    }
    ctx->pc = 0x23B75Cu;
    {
        const bool branch_taken_0x23b75c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B75Cu;
        // 0x23b760: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b75c) {
            ctx->pc = 0x23B7B0u;
            goto label_23b7b0;
        }
    }
    ctx->pc = 0x23B764u;
label_23b764:
    // 0x23b764: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b768:
    // 0x23b768: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b76c:
    // 0x23b76c: 0x1e0f809  jalr        $t7
label_23b770:
    if (ctx->pc == 0x23B770u) {
        ctx->pc = 0x23B774u;
        goto label_23b774;
    }
    ctx->pc = 0x23B76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B774u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B76Cu, 0x23B774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B774u;
label_23b774:
    // 0x23b774: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23b774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_23b778:
    // 0x23b778: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b77c:
    // 0x23b77c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b780:
    // 0x23b780: 0x40f809  jalr        $v0
label_23b784:
    if (ctx->pc == 0x23B784u) {
        ctx->pc = 0x23B788u;
        goto label_23b788;
    }
    ctx->pc = 0x23B780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B788u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B780u, 0x23B788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B788u;
label_23b788:
    // 0x23b788: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b78c:
    if (ctx->pc == 0x23B78Cu) {
        ctx->pc = 0x23B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B788u;
        // 0x23b78c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B790u;
        goto label_23b790;
    }
    ctx->pc = 0x23B788u;
    {
        const bool branch_taken_0x23b788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b788) {
            ctx->pc = 0x23B78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B788u;
            // 0x23b78c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B7B0u;
            goto label_23b7b0;
        }
    }
    ctx->pc = 0x23B790u;
label_23b790:
    // 0x23b790: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23b790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_23b794:
    // 0x23b794: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b798:
    if (ctx->pc == 0x23B798u) {
        ctx->pc = 0x23B798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B794u;
        // 0x23b798: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B79Cu;
        goto label_23b79c;
    }
    ctx->pc = 0x23B794u;
    {
        const bool branch_taken_0x23b794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b794) {
            ctx->pc = 0x23B798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B794u;
            // 0x23b798: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B7B0u;
            goto label_23b7b0;
        }
    }
    ctx->pc = 0x23B79Cu;
label_23b79c:
    // 0x23b79c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b79cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b7a0:
    // 0x23b7a0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b7a4:
    // 0x23b7a4: 0x1e0f809  jalr        $t7
label_23b7a8:
    if (ctx->pc == 0x23B7A8u) {
        ctx->pc = 0x23B7ACu;
        goto label_23b7ac;
    }
    ctx->pc = 0x23B7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B7ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B7A4u, 0x23B7ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B7ACu;
label_23b7ac:
    // 0x23b7ac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b7acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b7b0:
    // 0x23b7b0: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23b7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_23b7b4:
    // 0x23b7b4: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b7b8:
    if (ctx->pc == 0x23B7B8u) {
        ctx->pc = 0x23B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7B4u;
        // 0x23b7b8: 0x26700170  addiu       $s0, $s3, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B7BCu;
        goto label_23b7bc;
    }
    ctx->pc = 0x23B7B4u;
    {
        const bool branch_taken_0x23b7b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7B4u;
        // 0x23b7b8: 0x26700170  addiu       $s0, $s3, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b7b4) {
            ctx->pc = 0x23B808u;
            goto label_23b808;
        }
    }
    ctx->pc = 0x23B7BCu;
label_23b7bc:
    // 0x23b7bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b7bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b7c0:
    // 0x23b7c0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b7c4:
    // 0x23b7c4: 0x1e0f809  jalr        $t7
label_23b7c8:
    if (ctx->pc == 0x23B7C8u) {
        ctx->pc = 0x23B7CCu;
        goto label_23b7cc;
    }
    ctx->pc = 0x23B7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B7CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B7C4u, 0x23B7CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B7CCu;
label_23b7cc:
    // 0x23b7cc: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23b7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_23b7d0:
    // 0x23b7d0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b7d4:
    // 0x23b7d4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b7d8:
    // 0x23b7d8: 0x40f809  jalr        $v0
label_23b7dc:
    if (ctx->pc == 0x23B7DCu) {
        ctx->pc = 0x23B7E0u;
        goto label_23b7e0;
    }
    ctx->pc = 0x23B7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B7E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B7D8u, 0x23B7E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B7E0u;
label_23b7e0:
    // 0x23b7e0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b7e4:
    if (ctx->pc == 0x23B7E4u) {
        ctx->pc = 0x23B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7E0u;
        // 0x23b7e4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B7E8u;
        goto label_23b7e8;
    }
    ctx->pc = 0x23B7E0u;
    {
        const bool branch_taken_0x23b7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b7e0) {
            ctx->pc = 0x23B7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B7E0u;
            // 0x23b7e4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B808u;
            goto label_23b808;
        }
    }
    ctx->pc = 0x23B7E8u;
label_23b7e8:
    // 0x23b7e8: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23b7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_23b7ec:
    // 0x23b7ec: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b7f0:
    if (ctx->pc == 0x23B7F0u) {
        ctx->pc = 0x23B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7ECu;
        // 0x23b7f0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B7F4u;
        goto label_23b7f4;
    }
    ctx->pc = 0x23B7ECu;
    {
        const bool branch_taken_0x23b7ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b7ec) {
            ctx->pc = 0x23B7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B7ECu;
            // 0x23b7f0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B808u;
            goto label_23b808;
        }
    }
    ctx->pc = 0x23B7F4u;
label_23b7f4:
    // 0x23b7f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b7f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b7f8:
    // 0x23b7f8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b7fc:
    // 0x23b7fc: 0x1e0f809  jalr        $t7
label_23b800:
    if (ctx->pc == 0x23B800u) {
        ctx->pc = 0x23B804u;
        goto label_23b804;
    }
    ctx->pc = 0x23B7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B804u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B7FCu, 0x23B804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B804u;
label_23b804:
    // 0x23b804: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b804u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b808:
    // 0x23b808: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x23b808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_23b80c:
    // 0x23b80c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b810:
    if (ctx->pc == 0x23B810u) {
        ctx->pc = 0x23B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B80Cu;
        // 0x23b810: 0x2670016c  addiu       $s0, $s3, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 364));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B814u;
        goto label_23b814;
    }
    ctx->pc = 0x23B80Cu;
    {
        const bool branch_taken_0x23b80c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B80Cu;
        // 0x23b810: 0x2670016c  addiu       $s0, $s3, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 364));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b80c) {
            ctx->pc = 0x23B860u;
            goto label_23b860;
        }
    }
    ctx->pc = 0x23B814u;
label_23b814:
    // 0x23b814: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b814u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b818:
    // 0x23b818: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b81c:
    // 0x23b81c: 0x1e0f809  jalr        $t7
label_23b820:
    if (ctx->pc == 0x23B820u) {
        ctx->pc = 0x23B824u;
        goto label_23b824;
    }
    ctx->pc = 0x23B81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B824u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B81Cu, 0x23B824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B824u;
label_23b824:
    // 0x23b824: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x23b824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_23b828:
    // 0x23b828: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b82c:
    // 0x23b82c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b830:
    // 0x23b830: 0x40f809  jalr        $v0
label_23b834:
    if (ctx->pc == 0x23B834u) {
        ctx->pc = 0x23B838u;
        goto label_23b838;
    }
    ctx->pc = 0x23B830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B838u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B830u, 0x23B838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B838u;
label_23b838:
    // 0x23b838: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b83c:
    if (ctx->pc == 0x23B83Cu) {
        ctx->pc = 0x23B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B838u;
        // 0x23b83c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B840u;
        goto label_23b840;
    }
    ctx->pc = 0x23B838u;
    {
        const bool branch_taken_0x23b838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b838) {
            ctx->pc = 0x23B83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B838u;
            // 0x23b83c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B860u;
            goto label_23b860;
        }
    }
    ctx->pc = 0x23B840u;
label_23b840:
    // 0x23b840: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x23b840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_23b844:
    // 0x23b844: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b848:
    if (ctx->pc == 0x23B848u) {
        ctx->pc = 0x23B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B844u;
        // 0x23b848: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B84Cu;
        goto label_23b84c;
    }
    ctx->pc = 0x23B844u;
    {
        const bool branch_taken_0x23b844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b844) {
            ctx->pc = 0x23B848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B844u;
            // 0x23b848: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B860u;
            goto label_23b860;
        }
    }
    ctx->pc = 0x23B84Cu;
label_23b84c:
    // 0x23b84c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b84cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b850:
    // 0x23b850: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b854:
    // 0x23b854: 0x1e0f809  jalr        $t7
label_23b858:
    if (ctx->pc == 0x23B858u) {
        ctx->pc = 0x23B85Cu;
        goto label_23b85c;
    }
    ctx->pc = 0x23B854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B85Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B854u, 0x23B85Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B85Cu;
label_23b85c:
    // 0x23b85c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b85cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b860:
    // 0x23b860: 0x26700164  addiu       $s0, $s3, 0x164
    ctx->pc = 0x23b860u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 356));
label_23b864:
    // 0x23b864: 0x26710154  addiu       $s1, $s3, 0x154
    ctx->pc = 0x23b864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
label_23b868:
    // 0x23b868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23b86c:
    // 0x23b86c: 0xc089ee2  jal         func_227B88
label_23b870:
    if (ctx->pc == 0x23B870u) {
        ctx->pc = 0x23B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B86Cu;
        // 0x23b870: 0x2672014c  addiu       $s2, $s3, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 332));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B874u;
        goto label_23b874;
    }
    ctx->pc = 0x23B86Cu;
    SET_GPR_U32(ctx, 31, 0x23B874u);
    ctx->pc = 0x23B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B86Cu;
    // 0x23b870: 0x2672014c  addiu       $s2, $s3, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x23B86Cu, 0x23B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B874u;
label_23b874:
    // 0x23b874: 0x26740138  addiu       $s4, $s3, 0x138
    ctx->pc = 0x23b874u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
label_23b878:
    // 0x23b878: 0xc089c6e  jal         func_2271B8
label_23b87c:
    if (ctx->pc == 0x23B87Cu) {
        ctx->pc = 0x23B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B878u;
        // 0x23b87c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B880u;
        goto label_23b880;
    }
    ctx->pc = 0x23B878u;
    SET_GPR_U32(ctx, 31, 0x23B880u);
    ctx->pc = 0x23B87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B878u;
    // 0x23b87c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B878u, 0x23B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B880u;
label_23b880:
    // 0x23b880: 0xc08ef1e  jal         func_23BC78
label_23b884:
    if (ctx->pc == 0x23B884u) {
        ctx->pc = 0x23B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B880u;
        // 0x23b884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B888u;
        goto label_23b888;
    }
    ctx->pc = 0x23B880u;
    SET_GPR_U32(ctx, 31, 0x23B888u);
    ctx->pc = 0x23B884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B880u;
    // 0x23b884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BC78u, 0x23B880u, 0x23B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B888u;
label_23b888:
    // 0x23b888: 0xc089c6e  jal         func_2271B8
label_23b88c:
    if (ctx->pc == 0x23B88Cu) {
        ctx->pc = 0x23B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B888u;
        // 0x23b88c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B890u;
        goto label_23b890;
    }
    ctx->pc = 0x23B888u;
    SET_GPR_U32(ctx, 31, 0x23B890u);
    ctx->pc = 0x23B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B888u;
    // 0x23b88c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B888u, 0x23B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B890u;
label_23b890:
    // 0x23b890: 0xc089ee2  jal         func_227B88
label_23b894:
    if (ctx->pc == 0x23B894u) {
        ctx->pc = 0x23B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B890u;
        // 0x23b894: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B898u;
        goto label_23b898;
    }
    ctx->pc = 0x23B890u;
    SET_GPR_U32(ctx, 31, 0x23B898u);
    ctx->pc = 0x23B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B890u;
    // 0x23b894: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x23B890u, 0x23B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B898u;
label_23b898:
    // 0x23b898: 0xc089c6e  jal         func_2271B8
label_23b89c:
    if (ctx->pc == 0x23B89Cu) {
        ctx->pc = 0x23B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B898u;
        // 0x23b89c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B8A0u;
        goto label_23b8a0;
    }
    ctx->pc = 0x23B898u;
    SET_GPR_U32(ctx, 31, 0x23B8A0u);
    ctx->pc = 0x23B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B898u;
    // 0x23b89c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B898u, 0x23B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8A0u;
label_23b8a0:
    // 0x23b8a0: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x23b8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_23b8a4:
    // 0x23b8a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23b8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b8a8:
    // 0x23b8a8: 0xc08eef8  jal         func_23BBE0
label_23b8ac:
    if (ctx->pc == 0x23B8ACu) {
        ctx->pc = 0x23B8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8A8u;
        // 0x23b8ac: 0x8e850008  lw          $a1, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B8B0u;
        goto label_23b8b0;
    }
    ctx->pc = 0x23B8A8u;
    SET_GPR_U32(ctx, 31, 0x23B8B0u);
    ctx->pc = 0x23B8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B8A8u;
    // 0x23b8ac: 0x8e850008  lw          $a1, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x23B8A8u, 0x23B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8B0u;
label_23b8b0:
    // 0x23b8b0: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x23b8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_23b8b4:
    // 0x23b8b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23b8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_23b8b8:
    // 0x23b8b8: 0x8e86000c  lw          $a2, 0xC($s4)
    ctx->pc = 0x23b8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_23b8bc:
    // 0x23b8bc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x23b8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23b8c0:
    // 0x23b8c0: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x23b8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_23b8c4:
    // 0x23b8c4: 0xc08eeee  jal         func_23BBB8
label_23b8c8:
    if (ctx->pc == 0x23B8C8u) {
        ctx->pc = 0x23B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8C4u;
        // 0x23b8c8: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B8CCu;
        goto label_23b8cc;
    }
    ctx->pc = 0x23B8C4u;
    SET_GPR_U32(ctx, 31, 0x23B8CCu);
    ctx->pc = 0x23B8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B8C4u;
    // 0x23b8c8: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x23B8C4u, 0x23B8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8CCu;
label_23b8cc:
    // 0x23b8cc: 0x240ffed8  addiu       $t7, $zero, -0x128
    ctx->pc = 0x23b8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967000));
label_23b8d0:
    // 0x23b8d0: 0x126f001c  beq         $s3, $t7, . + 4 + (0x1C << 2)
label_23b8d4:
    if (ctx->pc == 0x23B8D4u) {
        ctx->pc = 0x23B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8D0u;
        // 0x23b8d4: 0x26710128  addiu       $s1, $s3, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B8D8u;
        goto label_23b8d8;
    }
    ctx->pc = 0x23B8D0u;
    {
        const bool branch_taken_0x23b8d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x23B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8D0u;
        // 0x23b8d4: 0x26710128  addiu       $s1, $s3, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b8d0) {
            ctx->pc = 0x23B944u;
            goto label_23b944;
        }
    }
    ctx->pc = 0x23B8D8u;
label_23b8d8:
    // 0x23b8d8: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x23b8d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_23b8dc:
    // 0x23b8dc: 0x5230001a  beql        $s1, $s0, . + 4 + (0x1A << 2)
label_23b8e0:
    if (ctx->pc == 0x23B8E0u) {
        ctx->pc = 0x23B8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8DCu;
        // 0x23b8e0: 0x8e640124  lw          $a0, 0x124($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B8E4u;
        goto label_23b8e4;
    }
    ctx->pc = 0x23B8DCu;
    {
        const bool branch_taken_0x23b8dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x23b8dc) {
            ctx->pc = 0x23B8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B8DCu;
            // 0x23b8e0: 0x8e640124  lw          $a0, 0x124($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B948u;
            goto label_23b948;
        }
    }
    ctx->pc = 0x23B8E4u;
label_23b8e4:
    // 0x23b8e4: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x23b8e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_23b8e8:
    // 0x23b8e8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23b8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23b8ec:
    // 0x23b8ec: 0x11e0fffb  beqz        $t7, . + 4 + (-0x5 << 2)
label_23b8f0:
    if (ctx->pc == 0x23B8F0u) {
        ctx->pc = 0x23B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8ECu;
        // 0x23b8f0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B8F4u;
        goto label_23b8f4;
    }
    ctx->pc = 0x23B8ECu;
    {
        const bool branch_taken_0x23b8ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8ECu;
        // 0x23b8f0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b8ec) {
            ctx->pc = 0x23B8DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b8dc;
        }
    }
    ctx->pc = 0x23B8F4u;
label_23b8f4:
    // 0x23b8f4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23b8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23b8f8:
    // 0x23b8f8: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23b8f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23b8fc:
    // 0x23b8fc: 0x1c0f809  jalr        $t6
label_23b900:
    if (ctx->pc == 0x23B900u) {
        ctx->pc = 0x23B904u;
        goto label_23b904;
    }
    ctx->pc = 0x23B8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23B904u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B8FCu, 0x23B904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B904u;
label_23b904:
    // 0x23b904: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23b904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23b908:
    // 0x23b908: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b90c:
    // 0x23b90c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b910:
    // 0x23b910: 0x40f809  jalr        $v0
label_23b914:
    if (ctx->pc == 0x23B914u) {
        ctx->pc = 0x23B918u;
        goto label_23b918;
    }
    ctx->pc = 0x23B910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B918u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B910u, 0x23B918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B918u;
label_23b918:
    // 0x23b918: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_23b91c:
    if (ctx->pc == 0x23B91Cu) {
        ctx->pc = 0x23B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B918u;
        // 0x23b91c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B920u;
        goto label_23b920;
    }
    ctx->pc = 0x23B918u;
    {
        const bool branch_taken_0x23b918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b918) {
            ctx->pc = 0x23B91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B918u;
            // 0x23b91c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B8DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b8dc;
        }
    }
    ctx->pc = 0x23B920u;
label_23b920:
    // 0x23b920: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23b920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23b924:
    // 0x23b924: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23b928:
    if (ctx->pc == 0x23B928u) {
        ctx->pc = 0x23B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B924u;
        // 0x23b928: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B92Cu;
        goto label_23b92c;
    }
    ctx->pc = 0x23B924u;
    {
        const bool branch_taken_0x23b924 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B924u;
        // 0x23b928: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b924) {
            ctx->pc = 0x23B93Cu;
            goto label_23b93c;
        }
    }
    ctx->pc = 0x23B92Cu;
label_23b92c:
    // 0x23b92c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23b92cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23b930:
    // 0x23b930: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23b930u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23b934:
    // 0x23b934: 0x1c0f809  jalr        $t6
label_23b938:
    if (ctx->pc == 0x23B938u) {
        ctx->pc = 0x23B93Cu;
        goto label_23b93c;
    }
    ctx->pc = 0x23B934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23B93Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B934u, 0x23B93Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B93Cu;
label_23b93c:
    // 0x23b93c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_23b940:
    if (ctx->pc == 0x23B940u) {
        ctx->pc = 0x23B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B93Cu;
        // 0x23b940: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B944u;
        goto label_23b944;
    }
    ctx->pc = 0x23B93Cu;
    {
        const bool branch_taken_0x23b93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B93Cu;
        // 0x23b940: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b93c) {
            ctx->pc = 0x23B8DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b8dc;
        }
    }
    ctx->pc = 0x23B944u;
label_23b944:
    // 0x23b944: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x23b944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_23b948:
    // 0x23b948: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b94c:
    if (ctx->pc == 0x23B94Cu) {
        ctx->pc = 0x23B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B948u;
        // 0x23b94c: 0x26700124  addiu       $s0, $s3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B950u;
        goto label_23b950;
    }
    ctx->pc = 0x23B948u;
    {
        const bool branch_taken_0x23b948 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B948u;
        // 0x23b94c: 0x26700124  addiu       $s0, $s3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b948) {
            ctx->pc = 0x23B99Cu;
            goto label_23b99c;
        }
    }
    ctx->pc = 0x23B950u;
label_23b950:
    // 0x23b950: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b950u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b954:
    // 0x23b954: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b958:
    // 0x23b958: 0x1e0f809  jalr        $t7
label_23b95c:
    if (ctx->pc == 0x23B95Cu) {
        ctx->pc = 0x23B960u;
        goto label_23b960;
    }
    ctx->pc = 0x23B958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B960u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B958u, 0x23B960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B960u;
label_23b960:
    // 0x23b960: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x23b960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_23b964:
    // 0x23b964: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b968:
    // 0x23b968: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b96c:
    // 0x23b96c: 0x40f809  jalr        $v0
label_23b970:
    if (ctx->pc == 0x23B970u) {
        ctx->pc = 0x23B974u;
        goto label_23b974;
    }
    ctx->pc = 0x23B96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B974u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B96Cu, 0x23B974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B974u;
label_23b974:
    // 0x23b974: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b978:
    if (ctx->pc == 0x23B978u) {
        ctx->pc = 0x23B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B974u;
        // 0x23b978: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B97Cu;
        goto label_23b97c;
    }
    ctx->pc = 0x23B974u;
    {
        const bool branch_taken_0x23b974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b974) {
            ctx->pc = 0x23B978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B974u;
            // 0x23b978: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B99Cu;
            goto label_23b99c;
        }
    }
    ctx->pc = 0x23B97Cu;
label_23b97c:
    // 0x23b97c: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x23b97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_23b980:
    // 0x23b980: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b984:
    if (ctx->pc == 0x23B984u) {
        ctx->pc = 0x23B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B980u;
        // 0x23b984: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B988u;
        goto label_23b988;
    }
    ctx->pc = 0x23B980u;
    {
        const bool branch_taken_0x23b980 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b980) {
            ctx->pc = 0x23B984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B980u;
            // 0x23b984: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B99Cu;
            goto label_23b99c;
        }
    }
    ctx->pc = 0x23B988u;
label_23b988:
    // 0x23b988: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b988u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b98c:
    // 0x23b98c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b98cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b990:
    // 0x23b990: 0x1e0f809  jalr        $t7
label_23b994:
    if (ctx->pc == 0x23B994u) {
        ctx->pc = 0x23B998u;
        goto label_23b998;
    }
    ctx->pc = 0x23B990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B998u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B990u, 0x23B998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B998u;
label_23b998:
    // 0x23b998: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b99c:
    // 0x23b99c: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x23b99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_23b9a0:
    // 0x23b9a0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b9a4:
    if (ctx->pc == 0x23B9A4u) {
        ctx->pc = 0x23B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9A0u;
        // 0x23b9a4: 0x26700120  addiu       $s0, $s3, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B9A8u;
        goto label_23b9a8;
    }
    ctx->pc = 0x23B9A0u;
    {
        const bool branch_taken_0x23b9a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9A0u;
        // 0x23b9a4: 0x26700120  addiu       $s0, $s3, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b9a0) {
            ctx->pc = 0x23B9F4u;
            goto label_23b9f4;
        }
    }
    ctx->pc = 0x23B9A8u;
label_23b9a8:
    // 0x23b9a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b9a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b9ac:
    // 0x23b9ac: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b9acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b9b0:
    // 0x23b9b0: 0x1e0f809  jalr        $t7
label_23b9b4:
    if (ctx->pc == 0x23B9B4u) {
        ctx->pc = 0x23B9B8u;
        goto label_23b9b8;
    }
    ctx->pc = 0x23B9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B9B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B9B0u, 0x23B9B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B9B8u;
label_23b9b8:
    // 0x23b9b8: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x23b9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_23b9bc:
    // 0x23b9bc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b9c0:
    // 0x23b9c0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b9c4:
    // 0x23b9c4: 0x40f809  jalr        $v0
label_23b9c8:
    if (ctx->pc == 0x23B9C8u) {
        ctx->pc = 0x23B9CCu;
        goto label_23b9cc;
    }
    ctx->pc = 0x23B9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B9CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B9C4u, 0x23B9CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B9CCu;
label_23b9cc:
    // 0x23b9cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b9d0:
    if (ctx->pc == 0x23B9D0u) {
        ctx->pc = 0x23B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9CCu;
        // 0x23b9d0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B9D4u;
        goto label_23b9d4;
    }
    ctx->pc = 0x23B9CCu;
    {
        const bool branch_taken_0x23b9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b9cc) {
            ctx->pc = 0x23B9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B9CCu;
            // 0x23b9d0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B9F4u;
            goto label_23b9f4;
        }
    }
    ctx->pc = 0x23B9D4u;
label_23b9d4:
    // 0x23b9d4: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x23b9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_23b9d8:
    // 0x23b9d8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b9dc:
    if (ctx->pc == 0x23B9DCu) {
        ctx->pc = 0x23B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9D8u;
        // 0x23b9dc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B9E0u;
        goto label_23b9e0;
    }
    ctx->pc = 0x23B9D8u;
    {
        const bool branch_taken_0x23b9d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b9d8) {
            ctx->pc = 0x23B9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B9D8u;
            // 0x23b9dc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B9F4u;
            goto label_23b9f4;
        }
    }
    ctx->pc = 0x23B9E0u;
label_23b9e0:
    // 0x23b9e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b9e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b9e4:
    // 0x23b9e4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b9e8:
    // 0x23b9e8: 0x1e0f809  jalr        $t7
label_23b9ec:
    if (ctx->pc == 0x23B9ECu) {
        ctx->pc = 0x23B9F0u;
        goto label_23b9f0;
    }
    ctx->pc = 0x23B9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B9F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B9E8u, 0x23B9F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B9F0u;
label_23b9f0:
    // 0x23b9f0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b9f4:
    // 0x23b9f4: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x23b9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_23b9f8:
    // 0x23b9f8: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b9fc:
    if (ctx->pc == 0x23B9FCu) {
        ctx->pc = 0x23B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9F8u;
        // 0x23b9fc: 0x2670011c  addiu       $s0, $s3, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA00u;
        goto label_23ba00;
    }
    ctx->pc = 0x23B9F8u;
    {
        const bool branch_taken_0x23b9f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9F8u;
        // 0x23b9fc: 0x2670011c  addiu       $s0, $s3, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b9f8) {
            ctx->pc = 0x23BA4Cu;
            goto label_23ba4c;
        }
    }
    ctx->pc = 0x23BA00u;
label_23ba00:
    // 0x23ba00: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ba00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ba04:
    // 0x23ba04: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23ba04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23ba08:
    // 0x23ba08: 0x1e0f809  jalr        $t7
label_23ba0c:
    if (ctx->pc == 0x23BA0Cu) {
        ctx->pc = 0x23BA10u;
        goto label_23ba10;
    }
    ctx->pc = 0x23BA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23BA10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BA08u, 0x23BA10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BA10u;
label_23ba10:
    // 0x23ba10: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x23ba10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_23ba14:
    // 0x23ba14: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23ba14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ba18:
    // 0x23ba18: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23ba1c:
    // 0x23ba1c: 0x40f809  jalr        $v0
label_23ba20:
    if (ctx->pc == 0x23BA20u) {
        ctx->pc = 0x23BA24u;
        goto label_23ba24;
    }
    ctx->pc = 0x23BA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23BA24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BA1Cu, 0x23BA24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BA24u;
label_23ba24:
    // 0x23ba24: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23ba28:
    if (ctx->pc == 0x23BA28u) {
        ctx->pc = 0x23BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA24u;
        // 0x23ba28: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA2Cu;
        goto label_23ba2c;
    }
    ctx->pc = 0x23BA24u;
    {
        const bool branch_taken_0x23ba24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ba24) {
            ctx->pc = 0x23BA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BA24u;
            // 0x23ba28: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BA4Cu;
            goto label_23ba4c;
        }
    }
    ctx->pc = 0x23BA2Cu;
label_23ba2c:
    // 0x23ba2c: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x23ba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_23ba30:
    // 0x23ba30: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23ba34:
    if (ctx->pc == 0x23BA34u) {
        ctx->pc = 0x23BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA30u;
        // 0x23ba34: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA38u;
        goto label_23ba38;
    }
    ctx->pc = 0x23BA30u;
    {
        const bool branch_taken_0x23ba30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba30) {
            ctx->pc = 0x23BA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BA30u;
            // 0x23ba34: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BA4Cu;
            goto label_23ba4c;
        }
    }
    ctx->pc = 0x23BA38u;
label_23ba38:
    // 0x23ba38: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ba38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ba3c:
    // 0x23ba3c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23ba3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23ba40:
    // 0x23ba40: 0x1e0f809  jalr        $t7
label_23ba44:
    if (ctx->pc == 0x23BA44u) {
        ctx->pc = 0x23BA48u;
        goto label_23ba48;
    }
    ctx->pc = 0x23BA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23BA48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BA40u, 0x23BA48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BA48u;
label_23ba48:
    // 0x23ba48: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23ba48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23ba4c:
    // 0x23ba4c: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x23ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_23ba50:
    // 0x23ba50: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23ba54:
    if (ctx->pc == 0x23BA54u) {
        ctx->pc = 0x23BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA50u;
        // 0x23ba54: 0x26700118  addiu       $s0, $s3, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA58u;
        goto label_23ba58;
    }
    ctx->pc = 0x23BA50u;
    {
        const bool branch_taken_0x23ba50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA50u;
        // 0x23ba54: 0x26700118  addiu       $s0, $s3, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ba50) {
            ctx->pc = 0x23BAA4u;
            goto label_23baa4;
        }
    }
    ctx->pc = 0x23BA58u;
label_23ba58:
    // 0x23ba58: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ba58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ba5c:
    // 0x23ba5c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23ba5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23ba60:
    // 0x23ba60: 0x1e0f809  jalr        $t7
label_23ba64:
    if (ctx->pc == 0x23BA64u) {
        ctx->pc = 0x23BA68u;
        goto label_23ba68;
    }
    ctx->pc = 0x23BA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23BA68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BA60u, 0x23BA68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BA68u;
label_23ba68:
    // 0x23ba68: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x23ba68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_23ba6c:
    // 0x23ba6c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23ba6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ba70:
    // 0x23ba70: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23ba74:
    // 0x23ba74: 0x40f809  jalr        $v0
label_23ba78:
    if (ctx->pc == 0x23BA78u) {
        ctx->pc = 0x23BA7Cu;
        goto label_23ba7c;
    }
    ctx->pc = 0x23BA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23BA7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BA74u, 0x23BA7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BA7Cu;
label_23ba7c:
    // 0x23ba7c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23ba80:
    if (ctx->pc == 0x23BA80u) {
        ctx->pc = 0x23BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA7Cu;
        // 0x23ba80: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA84u;
        goto label_23ba84;
    }
    ctx->pc = 0x23BA7Cu;
    {
        const bool branch_taken_0x23ba7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ba7c) {
            ctx->pc = 0x23BA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BA7Cu;
            // 0x23ba80: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BAA4u;
            goto label_23baa4;
        }
    }
    ctx->pc = 0x23BA84u;
label_23ba84:
    // 0x23ba84: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x23ba84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_23ba88:
    // 0x23ba88: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23ba8c:
    if (ctx->pc == 0x23BA8Cu) {
        ctx->pc = 0x23BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA88u;
        // 0x23ba8c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA90u;
        goto label_23ba90;
    }
    ctx->pc = 0x23BA88u;
    {
        const bool branch_taken_0x23ba88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba88) {
            ctx->pc = 0x23BA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BA88u;
            // 0x23ba8c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BAA4u;
            goto label_23baa4;
        }
    }
    ctx->pc = 0x23BA90u;
label_23ba90:
    // 0x23ba90: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ba90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ba94:
    // 0x23ba94: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23ba94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23ba98:
    // 0x23ba98: 0x1e0f809  jalr        $t7
label_23ba9c:
    if (ctx->pc == 0x23BA9Cu) {
        ctx->pc = 0x23BAA0u;
        goto label_23baa0;
    }
    ctx->pc = 0x23BA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23BAA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BA98u, 0x23BAA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BAA0u;
label_23baa0:
    // 0x23baa0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23baa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23baa4:
    // 0x23baa4: 0x26700008  addiu       $s0, $s3, 0x8
    ctx->pc = 0x23baa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_23baa8:
    // 0x23baa8: 0xc08eebc  jal         func_23BAF0
label_23baac:
    if (ctx->pc == 0x23BAACu) {
        ctx->pc = 0x23BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAA8u;
        // 0x23baac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BAB0u;
        goto label_23bab0;
    }
    ctx->pc = 0x23BAA8u;
    SET_GPR_U32(ctx, 31, 0x23BAB0u);
    ctx->pc = 0x23BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BAA8u;
    // 0x23baac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BAF0u, 0x23BAA8u, 0x23BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BAB0u;
label_23bab0:
    // 0x23bab0: 0xc089c6e  jal         func_2271B8
label_23bab4:
    if (ctx->pc == 0x23BAB4u) {
        ctx->pc = 0x23BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAB0u;
        // 0x23bab4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BAB8u;
        goto label_23bab8;
    }
    ctx->pc = 0x23BAB0u;
    SET_GPR_U32(ctx, 31, 0x23BAB8u);
    ctx->pc = 0x23BAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BAB0u;
    // 0x23bab4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23BAB0u, 0x23BAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BAB8u;
label_23bab8:
    // 0x23bab8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23bab8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_23babc:
    // 0x23babc: 0x2664fffc  addiu       $a0, $s3, -0x4
    ctx->pc = 0x23babcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
label_23bac0:
    // 0x23bac0: 0x25ef84a8  addiu       $t7, $t7, -0x7B58
    ctx->pc = 0x23bac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935720));
label_23bac4:
    // 0x23bac4: 0xc089c6e  jal         func_2271B8
label_23bac8:
    if (ctx->pc == 0x23BAC8u) {
        ctx->pc = 0x23BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAC4u;
        // 0x23bac8: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BACCu;
        goto label_23bacc;
    }
    ctx->pc = 0x23BAC4u;
    SET_GPR_U32(ctx, 31, 0x23BACCu);
    ctx->pc = 0x23BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BAC4u;
    // 0x23bac8: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23BAC4u, 0x23BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BACCu;
label_23bacc:
    // 0x23bacc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23baccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23bad0:
    // 0x23bad0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x23bad0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23bad4:
    // 0x23bad4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x23bad4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23bad8:
    // 0x23bad8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x23bad8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_23badc:
    // 0x23badc: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x23badcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23bae0:
    // 0x23bae0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x23bae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23bae4:
    // 0x23bae4: 0x3e00008  jr          $ra
label_23bae8:
    if (ctx->pc == 0x23BAE8u) {
        ctx->pc = 0x23BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAE4u;
        // 0x23bae8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BAECu;
        goto label_23baec;
    }
    ctx->pc = 0x23BAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAE4u;
        // 0x23bae8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BAECu;
label_23baec:
    // 0x23baec: 0x0  nop
    ctx->pc = 0x23baecu;
    // NOP
    ctx->pc = 0x23baf0u;
}
