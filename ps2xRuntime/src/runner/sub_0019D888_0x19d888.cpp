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

// Function: sub_0019D888
// Address: 0x19d888 - 0x19dad8
void sub_0019D888_0x19d888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D888_0x19d888");
#endif

    switch (ctx->pc) {
        case 0x19d888u: goto label_19d888;
        case 0x19d88cu: goto label_19d88c;
        case 0x19d890u: goto label_19d890;
        case 0x19d894u: goto label_19d894;
        case 0x19d898u: goto label_19d898;
        case 0x19d89cu: goto label_19d89c;
        case 0x19d8a0u: goto label_19d8a0;
        case 0x19d8a4u: goto label_19d8a4;
        case 0x19d8a8u: goto label_19d8a8;
        case 0x19d8acu: goto label_19d8ac;
        case 0x19d8b0u: goto label_19d8b0;
        case 0x19d8b4u: goto label_19d8b4;
        case 0x19d8b8u: goto label_19d8b8;
        case 0x19d8bcu: goto label_19d8bc;
        case 0x19d8c0u: goto label_19d8c0;
        case 0x19d8c4u: goto label_19d8c4;
        case 0x19d8c8u: goto label_19d8c8;
        case 0x19d8ccu: goto label_19d8cc;
        case 0x19d8d0u: goto label_19d8d0;
        case 0x19d8d4u: goto label_19d8d4;
        case 0x19d8d8u: goto label_19d8d8;
        case 0x19d8dcu: goto label_19d8dc;
        case 0x19d8e0u: goto label_19d8e0;
        case 0x19d8e4u: goto label_19d8e4;
        case 0x19d8e8u: goto label_19d8e8;
        case 0x19d8ecu: goto label_19d8ec;
        case 0x19d8f0u: goto label_19d8f0;
        case 0x19d8f4u: goto label_19d8f4;
        case 0x19d8f8u: goto label_19d8f8;
        case 0x19d8fcu: goto label_19d8fc;
        case 0x19d900u: goto label_19d900;
        case 0x19d904u: goto label_19d904;
        case 0x19d908u: goto label_19d908;
        case 0x19d90cu: goto label_19d90c;
        case 0x19d910u: goto label_19d910;
        case 0x19d914u: goto label_19d914;
        case 0x19d918u: goto label_19d918;
        case 0x19d91cu: goto label_19d91c;
        case 0x19d920u: goto label_19d920;
        case 0x19d924u: goto label_19d924;
        case 0x19d928u: goto label_19d928;
        case 0x19d92cu: goto label_19d92c;
        case 0x19d930u: goto label_19d930;
        case 0x19d934u: goto label_19d934;
        case 0x19d938u: goto label_19d938;
        case 0x19d93cu: goto label_19d93c;
        case 0x19d940u: goto label_19d940;
        case 0x19d944u: goto label_19d944;
        case 0x19d948u: goto label_19d948;
        case 0x19d94cu: goto label_19d94c;
        case 0x19d950u: goto label_19d950;
        case 0x19d954u: goto label_19d954;
        case 0x19d958u: goto label_19d958;
        case 0x19d95cu: goto label_19d95c;
        case 0x19d960u: goto label_19d960;
        case 0x19d964u: goto label_19d964;
        case 0x19d968u: goto label_19d968;
        case 0x19d96cu: goto label_19d96c;
        case 0x19d970u: goto label_19d970;
        case 0x19d974u: goto label_19d974;
        case 0x19d978u: goto label_19d978;
        case 0x19d97cu: goto label_19d97c;
        case 0x19d980u: goto label_19d980;
        case 0x19d984u: goto label_19d984;
        case 0x19d988u: goto label_19d988;
        case 0x19d98cu: goto label_19d98c;
        case 0x19d990u: goto label_19d990;
        case 0x19d994u: goto label_19d994;
        case 0x19d998u: goto label_19d998;
        case 0x19d99cu: goto label_19d99c;
        case 0x19d9a0u: goto label_19d9a0;
        case 0x19d9a4u: goto label_19d9a4;
        case 0x19d9a8u: goto label_19d9a8;
        case 0x19d9acu: goto label_19d9ac;
        case 0x19d9b0u: goto label_19d9b0;
        case 0x19d9b4u: goto label_19d9b4;
        case 0x19d9b8u: goto label_19d9b8;
        case 0x19d9bcu: goto label_19d9bc;
        case 0x19d9c0u: goto label_19d9c0;
        case 0x19d9c4u: goto label_19d9c4;
        case 0x19d9c8u: goto label_19d9c8;
        case 0x19d9ccu: goto label_19d9cc;
        case 0x19d9d0u: goto label_19d9d0;
        case 0x19d9d4u: goto label_19d9d4;
        case 0x19d9d8u: goto label_19d9d8;
        case 0x19d9dcu: goto label_19d9dc;
        case 0x19d9e0u: goto label_19d9e0;
        case 0x19d9e4u: goto label_19d9e4;
        case 0x19d9e8u: goto label_19d9e8;
        case 0x19d9ecu: goto label_19d9ec;
        case 0x19d9f0u: goto label_19d9f0;
        case 0x19d9f4u: goto label_19d9f4;
        case 0x19d9f8u: goto label_19d9f8;
        case 0x19d9fcu: goto label_19d9fc;
        case 0x19da00u: goto label_19da00;
        case 0x19da04u: goto label_19da04;
        case 0x19da08u: goto label_19da08;
        case 0x19da0cu: goto label_19da0c;
        case 0x19da10u: goto label_19da10;
        case 0x19da14u: goto label_19da14;
        case 0x19da18u: goto label_19da18;
        case 0x19da1cu: goto label_19da1c;
        case 0x19da20u: goto label_19da20;
        case 0x19da24u: goto label_19da24;
        case 0x19da28u: goto label_19da28;
        case 0x19da2cu: goto label_19da2c;
        case 0x19da30u: goto label_19da30;
        case 0x19da34u: goto label_19da34;
        case 0x19da38u: goto label_19da38;
        case 0x19da3cu: goto label_19da3c;
        case 0x19da40u: goto label_19da40;
        case 0x19da44u: goto label_19da44;
        case 0x19da48u: goto label_19da48;
        case 0x19da4cu: goto label_19da4c;
        case 0x19da50u: goto label_19da50;
        case 0x19da54u: goto label_19da54;
        case 0x19da58u: goto label_19da58;
        case 0x19da5cu: goto label_19da5c;
        case 0x19da60u: goto label_19da60;
        case 0x19da64u: goto label_19da64;
        case 0x19da68u: goto label_19da68;
        case 0x19da6cu: goto label_19da6c;
        case 0x19da70u: goto label_19da70;
        case 0x19da74u: goto label_19da74;
        case 0x19da78u: goto label_19da78;
        case 0x19da7cu: goto label_19da7c;
        case 0x19da80u: goto label_19da80;
        case 0x19da84u: goto label_19da84;
        case 0x19da88u: goto label_19da88;
        case 0x19da8cu: goto label_19da8c;
        case 0x19da90u: goto label_19da90;
        case 0x19da94u: goto label_19da94;
        case 0x19da98u: goto label_19da98;
        case 0x19da9cu: goto label_19da9c;
        case 0x19daa0u: goto label_19daa0;
        case 0x19daa4u: goto label_19daa4;
        case 0x19daa8u: goto label_19daa8;
        case 0x19daacu: goto label_19daac;
        case 0x19dab0u: goto label_19dab0;
        case 0x19dab4u: goto label_19dab4;
        case 0x19dab8u: goto label_19dab8;
        case 0x19dabcu: goto label_19dabc;
        case 0x19dac0u: goto label_19dac0;
        case 0x19dac4u: goto label_19dac4;
        case 0x19dac8u: goto label_19dac8;
        case 0x19daccu: goto label_19dacc;
        case 0x19dad0u: goto label_19dad0;
        case 0x19dad4u: goto label_19dad4;
        default: break;
    }

    ctx->pc = 0x19d888u;

