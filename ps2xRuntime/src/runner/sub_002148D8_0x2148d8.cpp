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

// Function: sub_002148D8
// Address: 0x2148d8 - 0x214b80
void sub_002148D8_0x2148d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002148D8_0x2148d8");
#endif

    switch (ctx->pc) {
        case 0x2148d8u: goto label_2148d8;
        case 0x2148dcu: goto label_2148dc;
        case 0x2148e0u: goto label_2148e0;
        case 0x2148e4u: goto label_2148e4;
        case 0x2148e8u: goto label_2148e8;
        case 0x2148ecu: goto label_2148ec;
        case 0x2148f0u: goto label_2148f0;
        case 0x2148f4u: goto label_2148f4;
        case 0x2148f8u: goto label_2148f8;
        case 0x2148fcu: goto label_2148fc;
        case 0x214900u: goto label_214900;
        case 0x214904u: goto label_214904;
        case 0x214908u: goto label_214908;
        case 0x21490cu: goto label_21490c;
        case 0x214910u: goto label_214910;
        case 0x214914u: goto label_214914;
        case 0x214918u: goto label_214918;
        case 0x21491cu: goto label_21491c;
        case 0x214920u: goto label_214920;
        case 0x214924u: goto label_214924;
        case 0x214928u: goto label_214928;
        case 0x21492cu: goto label_21492c;
        case 0x214930u: goto label_214930;
        case 0x214934u: goto label_214934;
        case 0x214938u: goto label_214938;
        case 0x21493cu: goto label_21493c;
        case 0x214940u: goto label_214940;
        case 0x214944u: goto label_214944;
        case 0x214948u: goto label_214948;
        case 0x21494cu: goto label_21494c;
        case 0x214950u: goto label_214950;
        case 0x214954u: goto label_214954;
        case 0x214958u: goto label_214958;
        case 0x21495cu: goto label_21495c;
        case 0x214960u: goto label_214960;
        case 0x214964u: goto label_214964;
        case 0x214968u: goto label_214968;
        case 0x21496cu: goto label_21496c;
        case 0x214970u: goto label_214970;
        case 0x214974u: goto label_214974;
        case 0x214978u: goto label_214978;
        case 0x21497cu: goto label_21497c;
        case 0x214980u: goto label_214980;
        case 0x214984u: goto label_214984;
        case 0x214988u: goto label_214988;
        case 0x21498cu: goto label_21498c;
        case 0x214990u: goto label_214990;
        case 0x214994u: goto label_214994;
        case 0x214998u: goto label_214998;
        case 0x21499cu: goto label_21499c;
        case 0x2149a0u: goto label_2149a0;
        case 0x2149a4u: goto label_2149a4;
        case 0x2149a8u: goto label_2149a8;
        case 0x2149acu: goto label_2149ac;
        case 0x2149b0u: goto label_2149b0;
        case 0x2149b4u: goto label_2149b4;
        case 0x2149b8u: goto label_2149b8;
        case 0x2149bcu: goto label_2149bc;
        case 0x2149c0u: goto label_2149c0;
        case 0x2149c4u: goto label_2149c4;
        case 0x2149c8u: goto label_2149c8;
        case 0x2149ccu: goto label_2149cc;
        case 0x2149d0u: goto label_2149d0;
        case 0x2149d4u: goto label_2149d4;
        case 0x2149d8u: goto label_2149d8;
        case 0x2149dcu: goto label_2149dc;
        case 0x2149e0u: goto label_2149e0;
        case 0x2149e4u: goto label_2149e4;
        case 0x2149e8u: goto label_2149e8;
        case 0x2149ecu: goto label_2149ec;
        case 0x2149f0u: goto label_2149f0;
        case 0x2149f4u: goto label_2149f4;
        case 0x2149f8u: goto label_2149f8;
        case 0x2149fcu: goto label_2149fc;
        case 0x214a00u: goto label_214a00;
        case 0x214a04u: goto label_214a04;
        case 0x214a08u: goto label_214a08;
        case 0x214a0cu: goto label_214a0c;
        case 0x214a10u: goto label_214a10;
        case 0x214a14u: goto label_214a14;
        case 0x214a18u: goto label_214a18;
        case 0x214a1cu: goto label_214a1c;
        case 0x214a20u: goto label_214a20;
        case 0x214a24u: goto label_214a24;
        case 0x214a28u: goto label_214a28;
        case 0x214a2cu: goto label_214a2c;
        case 0x214a30u: goto label_214a30;
        case 0x214a34u: goto label_214a34;
        case 0x214a38u: goto label_214a38;
        case 0x214a3cu: goto label_214a3c;
        case 0x214a40u: goto label_214a40;
        case 0x214a44u: goto label_214a44;
        case 0x214a48u: goto label_214a48;
        case 0x214a4cu: goto label_214a4c;
        case 0x214a50u: goto label_214a50;
        case 0x214a54u: goto label_214a54;
        case 0x214a58u: goto label_214a58;
        case 0x214a5cu: goto label_214a5c;
        case 0x214a60u: goto label_214a60;
        case 0x214a64u: goto label_214a64;
        case 0x214a68u: goto label_214a68;
        case 0x214a6cu: goto label_214a6c;
        case 0x214a70u: goto label_214a70;
        case 0x214a74u: goto label_214a74;
        case 0x214a78u: goto label_214a78;
        case 0x214a7cu: goto label_214a7c;
        case 0x214a80u: goto label_214a80;
        case 0x214a84u: goto label_214a84;
        case 0x214a88u: goto label_214a88;
        case 0x214a8cu: goto label_214a8c;
        case 0x214a90u: goto label_214a90;
        case 0x214a94u: goto label_214a94;
        case 0x214a98u: goto label_214a98;
        case 0x214a9cu: goto label_214a9c;
        case 0x214aa0u: goto label_214aa0;
        case 0x214aa4u: goto label_214aa4;
        case 0x214aa8u: goto label_214aa8;
        case 0x214aacu: goto label_214aac;
        case 0x214ab0u: goto label_214ab0;
        case 0x214ab4u: goto label_214ab4;
        case 0x214ab8u: goto label_214ab8;
        case 0x214abcu: goto label_214abc;
        case 0x214ac0u: goto label_214ac0;
        case 0x214ac4u: goto label_214ac4;
        case 0x214ac8u: goto label_214ac8;
        case 0x214accu: goto label_214acc;
        case 0x214ad0u: goto label_214ad0;
        case 0x214ad4u: goto label_214ad4;
        case 0x214ad8u: goto label_214ad8;
        case 0x214adcu: goto label_214adc;
        case 0x214ae0u: goto label_214ae0;
        case 0x214ae4u: goto label_214ae4;
        case 0x214ae8u: goto label_214ae8;
        case 0x214aecu: goto label_214aec;
        case 0x214af0u: goto label_214af0;
        case 0x214af4u: goto label_214af4;
        case 0x214af8u: goto label_214af8;
        case 0x214afcu: goto label_214afc;
        case 0x214b00u: goto label_214b00;
        case 0x214b04u: goto label_214b04;
        case 0x214b08u: goto label_214b08;
        case 0x214b0cu: goto label_214b0c;
        case 0x214b10u: goto label_214b10;
        case 0x214b14u: goto label_214b14;
        case 0x214b18u: goto label_214b18;
        case 0x214b1cu: goto label_214b1c;
        case 0x214b20u: goto label_214b20;
        case 0x214b24u: goto label_214b24;
        case 0x214b28u: goto label_214b28;
        case 0x214b2cu: goto label_214b2c;
        case 0x214b30u: goto label_214b30;
        case 0x214b34u: goto label_214b34;
        case 0x214b38u: goto label_214b38;
        case 0x214b3cu: goto label_214b3c;
        case 0x214b40u: goto label_214b40;
        case 0x214b44u: goto label_214b44;
        case 0x214b48u: goto label_214b48;
        case 0x214b4cu: goto label_214b4c;
        case 0x214b50u: goto label_214b50;
        case 0x214b54u: goto label_214b54;
        case 0x214b58u: goto label_214b58;
        case 0x214b5cu: goto label_214b5c;
        case 0x214b60u: goto label_214b60;
        case 0x214b64u: goto label_214b64;
        case 0x214b68u: goto label_214b68;
        case 0x214b6cu: goto label_214b6c;
        case 0x214b70u: goto label_214b70;
        case 0x214b74u: goto label_214b74;
        case 0x214b78u: goto label_214b78;
        case 0x214b7cu: goto label_214b7c;
        default: break;
    }

    ctx->pc = 0x2148d8u;

label_2148d8:
    // 0x2148d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2148d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2148dc:
    // 0x2148dc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x2148dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_2148e0:
    // 0x2148e0: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x2148e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_2148e4:
    // 0x2148e4: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x2148e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_2148e8:
    // 0x2148e8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2148e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_2148ec:
    // 0x2148ec: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2148ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2148f0:
    // 0x2148f0: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x2148f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_2148f4:
    // 0x2148f4: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x2148f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_2148f8:
    // 0x2148f8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x2148f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_2148fc:
    // 0x2148fc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x2148fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_214900:
    // 0x214900: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x214900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_214904:
    // 0x214904: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x214904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_214908:
    // 0x214908: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_21490c:
    // 0x21490c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x21490cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10001010
label_214910:
    // 0x214910: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x214910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_214914:
    // 0x214914: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
label_214918:
    if (ctx->pc == 0x214918u) {
        ctx->pc = 0x214918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214914u;
        // 0x214918: 0x3c150034  lui         $s5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21491Cu;
        goto label_21491c;
    }
    ctx->pc = 0x214914u;
    {
        const bool branch_taken_0x214914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214914u;
        // 0x214918: 0x3c150034  lui         $s5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214914) {
            ctx->pc = 0x214A88u;
            goto label_214a88;
        }
    }
    ctx->pc = 0x21491Cu;