label_19d888:
    // 0x19d888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19d888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19d88c:
    // 0x19d88c: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x19d88cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19d890:
    // 0x19d890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19d890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19d894:
    // 0x19d894: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19d894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19d898:
    // 0x19d898: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x19d898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19d89c:
    // 0x19d89c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19d89cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_19d8a0:
    // 0x19d8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19d8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19d8a4:
    // 0x19d8a4: 0x24842ac0  addiu       $a0, $a0, 0x2AC0
    ctx->pc = 0x19d8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10944));
label_19d8a8:
    // 0x19d8a8: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x19d8a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_19d8ac:
    // 0x19d8ac: 0x806763a  j           func_19D8E8
label_19d8b0:
    if (ctx->pc == 0x19D8B0u) {
        ctx->pc = 0x19D8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8ACu;
        // 0x19d8b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D8B4u;
        goto label_19d8b4;
    }
    ctx->pc = 0x19D8ACu;
    ctx->pc = 0x19D8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D8ACu;
    // 0x19d8b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D8E8u;
    goto label_19d8e8;
    ctx->pc = 0x19D8B4u;
label_19d8b4:
    // 0x19d8b4: 0x0  nop
    ctx->pc = 0x19d8b4u;
    // NOP
label_19d8b8:
    // 0x19d8b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19d8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19d8bc:
    // 0x19d8bc: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x19d8bcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19d8c0:
    // 0x19d8c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19d8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19d8c4:
    // 0x19d8c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19d8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19d8c8:
    // 0x19d8c8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x19d8c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19d8cc:
    // 0x19d8cc: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19d8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_19d8d0:
    // 0x19d8d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19d8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19d8d4:
    // 0x19d8d4: 0x24842b00  addiu       $a0, $a0, 0x2B00
    ctx->pc = 0x19d8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11008));