label_21491c:
    // 0x21491c: 0x26a25528  addiu       $v0, $s5, 0x5528
    ctx->pc = 0x21491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 21800));
label_214920:
    // 0x214920: 0x8c500018  lw          $s0, 0x18($v0)
    ctx->pc = 0x214920u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_214924:
    // 0x214924: 0x12000058  beqz        $s0, . + 4 + (0x58 << 2)
label_214928:
    if (ctx->pc == 0x214928u) {
        ctx->pc = 0x214928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214924u;
        // 0x214928: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21492Cu;
        goto label_21492c;
    }
    ctx->pc = 0x214924u;
    {
        const bool branch_taken_0x214924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x214928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214924u;
        // 0x214928: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214924) {
            ctx->pc = 0x214A88u;
            goto label_214a88;
        }
    }
    ctx->pc = 0x21492Cu;
label_21492c:
    // 0x21492c: 0x24173999  addiu       $s7, $zero, 0x3999
    ctx->pc = 0x21492cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14745));
label_214930:
    // 0x214930: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x214930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_214934:
    // 0x214934: 0x0  nop
    ctx->pc = 0x214934u;
    // NOP
label_214938:
    // 0x214938: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x214938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_21493c:
    // 0x21493c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x21493cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_214940:
    // 0x214940: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x214940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_214944:
    // 0x214944: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x214944u;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x10001000
label_214948:
    // 0x214948: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x214948u;
    SET_GPR_S32(ctx, 17, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10001010
label_21494c:
    // 0x21494c: 0xde040020  ld          $a0, 0x20($s0)
    ctx->pc = 0x21494cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_214950:
    // 0x214950: 0xde020010  ld          $v0, 0x10($s0)
    ctx->pc = 0x214950u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_214954:
    // 0x214954: 0x32250800  andi        $a1, $s1, 0x800
    ctx->pc = 0x214954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2048);
label_214958:
    // 0x214958: 0xde030018  ld          $v1, 0x18($s0)
    ctx->pc = 0x214958u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_21495c:
    // 0x21495c: 0x82202d  daddu       $a0, $a0, $v0
    ctx->pc = 0x21495cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 2));
label_214960:
    // 0x214960: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_214964:
    if (ctx->pc == 0x214964u) {
        ctx->pc = 0x214964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214960u;
        // 0x214964: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214968u;
        goto label_214968;
    }
    ctx->pc = 0x214960u;
    {
        const bool branch_taken_0x214960 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x214964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214960u;
        // 0x214964: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214960) {
            ctx->pc = 0x21498Cu;
            goto label_21498c;
        }
    }
    ctx->pc = 0x214968u;
label_214968:
    // 0x214968: 0xde825528  ld          $v0, 0x5528($s4)
    ctx->pc = 0x214968u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 21800)));
label_21496c:
    // 0x21496c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x21496cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_214970:
    // 0x214970: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x214970u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_214974:
    // 0x214974: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x214974u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_214978:
    // 0x214978: 0x2242024  and         $a0, $s1, $a0
    ctx->pc = 0x214978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
label_21497c:
    // 0x21497c: 0xc0850c6  jal         func_214318
label_214980:
    if (ctx->pc == 0x214980u) {
        ctx->pc = 0x214980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21497Cu;
        // 0x214980: 0xfe825528  sd          $v0, 0x5528($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 21800), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214984u;
        goto label_214984;
    }
    ctx->pc = 0x21497Cu;
    SET_GPR_U32(ctx, 31, 0x214984u);
    ctx->pc = 0x214980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21497Cu;
    // 0x214980: 0xfe825528  sd          $v0, 0x5528($s4) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 20), 21800), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214318u, 0x21497Cu, 0x214984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214984u;
label_214984:
    // 0x214984: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x214984u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
label_214988:
    // 0x214988: 0x8cc61000  lw          $a2, 0x1000($a2)
    ctx->pc = 0x214988u;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 6), 4096))); // MMIO: 0x10001000
label_21498c:
    // 0x21498c: 0xde845528  ld          $a0, 0x5528($s4)
    ctx->pc = 0x21498cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 20), 21800)));
label_214990:
    // 0x214990: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x214990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
label_214994:
    // 0x214994: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x214994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_214998:
    // 0x214998: 0x32230003  andi        $v1, $s1, 0x3
    ctx->pc = 0x214998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
label_21499c:
    // 0x21499c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x21499cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_2149a0:
    // 0x2149a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2149a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2149a4:
    // 0x2149a4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x2149a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_2149a8:
    // 0x2149a8: 0x648814  dsllv       $s1, $a0, $v1
    ctx->pc = 0x2149a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (GPR_U32(ctx, 3) & 0x3F));
label_2149ac:
    // 0x2149ac: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x2149acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_2149b0:
    // 0x2149b0: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
label_2149b4:
    if (ctx->pc == 0x2149B4u) {
        ctx->pc = 0x2149B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2149B0u;
        // 0x2149b4: 0x26925528  addiu       $s2, $s4, 0x5528 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 21800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2149B8u;
        goto label_2149b8;
    }
    ctx->pc = 0x2149B0u;
    {
        const bool branch_taken_0x2149b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2149B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2149B0u;
        // 0x2149b4: 0x26925528  addiu       $s2, $s4, 0x5528 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 21800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2149b0) {
            ctx->pc = 0x214A88u;
            goto label_214a88;
        }
    }
    ctx->pc = 0x2149B8u;
label_2149b8:
    // 0x2149b8: 0xc085228  jal         func_2148A0
label_2149bc:
    if (ctx->pc == 0x2149BCu) {
        ctx->pc = 0x2149BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2149B8u;
        // 0x2149bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2149C0u;
        goto label_2149c0;
    }
    ctx->pc = 0x2149B8u;
    SET_GPR_U32(ctx, 31, 0x2149C0u);
    ctx->pc = 0x2149BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2149B8u;
    // 0x2149bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2148A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148A0u, 0x2149B8u, 0x2149C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2149C0u;
label_2149c0:
    // 0x2149c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2149c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2149c4:
    // 0x2149c4: 0xde060018  ld          $a2, 0x18($s0)
    ctx->pc = 0x2149c4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_2149c8:
    // 0x2149c8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2149c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2149cc:
    // 0x2149cc: 0x103900  sll         $a3, $s0, 4
    ctx->pc = 0x2149ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_2149d0:
    // 0x2149d0: 0xde030010  ld          $v1, 0x10($s0)
    ctx->pc = 0x2149d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_2149d4:
    // 0x2149d4: 0x226302d  daddu       $a2, $s1, $a2
    ctx->pc = 0x2149d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 6));
label_2149d8:
    // 0x2149d8: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x2149d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
label_2149dc:
    // 0x2149dc: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x2149dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_2149e0:
    // 0x2149e0: 0xc3302f  dsubu       $a2, $a2, $v1
    ctx->pc = 0x2149e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) - GPR_U64(ctx, 3));
label_2149e4:
    // 0x2149e4: 0x8e1c002c  lw          $gp, 0x2C($s0)
    ctx->pc = 0x2149e4u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_2149e8:
    // 0x2149e8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2149e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2149ec:
    // 0x2149ec: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x2149ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2149f0:
    // 0x2149f0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x2149f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2149f4:
    // 0x2149f4: 0xe42025  or          $a0, $a3, $a0
    ctx->pc = 0x2149f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