label_19d8d8:
    // 0x19d8d8: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x19d8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_19d8dc:
    // 0x19d8dc: 0x806763a  j           func_19D8E8
label_19d8e0:
    if (ctx->pc == 0x19D8E0u) {
        ctx->pc = 0x19D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8DCu;
        // 0x19d8e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D8E4u;
        goto label_19d8e4;
    }
    ctx->pc = 0x19D8DCu;
    ctx->pc = 0x19D8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D8DCu;
    // 0x19d8e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D8E8u;
    goto label_19d8e8;
    ctx->pc = 0x19D8E4u;
label_19d8e4:
    // 0x19d8e4: 0x0  nop
    ctx->pc = 0x19d8e4u;
    // NOP
label_19d8e8:
    // 0x19d8e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19d8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19d8ec:
    // 0x19d8ec: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19d8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19d8f0:
    // 0x19d8f0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x19d8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_19d8f4:
    // 0x19d8f4: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x19d8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
label_19d8f8:
    // 0x19d8f8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x19d8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_19d8fc:
    // 0x19d8fc: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x19d8fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_19d900:
    // 0x19d900: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x19d900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_19d904:
    // 0x19d904: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19d904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19d908:
    // 0x19d908: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x19d908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_19d90c:
    // 0x19d90c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x19d90cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19d910:
    // 0x19d910: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19d910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_19d914:
    // 0x19d914: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x19d914u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19d918:
    // 0x19d918: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x19d918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_19d91c:
    // 0x19d91c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x19d91cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19d920:
    // 0x19d920: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19d920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_19d924:
    // 0x19d924: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x19d924u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d928:
    // 0x19d928: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x19d928u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_19d92c:
    // 0x19d92c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x19d92cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19d930:
    // 0x19d930: 0x11e00061  beqz        $t7, . + 4 + (0x61 << 2)
label_19d934:
    if (ctx->pc == 0x19D934u) {
        ctx->pc = 0x19D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D930u;
        // 0x19d934: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D938u;
        goto label_19d938;
    }
    ctx->pc = 0x19D930u;
    {
        const bool branch_taken_0x19d930 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D930u;
        // 0x19d934: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d930) {
            ctx->pc = 0x19DAB8u;
            goto label_19dab8;
        }
    }
    ctx->pc = 0x19D938u;
label_19d938:
    // 0x19d938: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x19d938u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_19d93c:
    // 0x19d93c: 0x2d8f0004  sltiu       $t7, $t4, 0x4
    ctx->pc = 0x19d93cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19d940:
    // 0x19d940: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_19d944:
    if (ctx->pc == 0x19D944u) {
        ctx->pc = 0x19D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D940u;
        // 0x19d944: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D948u;
        goto label_19d948;
    }
    ctx->pc = 0x19D940u;
    {
        const bool branch_taken_0x19d940 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D940u;
        // 0x19d944: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d940) {
            ctx->pc = 0x19D92Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d92c;
        }
    }
    ctx->pc = 0x19D948u;