label_2149f8:
    // 0x2149f8: 0xde050020  ld          $a1, 0x20($s0)
    ctx->pc = 0x2149f8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_2149fc:
    // 0x2149fc: 0x40f809  jalr        $v0
label_214a00:
    if (ctx->pc == 0x214A00u) {
        ctx->pc = 0x214A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2149FCu;
        // 0x214a00: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A04u;
        goto label_214a04;
    }
    ctx->pc = 0x2149FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x214A04u);
        ctx->pc = 0x214A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2149FCu;
        // 0x214a00: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2149FCu, 0x214A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x214A04u;
label_214a04:
    // 0x214a04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x214a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_214a08:
    // 0x214a08: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_214a0c:
    if (ctx->pc == 0x214A0Cu) {
        ctx->pc = 0x214A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A08u;
        // 0x214a0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A10u;
        goto label_214a10;
    }
    ctx->pc = 0x214A08u;
    {
        const bool branch_taken_0x214a08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x214A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A08u;
        // 0x214a0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a08) {
            ctx->pc = 0x214A28u;
            goto label_214a28;
        }
    }
    ctx->pc = 0x214A10u;
label_214a10:
    // 0x214a10: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x214a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_214a14:
    // 0x214a14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x214a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_214a18:
    // 0x214a18: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x214a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_214a1c:
    // 0x214a1c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x214a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_214a20:
    // 0x214a20: 0x10000014  b           . + 4 + (0x14 << 2)
label_214a24:
    if (ctx->pc == 0x214A24u) {
        ctx->pc = 0x214A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A20u;
        // 0x214a24: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A28u;
        goto label_214a28;
    }
    ctx->pc = 0x214A20u;
    {
        const bool branch_taken_0x214a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A20u;
        // 0x214a24: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a20) {
            ctx->pc = 0x214A74u;
            goto label_214a74;
        }
    }
    ctx->pc = 0x214A28u;
label_214a28:
    // 0x214a28: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
label_214a2c:
    if (ctx->pc == 0x214A2Cu) {
        ctx->pc = 0x214A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A28u;
        // 0x214a2c: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A30u;
        goto label_214a30;
    }
    ctx->pc = 0x214A28u;
    {
        const bool branch_taken_0x214a28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x214A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A28u;
        // 0x214a2c: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a28) {
            ctx->pc = 0x214A58u;
            goto label_214a58;
        }
    }
    ctx->pc = 0x214A30u;
label_214a30:
    // 0x214a30: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x214a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_214a34:
    // 0x214a34: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x214a34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_214a38:
    // 0x214a38: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x214a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_214a3c:
    // 0x214a3c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x214a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_214a40:
    // 0x214a40: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x214a40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_214a44:
    // 0x214a44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x214a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_214a48:
    // 0x214a48: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x214a48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_214a4c:
    // 0x214a4c: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x214a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_214a50:
    // 0x214a50: 0x10000009  b           . + 4 + (0x9 << 2)
label_214a54:
    if (ctx->pc == 0x214A54u) {
        ctx->pc = 0x214A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A50u;
        // 0x214a54: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A58u;
        goto label_214a58;
    }
    ctx->pc = 0x214A50u;
    {
        const bool branch_taken_0x214a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A50u;
        // 0x214a54: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a50) {
            ctx->pc = 0x214A78u;
            goto label_214a78;
        }
    }
    ctx->pc = 0x214A58u;
label_214a58:
    // 0x214a58: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x214a58u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_214a5c:
    // 0x214a5c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x214a5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_214a60:
    // 0x214a60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_214a64:
    // 0x214a64: 0x2e2280a  movz        $a1, $s7, $v0
    ctx->pc = 0x214a64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 23));
label_214a68:
    // 0x214a68: 0x65182d  daddu       $v1, $v1, $a1
    ctx->pc = 0x214a68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 5));
label_214a6c:
    // 0x214a6c: 0xc085206  jal         func_214818
label_214a70:
    if (ctx->pc == 0x214A70u) {
        ctx->pc = 0x214A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A6Cu;
        // 0x214a70: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A74u;
        goto label_214a74;
    }
    ctx->pc = 0x214A6Cu;
    SET_GPR_U32(ctx, 31, 0x214A74u);
    ctx->pc = 0x214A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214A6Cu;
    // 0x214a70: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214818u, 0x214A6Cu, 0x214A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214A74u;
label_214a74:
    // 0x214a74: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x214a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_214a78:
    // 0x214a78: 0x1600ffaf  bnez        $s0, . + 4 + (-0x51 << 2)
label_214a7c:
    if (ctx->pc == 0x214A7Cu) {
        ctx->pc = 0x214A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A78u;
        // 0x214a7c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A80u;
        goto label_214a80;
    }
    ctx->pc = 0x214A78u;
    {
        const bool branch_taken_0x214a78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x214A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A78u;
        // 0x214a7c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a78) {
            ctx->pc = 0x214938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214938;
        }
    }
    ctx->pc = 0x214A80u;
label_214a80:
    // 0x214a80: 0x10000002  b           . + 4 + (0x2 << 2)
label_214a84:
    if (ctx->pc == 0x214A84u) {
        ctx->pc = 0x214A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A80u;
        // 0x214a84: 0x26a45528  addiu       $a0, $s5, 0x5528 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 21800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A88u;
        goto label_214a88;
    }
    ctx->pc = 0x214A80u;
    {
        const bool branch_taken_0x214a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A80u;
        // 0x214a84: 0x26a45528  addiu       $a0, $s5, 0x5528 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 21800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a80) {
            ctx->pc = 0x214A8Cu;
            goto label_214a8c;
        }
    }
    ctx->pc = 0x214A88u;
label_214a88:
    // 0x214a88: 0x26a45528  addiu       $a0, $s5, 0x5528
    ctx->pc = 0x214a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 21800));
label_214a8c:
    // 0x214a8c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x214a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_214a90:
    // 0x214a90: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x214a90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_214a94:
    // 0x214a94: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x214a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_214a98:
    // 0x214a98: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x214a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_214a9c:
    // 0x214a9c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x214a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_214aa0:
    // 0x214aa0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x214aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x10001000
label_214aa4:
    // 0x214aa4: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x214aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_214aa8:
    // 0x214aa8: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x214aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10001010
label_214aac:
    // 0x214aac: 0x32020800  andi        $v0, $s0, 0x800
    ctx->pc = 0x214aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
label_214ab0:
    // 0x214ab0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_214ab4:
    if (ctx->pc == 0x214AB4u) {
        ctx->pc = 0x214AB8u;
        goto label_214ab8;
    }
    ctx->pc = 0x214AB0u;
    {
        const bool branch_taken_0x214ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ab0) {
            ctx->pc = 0x214ADCu;
            goto label_214adc;
        }
    }
    ctx->pc = 0x214AB8u;
label_214ab8:
    // 0x214ab8: 0xdea25528  ld          $v0, 0x5528($s5)
    ctx->pc = 0x214ab8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 21800)));
label_214abc:
    // 0x214abc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x214abcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_214ac0:
    // 0x214ac0: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x214ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_214ac4:
    // 0x214ac4: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x214ac4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_214ac8:
    // 0x214ac8: 0x2042024  and         $a0, $s0, $a0
    ctx->pc = 0x214ac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
label_214acc:
    // 0x214acc: 0xc0850c6  jal         func_214318
label_214ad0:
    if (ctx->pc == 0x214AD0u) {
        ctx->pc = 0x214AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214ACCu;
        // 0x214ad0: 0xfea25528  sd          $v0, 0x5528($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 21800), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214AD4u;
        goto label_214ad4;
    }
    ctx->pc = 0x214ACCu;
    SET_GPR_U32(ctx, 31, 0x214AD4u);
    ctx->pc = 0x214AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214ACCu;
    // 0x214ad0: 0xfea25528  sd          $v0, 0x5528($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 21800), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214318u, 0x214ACCu, 0x214AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214AD4u;
label_214ad4:
    // 0x214ad4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x214ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_214ad8:
    // 0x214ad8: 0x8c841000  lw          $a0, 0x1000($a0)
    ctx->pc = 0x214ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 4096))); // MMIO: 0x10001000
label_214adc:
    // 0x214adc: 0xdea25528  ld          $v0, 0x5528($s5)
    ctx->pc = 0x214adcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 21800)));
label_214ae0:
    // 0x214ae0: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x214ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
label_214ae4:
    // 0x214ae4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x214ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_214ae8:
    // 0x214ae8: 0x32040003  andi        $a0, $s0, 0x3
    ctx->pc = 0x214ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