label_19d948:
    // 0x19d948: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x19d948u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d94c:
    // 0x19d94c: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x19d94cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_19d950:
    // 0x19d950: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19d950u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19d954:
    // 0x19d954: 0x25d33c40  addiu       $s3, $t6, 0x3C40
    ctx->pc = 0x19d954u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
label_19d958:
    // 0x19d958: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x19d958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
label_19d95c:
    // 0x19d95c: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x19d95cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19d960:
    // 0x19d960: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x19d960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_19d964:
    // 0x19d964: 0xc0660b2  jal         func_1982C8
label_19d968:
    if (ctx->pc == 0x19D968u) {
        ctx->pc = 0x19D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D964u;
        // 0x19d968: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D96Cu;
        goto label_19d96c;
    }
    ctx->pc = 0x19D964u;
    SET_GPR_U32(ctx, 31, 0x19D96Cu);
    ctx->pc = 0x19D968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D964u;
    // 0x19d968: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x19D964u, 0x19D96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D96Cu;
label_19d96c:
    // 0x19d96c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x19d96cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19d970:
    // 0x19d970: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19d974:
    // 0x19d974: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x19d974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_19d978:
    // 0x19d978: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x19d978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_19d97c:
    // 0x19d97c: 0x40f809  jalr        $v0
label_19d980:
    if (ctx->pc == 0x19D980u) {
        ctx->pc = 0x19D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D97Cu;
        // 0x19d980: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D984u;
        goto label_19d984;
    }
    ctx->pc = 0x19D97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19D984u);
        ctx->pc = 0x19D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D97Cu;
        // 0x19d980: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D97Cu, 0x19D984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D984u;
label_19d984:
    // 0x19d984: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19d984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19d988:
    // 0x19d988: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19d988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19d98c:
    // 0x19d98c: 0xc067798  jal         func_19DE60
label_19d990:
    if (ctx->pc == 0x19D990u) {
        ctx->pc = 0x19D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D98Cu;
        // 0x19d990: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D994u;
        goto label_19d994;
    }
    ctx->pc = 0x19D98Cu;
    SET_GPR_U32(ctx, 31, 0x19D994u);
    ctx->pc = 0x19D990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D98Cu;
    // 0x19d990: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE60u, 0x19D98Cu, 0x19D994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D994u;
label_19d994:
    // 0x19d994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19d994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19d998:
    // 0x19d998: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19d998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19d99c:
    // 0x19d99c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x19d99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19d9a0:
    // 0x19d9a0: 0xc0676b6  jal         func_19DAD8
label_19d9a4:
    if (ctx->pc == 0x19D9A4u) {
        ctx->pc = 0x19D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D9A0u;
        // 0x19d9a4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D9A8u;
        goto label_19d9a8;
    }
    ctx->pc = 0x19D9A0u;
    SET_GPR_U32(ctx, 31, 0x19D9A8u);
    ctx->pc = 0x19D9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D9A0u;
    // 0x19d9a4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DAD8u, 0x19D9A0u, 0x19D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D9A8u;
label_19d9a8:
    // 0x19d9a8: 0x3c0e6000  lui         $t6, 0x6000
    ctx->pc = 0x19d9a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24576 << 16));
label_19d9ac:
    // 0x19d9ac: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x19d9acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d9b0:
    // 0x19d9b0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x19d9b0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_19d9b4:
    // 0x19d9b4: 0x7c4e0000  sq          $t6, 0x0($v0)
    ctx->pc = 0x19d9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 14));
label_19d9b8:
    // 0x19d9b8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x19d9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19d9bc:
    // 0x19d9bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19d9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19d9c0:
    // 0x19d9c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x19d9c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d9c4:
    // 0x19d9c4: 0xc067808  jal         func_19E020
label_19d9c8:
    if (ctx->pc == 0x19D9C8u) {
        ctx->pc = 0x19D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D9C4u;
        // 0x19d9c8: 0x24500010  addiu       $s0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D9CCu;
        goto label_19d9cc;
    }
    ctx->pc = 0x19D9C4u;
    SET_GPR_U32(ctx, 31, 0x19D9CCu);
    ctx->pc = 0x19D9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D9C4u;
    // 0x19d9c8: 0x24500010  addiu       $s0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E020u, 0x19D9C4u, 0x19D9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D9CCu;