label_214aec:
    // 0x214aec: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x214aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
label_214af0:
    // 0x214af0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x214af0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_214af4:
    // 0x214af4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x214af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_214af8:
    // 0x214af8: 0xc0851a2  jal         func_214688
label_214afc:
    if (ctx->pc == 0x214AFCu) {
        ctx->pc = 0x214AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214AF8u;
        // 0x214afc: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214B00u;
        goto label_214b00;
    }
    ctx->pc = 0x214AF8u;
    SET_GPR_U32(ctx, 31, 0x214B00u);
    ctx->pc = 0x214AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214AF8u;
    // 0x214afc: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214688u, 0x214AF8u, 0x214B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B00u;
label_214b00:
    // 0x214b00: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x214b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_214b04:
    // 0x214b04: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x214b04u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 4096))); // MMIO: 0x10001000
label_214b08:
    // 0x214b08: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x214b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_214b0c:
    // 0x214b0c: 0x8c631010  lw          $v1, 0x1010($v1)
    ctx->pc = 0x214b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 4112))); // MMIO: 0x10001010
label_214b10:
    // 0x214b10: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x214b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
label_214b14:
    // 0x214b14: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_214b18:
    if (ctx->pc == 0x214B18u) {
        ctx->pc = 0x214B1Cu;
        goto label_214b1c;
    }
    ctx->pc = 0x214B14u;
    {
        const bool branch_taken_0x214b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b14) {
            ctx->pc = 0x214B40u;
            goto label_214b40;
        }
    }
    ctx->pc = 0x214B1Cu;
label_214b1c:
    // 0x214b1c: 0xdea25528  ld          $v0, 0x5528($s5)
    ctx->pc = 0x214b1cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 21800)));
label_214b20:
    // 0x214b20: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x214b20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_214b24:
    // 0x214b24: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x214b24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_214b28:
    // 0x214b28: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x214b28u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_214b2c:
    // 0x214b2c: 0x642024  and         $a0, $v1, $a0
    ctx->pc = 0x214b2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_214b30:
    // 0x214b30: 0xc0850c6  jal         func_214318
label_214b34:
    if (ctx->pc == 0x214B34u) {
        ctx->pc = 0x214B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214B30u;
        // 0x214b34: 0xfea25528  sd          $v0, 0x5528($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 21800), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214B38u;
        goto label_214b38;
    }
    ctx->pc = 0x214B30u;
    SET_GPR_U32(ctx, 31, 0x214B38u);
    ctx->pc = 0x214B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214B30u;
    // 0x214b34: 0xfea25528  sd          $v0, 0x5528($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 21800), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214318u, 0x214B30u, 0x214B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B38u;
label_214b38:
    // 0x214b38: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x214b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_214b3c:
    // 0x214b3c: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x214b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 4096))); // MMIO: 0x10001000
label_214b40:
    // 0x214b40: 0xdea25528  ld          $v0, 0x5528($s5)
    ctx->pc = 0x214b40u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 21800)));
label_214b44:
    // 0x214b44: 0xf  sync
    ctx->pc = 0x214b44u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_214b48:
    // 0x214b48: 0x42000038  ei
    ctx->pc = 0x214b48u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_214b4c:
    // 0x214b4c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x214b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_214b50:
    // 0x214b50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x214b50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214b54:
    // 0x214b54: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x214b54u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_214b58:
    // 0x214b58: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x214b58u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_214b5c:
    // 0x214b5c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x214b5cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_214b60:
    // 0x214b60: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x214b60u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_214b64:
    // 0x214b64: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x214b64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_214b68:
    // 0x214b68: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x214b68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_214b6c:
    // 0x214b6c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214b6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_214b70:
    // 0x214b70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214b70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_214b74:
    // 0x214b74: 0x3e00008  jr          $ra
label_214b78:
    if (ctx->pc == 0x214B78u) {
        ctx->pc = 0x214B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214B74u;
        // 0x214b78: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214B7Cu;
        goto label_214b7c;
    }
    ctx->pc = 0x214B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214B74u;
        // 0x214b78: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214B7Cu;
label_214b7c:
    // 0x214b7c: 0x0  nop
    ctx->pc = 0x214b7cu;
    // NOP
    ctx->pc = 0x214b80u;
}