label_19d9cc:
    // 0x19d9cc: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x19d9ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19d9d0:
    // 0x19d9d0: 0x2128823  subu        $s1, $s0, $s2
    ctx->pc = 0x19d9d0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_19d9d4:
    // 0x19d9d4: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
label_19d9d8:
    if (ctx->pc == 0x19D9D8u) {
        ctx->pc = 0x19D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D9D4u;
        // 0x19d9d8: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D9DCu;
        goto label_19d9dc;
    }
    ctx->pc = 0x19D9D4u;
    {
        const bool branch_taken_0x19d9d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D9D4u;
        // 0x19d9d8: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d9d4) {
            ctx->pc = 0x19DA50u;
            goto label_19da50;
        }
    }
    ctx->pc = 0x19D9DCu;
label_19d9dc:
    // 0x19d9dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19d9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19d9e0:
    // 0x19d9e0: 0x25ef3c80  addiu       $t7, $t7, 0x3C80
    ctx->pc = 0x19d9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
label_19d9e4:
    // 0x19d9e4: 0x8df00014  lw          $s0, 0x14($t7)
    ctx->pc = 0x19d9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_19d9e8:
    // 0x19d9e8: 0x2117021  addu        $t6, $s0, $s1
    ctx->pc = 0x19d9e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_19d9ec:
    // 0x19d9ec: 0xc06ca38  jal         func_1B28E0
label_19d9f0:
    if (ctx->pc == 0x19D9F0u) {
        ctx->pc = 0x19D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D9ECu;
        // 0x19d9f0: 0xadee0014  sw          $t6, 0x14($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D9F4u;
        goto label_19d9f4;
    }
    ctx->pc = 0x19D9ECu;
    SET_GPR_U32(ctx, 31, 0x19D9F4u);
    ctx->pc = 0x19D9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D9ECu;
    // 0x19d9f0: 0xadee0014  sw          $t6, 0x14($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19D9ECu, 0x19D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D9F4u;
label_19d9f4:
    // 0x19d9f4: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19d9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19d9f8:
    // 0x19d9f8: 0x116102  srl         $t4, $s1, 4
    ctx->pc = 0x19d9f8u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
label_19d9fc:
    // 0x19d9fc: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x19d9fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
label_19da00:
    // 0x19da00: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x19da00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
label_19da04:
    // 0x19da04: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x19da04u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
label_19da08:
    // 0x19da08: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x19da08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_19da0c:
    // 0x19da0c: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x19da0cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_19da10:
    // 0x19da10: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x19da10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
label_19da14:
    // 0x19da14: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x19da14u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
label_19da18:
    // 0x19da18: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19da18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19da1c:
    // 0x19da1c: 0xadb00000  sw          $s0, 0x0($t5)
    ctx->pc = 0x19da1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 16));
label_19da20:
    // 0x19da20: 0x324c3fff  andi        $t4, $s2, 0x3FFF
    ctx->pc = 0x19da20u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
label_19da24:
    // 0x19da24: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x19da24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
label_19da28:
    // 0x19da28: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x19da28u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_19da2c:
    // 0x19da2c: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x19da2cu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12)); // MMIO: 0x1000d080
label_19da30:
    // 0x19da30: 0x240d0100  addiu       $t5, $zero, 0x100
    ctx->pc = 0x19da30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_19da34:
    // 0x19da34: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x19da34u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
label_19da38:
    // 0x19da38: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x19da38u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13)); // MMIO: 0x1000e010
label_19da3c:
    // 0x19da3c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19da3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19da40:
    // 0x19da40: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x19da40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
label_19da44:
    // 0x19da44: 0xae720008  sw          $s2, 0x8($s3)
    ctx->pc = 0x19da44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 18));
label_19da48:
    // 0x19da48: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x19da48u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13)); // MMIO: 0x1000d000
label_19da4c:
    // 0x19da4c: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x19da4cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19da50:
    // 0x19da50: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x19da50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_19da54:
    // 0x19da54: 0x164f0014  bne         $s2, $t7, . + 4 + (0x14 << 2)
label_19da58:
    if (ctx->pc == 0x19DA58u) {
        ctx->pc = 0x19DA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DA54u;
        // 0x19da58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DA5Cu;
        goto label_19da5c;
    }
    ctx->pc = 0x19DA54u;
    {
        const bool branch_taken_0x19da54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x19DA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DA54u;
        // 0x19da58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19da54) {
            ctx->pc = 0x19DAA8u;
            goto label_19daa8;
        }
    }
    ctx->pc = 0x19DA5Cu;
label_19da5c:
    // 0x19da5c: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x19da5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
label_19da60:
    // 0x19da60: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x19da60u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_19da64:
    // 0x19da64: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19da64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19da68:
    // 0x19da68: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x19da68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
label_19da6c:
    // 0x19da6c: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x19da6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
label_19da70:
    // 0x19da70: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19da70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_19da74:
    // 0x19da74: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
label_19da78:
    if (ctx->pc == 0x19DA78u) {
        ctx->pc = 0x19DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DA74u;
        // 0x19da78: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DA7Cu;
        goto label_19da7c;
    }
    ctx->pc = 0x19DA74u;
    {
        const bool branch_taken_0x19da74 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x19DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DA74u;
        // 0x19da78: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19da74) {
            ctx->pc = 0x19DA84u;
            goto label_19da84;
        }
    }
    ctx->pc = 0x19DA7Cu;
label_19da7c:
    // 0x19da7c: 0xc06ca38  jal         func_1B28E0
label_19da80:
    if (ctx->pc == 0x19DA80u) {
        ctx->pc = 0x19DA84u;
        goto label_19da84;
    }
    ctx->pc = 0x19DA7Cu;
    SET_GPR_U32(ctx, 31, 0x19DA84u);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19DA7Cu, 0x19DA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA84u;
label_19da84:
    // 0x19da84: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x19da84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19da88:
    // 0x19da88: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x19da88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19da8c:
    // 0x19da8c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x19da8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19da90:
    // 0x19da90: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x19da90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19da94:
    // 0x19da94: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x19da94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19da98:
    // 0x19da98: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x19da98u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_19da9c:
    // 0x19da9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19da9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19daa0:
    // 0x19daa0: 0x3e00008  jr          $ra
label_19daa4:
    if (ctx->pc == 0x19DAA4u) {
        ctx->pc = 0x19DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DAA0u;
        // 0x19daa4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DAA8u;
        goto label_19daa8;
    }
    ctx->pc = 0x19DAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DAA0u;
        // 0x19daa4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DAA8u;
label_19daa8:
    // 0x19daa8: 0xc0928ba  jal         func_24A2E8
label_19daac:
    if (ctx->pc == 0x19DAACu) {
        ctx->pc = 0x19DAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DAA8u;
        // 0x19daac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DAB0u;
        goto label_19dab0;
    }
    ctx->pc = 0x19DAA8u;
    SET_GPR_U32(ctx, 31, 0x19DAB0u);
    ctx->pc = 0x19DAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DAA8u;
    // 0x19daac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2E8u, 0x19DAA8u, 0x19DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DAB0u;
label_19dab0:
    // 0x19dab0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_19dab4:
    if (ctx->pc == 0x19DAB4u) {
        ctx->pc = 0x19DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DAB0u;
        // 0x19dab4: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DAB8u;
        goto label_19dab8;
    }
    ctx->pc = 0x19DAB0u;
    {
        const bool branch_taken_0x19dab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DAB0u;
        // 0x19dab4: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dab0) {
            ctx->pc = 0x19DA68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19da68;
        }
    }
    ctx->pc = 0x19DAB8u;
label_19dab8:
    // 0x19dab8: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x19dab8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
label_19dabc:
    // 0x19dabc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19dabcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19dac0:
    // 0x19dac0: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x19dac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_19dac4:
    // 0x19dac4: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x19dac4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
label_19dac8:
    // 0x19dac8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19dac8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_19dacc:
    // 0x19dacc: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
label_19dad0:
    if (ctx->pc == 0x19DAD0u) {
        ctx->pc = 0x19DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DACCu;
        // 0x19dad0: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DAD4u;
        goto label_19dad4;
    }
    ctx->pc = 0x19DACCu;
    {
        const bool branch_taken_0x19dacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DACCu;
        // 0x19dad0: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dacc) {
            ctx->pc = 0x19D94Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d94c;
        }
    }
    ctx->pc = 0x19DAD4u;
label_19dad4:
    // 0x19dad4: 0x0  nop
    ctx->pc = 0x19dad4u;
    // NOP
    ctx->pc = 0x19dad8u;
}
