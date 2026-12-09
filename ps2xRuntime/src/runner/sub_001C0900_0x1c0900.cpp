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

// Function: sub_001C0900
// Address: 0x1c0900 - 0x1c0ba8
void sub_001C0900_0x1c0900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0900_0x1c0900");
#endif

    switch (ctx->pc) {
        case 0x1c0900u: goto label_1c0900;
        case 0x1c0904u: goto label_1c0904;
        case 0x1c0908u: goto label_1c0908;
        case 0x1c090cu: goto label_1c090c;
        case 0x1c0910u: goto label_1c0910;
        case 0x1c0914u: goto label_1c0914;
        case 0x1c0918u: goto label_1c0918;
        case 0x1c091cu: goto label_1c091c;
        case 0x1c0920u: goto label_1c0920;
        case 0x1c0924u: goto label_1c0924;
        case 0x1c0928u: goto label_1c0928;
        case 0x1c092cu: goto label_1c092c;
        case 0x1c0930u: goto label_1c0930;
        case 0x1c0934u: goto label_1c0934;
        case 0x1c0938u: goto label_1c0938;
        case 0x1c093cu: goto label_1c093c;
        case 0x1c0940u: goto label_1c0940;
        case 0x1c0944u: goto label_1c0944;
        case 0x1c0948u: goto label_1c0948;
        case 0x1c094cu: goto label_1c094c;
        case 0x1c0950u: goto label_1c0950;
        case 0x1c0954u: goto label_1c0954;
        case 0x1c0958u: goto label_1c0958;
        case 0x1c095cu: goto label_1c095c;
        case 0x1c0960u: goto label_1c0960;
        case 0x1c0964u: goto label_1c0964;
        case 0x1c0968u: goto label_1c0968;
        case 0x1c096cu: goto label_1c096c;
        case 0x1c0970u: goto label_1c0970;
        case 0x1c0974u: goto label_1c0974;
        case 0x1c0978u: goto label_1c0978;
        case 0x1c097cu: goto label_1c097c;
        case 0x1c0980u: goto label_1c0980;
        case 0x1c0984u: goto label_1c0984;
        case 0x1c0988u: goto label_1c0988;
        case 0x1c098cu: goto label_1c098c;
        case 0x1c0990u: goto label_1c0990;
        case 0x1c0994u: goto label_1c0994;
        case 0x1c0998u: goto label_1c0998;
        case 0x1c099cu: goto label_1c099c;
        case 0x1c09a0u: goto label_1c09a0;
        case 0x1c09a4u: goto label_1c09a4;
        case 0x1c09a8u: goto label_1c09a8;
        case 0x1c09acu: goto label_1c09ac;
        case 0x1c09b0u: goto label_1c09b0;
        case 0x1c09b4u: goto label_1c09b4;
        case 0x1c09b8u: goto label_1c09b8;
        case 0x1c09bcu: goto label_1c09bc;
        case 0x1c09c0u: goto label_1c09c0;
        case 0x1c09c4u: goto label_1c09c4;
        case 0x1c09c8u: goto label_1c09c8;
        case 0x1c09ccu: goto label_1c09cc;
        case 0x1c09d0u: goto label_1c09d0;
        case 0x1c09d4u: goto label_1c09d4;
        case 0x1c09d8u: goto label_1c09d8;
        case 0x1c09dcu: goto label_1c09dc;
        case 0x1c09e0u: goto label_1c09e0;
        case 0x1c09e4u: goto label_1c09e4;
        case 0x1c09e8u: goto label_1c09e8;
        case 0x1c09ecu: goto label_1c09ec;
        case 0x1c09f0u: goto label_1c09f0;
        case 0x1c09f4u: goto label_1c09f4;
        case 0x1c09f8u: goto label_1c09f8;
        case 0x1c09fcu: goto label_1c09fc;
        case 0x1c0a00u: goto label_1c0a00;
        case 0x1c0a04u: goto label_1c0a04;
        case 0x1c0a08u: goto label_1c0a08;
        case 0x1c0a0cu: goto label_1c0a0c;
        case 0x1c0a10u: goto label_1c0a10;
        case 0x1c0a14u: goto label_1c0a14;
        case 0x1c0a18u: goto label_1c0a18;
        case 0x1c0a1cu: goto label_1c0a1c;
        case 0x1c0a20u: goto label_1c0a20;
        case 0x1c0a24u: goto label_1c0a24;
        case 0x1c0a28u: goto label_1c0a28;
        case 0x1c0a2cu: goto label_1c0a2c;
        case 0x1c0a30u: goto label_1c0a30;
        case 0x1c0a34u: goto label_1c0a34;
        case 0x1c0a38u: goto label_1c0a38;
        case 0x1c0a3cu: goto label_1c0a3c;
        case 0x1c0a40u: goto label_1c0a40;
        case 0x1c0a44u: goto label_1c0a44;
        case 0x1c0a48u: goto label_1c0a48;
        case 0x1c0a4cu: goto label_1c0a4c;
        case 0x1c0a50u: goto label_1c0a50;
        case 0x1c0a54u: goto label_1c0a54;
        case 0x1c0a58u: goto label_1c0a58;
        case 0x1c0a5cu: goto label_1c0a5c;
        case 0x1c0a60u: goto label_1c0a60;
        case 0x1c0a64u: goto label_1c0a64;
        case 0x1c0a68u: goto label_1c0a68;
        case 0x1c0a6cu: goto label_1c0a6c;
        case 0x1c0a70u: goto label_1c0a70;
        case 0x1c0a74u: goto label_1c0a74;
        case 0x1c0a78u: goto label_1c0a78;
        case 0x1c0a7cu: goto label_1c0a7c;
        case 0x1c0a80u: goto label_1c0a80;
        case 0x1c0a84u: goto label_1c0a84;
        case 0x1c0a88u: goto label_1c0a88;
        case 0x1c0a8cu: goto label_1c0a8c;
        case 0x1c0a90u: goto label_1c0a90;
        case 0x1c0a94u: goto label_1c0a94;
        case 0x1c0a98u: goto label_1c0a98;
        case 0x1c0a9cu: goto label_1c0a9c;
        case 0x1c0aa0u: goto label_1c0aa0;
        case 0x1c0aa4u: goto label_1c0aa4;
        case 0x1c0aa8u: goto label_1c0aa8;
        case 0x1c0aacu: goto label_1c0aac;
        case 0x1c0ab0u: goto label_1c0ab0;
        case 0x1c0ab4u: goto label_1c0ab4;
        case 0x1c0ab8u: goto label_1c0ab8;
        case 0x1c0abcu: goto label_1c0abc;
        case 0x1c0ac0u: goto label_1c0ac0;
        case 0x1c0ac4u: goto label_1c0ac4;
        case 0x1c0ac8u: goto label_1c0ac8;
        case 0x1c0accu: goto label_1c0acc;
        case 0x1c0ad0u: goto label_1c0ad0;
        case 0x1c0ad4u: goto label_1c0ad4;
        case 0x1c0ad8u: goto label_1c0ad8;
        case 0x1c0adcu: goto label_1c0adc;
        case 0x1c0ae0u: goto label_1c0ae0;
        case 0x1c0ae4u: goto label_1c0ae4;
        case 0x1c0ae8u: goto label_1c0ae8;
        case 0x1c0aecu: goto label_1c0aec;
        case 0x1c0af0u: goto label_1c0af0;
        case 0x1c0af4u: goto label_1c0af4;
        case 0x1c0af8u: goto label_1c0af8;
        case 0x1c0afcu: goto label_1c0afc;
        case 0x1c0b00u: goto label_1c0b00;
        case 0x1c0b04u: goto label_1c0b04;
        case 0x1c0b08u: goto label_1c0b08;
        case 0x1c0b0cu: goto label_1c0b0c;
        case 0x1c0b10u: goto label_1c0b10;
        case 0x1c0b14u: goto label_1c0b14;
        case 0x1c0b18u: goto label_1c0b18;
        case 0x1c0b1cu: goto label_1c0b1c;
        case 0x1c0b20u: goto label_1c0b20;
        case 0x1c0b24u: goto label_1c0b24;
        case 0x1c0b28u: goto label_1c0b28;
        case 0x1c0b2cu: goto label_1c0b2c;
        case 0x1c0b30u: goto label_1c0b30;
        case 0x1c0b34u: goto label_1c0b34;
        case 0x1c0b38u: goto label_1c0b38;
        case 0x1c0b3cu: goto label_1c0b3c;
        case 0x1c0b40u: goto label_1c0b40;
        case 0x1c0b44u: goto label_1c0b44;
        case 0x1c0b48u: goto label_1c0b48;
        case 0x1c0b4cu: goto label_1c0b4c;
        case 0x1c0b50u: goto label_1c0b50;
        case 0x1c0b54u: goto label_1c0b54;
        case 0x1c0b58u: goto label_1c0b58;
        case 0x1c0b5cu: goto label_1c0b5c;
        case 0x1c0b60u: goto label_1c0b60;
        case 0x1c0b64u: goto label_1c0b64;
        case 0x1c0b68u: goto label_1c0b68;
        case 0x1c0b6cu: goto label_1c0b6c;
        case 0x1c0b70u: goto label_1c0b70;
        case 0x1c0b74u: goto label_1c0b74;
        case 0x1c0b78u: goto label_1c0b78;
        case 0x1c0b7cu: goto label_1c0b7c;
        case 0x1c0b80u: goto label_1c0b80;
        case 0x1c0b84u: goto label_1c0b84;
        case 0x1c0b88u: goto label_1c0b88;
        case 0x1c0b8cu: goto label_1c0b8c;
        case 0x1c0b90u: goto label_1c0b90;
        case 0x1c0b94u: goto label_1c0b94;
        case 0x1c0b98u: goto label_1c0b98;
        case 0x1c0b9cu: goto label_1c0b9c;
        case 0x1c0ba0u: goto label_1c0ba0;
        case 0x1c0ba4u: goto label_1c0ba4;
        default: break;
    }

    ctx->pc = 0x1c0900u;

label_1c0900:
    // 0x1c0900: 0x2c8d003b  sltiu       $t5, $a0, 0x3B
    ctx->pc = 0x1c0900u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
label_1c0904:
    // 0x1c0904: 0x11a0009e  beqz        $t5, . + 4 + (0x9E << 2)
label_1c0908:
    if (ctx->pc == 0x1C0908u) {
        ctx->pc = 0x1C0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0904u;
        // 0x1c0908: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C090Cu;
        goto label_1c090c;
    }
    ctx->pc = 0x1C0904u;
    {
        const bool branch_taken_0x1c0904 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0904u;
        // 0x1c0908: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0904) {
            ctx->pc = 0x1C0B80u;
            goto label_1c0b80;
        }
    }
    ctx->pc = 0x1C090Cu;
label_1c090c:
    // 0x1c090c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1c090cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1c0910:
    // 0x1c0910: 0x25efe4c4  addiu       $t7, $t7, -0x1B3C
    ctx->pc = 0x1c0910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960324));
label_1c0914:
    // 0x1c0914: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1c0914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1c0918:
    // 0x1c0918: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c0918u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c091c:
    // 0x1c091c: 0x1c00008  jr          $t6
label_1c0920:
    if (ctx->pc == 0x1C0920u) {
        ctx->pc = 0x1C0924u;
        goto label_1c0924;
    }
    ctx->pc = 0x1C091Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1C0924u: goto label_1c0924;
            case 0x1C09F4u: goto label_1c09f4;
            case 0x1C0A60u: goto label_1c0a60;
            case 0x1C0AB8u: goto label_1c0ab8;
            case 0x1C0B10u: goto label_1c0b10;
            case 0x1C0B80u: goto label_1c0b80;
            case 0x1C0B88u: goto label_1c0b88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C091Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C0924u;
label_1c0924:
    // 0x1c0924: 0x2caf0040  sltiu       $t7, $a1, 0x40
    ctx->pc = 0x1c0924u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_1c0928:
    // 0x1c0928: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_1c092c:
    if (ctx->pc == 0x1C092Cu) {
        ctx->pc = 0x1C092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0928u;
        // 0x1c092c: 0x2ccf0020  sltiu       $t7, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0930u;
        goto label_1c0930;
    }
    ctx->pc = 0x1C0928u;
    {
        const bool branch_taken_0x1c0928 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0928u;
        // 0x1c092c: 0x2ccf0020  sltiu       $t7, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0928) {
            ctx->pc = 0x1C097Cu;
            goto label_1c097c;
        }
    }
    ctx->pc = 0x1C0930u;
label_1c0930:
    // 0x1c0930: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1c0934:
    if (ctx->pc == 0x1C0934u) {
        ctx->pc = 0x1C0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0930u;
        // 0x1c0934: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0938u;
        goto label_1c0938;
    }
    ctx->pc = 0x1C0930u;
    {
        const bool branch_taken_0x1c0930 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0930u;
        // 0x1c0934: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0930) {
            ctx->pc = 0x1C097Cu;
            goto label_1c097c;
        }
    }
    ctx->pc = 0x1C0938u;
label_1c0938:
    // 0x1c0938: 0x24ccffff  addiu       $t4, $a2, -0x1
    ctx->pc = 0x1c0938u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_1c093c:
    // 0x1c093c: 0x31eb0010  andi        $t3, $t7, 0x10
    ctx->pc = 0x1c093cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1c0940:
    // 0x1c0940: 0x31ee0008  andi        $t6, $t7, 0x8
    ctx->pc = 0x1c0940u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1c0944:
    // 0x1c0944: 0x318d0010  andi        $t5, $t4, 0x10
    ctx->pc = 0x1c0944u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16);
label_1c0948:
    // 0x1c0948: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1c0948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1c094c:
    // 0x1c094c: 0xe70c2  srl         $t6, $t6, 3
    ctx->pc = 0x1c094cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 3));
label_1c0950:
    // 0x1c0950: 0xd6842  srl         $t5, $t5, 1
    ctx->pc = 0x1c0950u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
label_1c0954:
    // 0x1c0954: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x1c0954u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
label_1c0958:
    // 0x1c0958: 0xb5882  srl         $t3, $t3, 2
    ctx->pc = 0x1c0958u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 2));
label_1c095c:
    // 0x1c095c: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1c095cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1c0960:
    // 0x1c0960: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1c0960u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
label_1c0964:
    // 0x1c0964: 0x318c0008  andi        $t4, $t4, 0x8
    ctx->pc = 0x1c0964u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8);
label_1c0968:
    // 0x1c0968: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c0968u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1c096c:
    // 0x1c096c: 0xc6082  srl         $t4, $t4, 2
    ctx->pc = 0x1c096cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 2));
label_1c0970:
    // 0x1c0970: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1c0970u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
label_1c0974:
    // 0x1c0974: 0x3e00008  jr          $ra
label_1c0978:
    if (ctx->pc == 0x1C0978u) {
        ctx->pc = 0x1C0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0974u;
        // 0x1c0978: 0x25c20001  addiu       $v0, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C097Cu;
        goto label_1c097c;
    }
    ctx->pc = 0x1C0974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0974u;
        // 0x1c0978: 0x25c20001  addiu       $v0, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C097Cu;
label_1c097c:
    // 0x1c097c: 0x11a00017  beqz        $t5, . + 4 + (0x17 << 2)
label_1c0980:
    if (ctx->pc == 0x1C0980u) {
        ctx->pc = 0x1C0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C097Cu;
        // 0x1c0980: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0984u;
        goto label_1c0984;
    }
    ctx->pc = 0x1C097Cu;
    {
        const bool branch_taken_0x1c097c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C097Cu;
        // 0x1c0980: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c097c) {
            ctx->pc = 0x1C09DCu;
            goto label_1c09dc;
        }
    }
    ctx->pc = 0x1C0984u;
label_1c0984:
    // 0x1c0984: 0x25efe5b0  addiu       $t7, $t7, -0x1A50
    ctx->pc = 0x1c0984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960560));
label_1c0988:
    // 0x1c0988: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1c0988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1c098c:
    // 0x1c098c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c098cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c0990:
    // 0x1c0990: 0x1c00008  jr          $t6
label_1c0994:
    if (ctx->pc == 0x1C0994u) {
        ctx->pc = 0x1C0998u;
        goto label_1c0998;
    }
    ctx->pc = 0x1C0990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0990u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C0998u;
label_1c0998:
    // 0x1c0998: 0x24af007f  addiu       $t7, $a1, 0x7F
    ctx->pc = 0x1c0998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
label_1c099c:
    // 0x1c099c: 0x24ce003f  addiu       $t6, $a2, 0x3F
    ctx->pc = 0x1c099cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 63));
label_1c09a0:
    // 0x1c09a0: 0xf79c2  srl         $t7, $t7, 7
    ctx->pc = 0x1c09a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 7));
label_1c09a4:
    // 0x1c09a4: 0xe7182  srl         $t6, $t6, 6
    ctx->pc = 0x1c09a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 6));
label_1c09a8:
    // 0x1c09a8: 0x1ee1018  mult        $v0, $t7, $t6
    ctx->pc = 0x1c09a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1c09ac:
    // 0x1c09ac: 0x3e00008  jr          $ra
label_1c09b0:
    if (ctx->pc == 0x1C09B0u) {
        ctx->pc = 0x1C09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09ACu;
        // 0x1c09b0: 0x21140  sll         $v0, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09B4u;
        goto label_1c09b4;
    }
    ctx->pc = 0x1C09ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09ACu;
        // 0x1c09b0: 0x21140  sll         $v0, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C09ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C09B4u;
label_1c09b4:
    // 0x1c09b4: 0x24af007f  addiu       $t7, $a1, 0x7F
    ctx->pc = 0x1c09b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
label_1c09b8:
    // 0x1c09b8: 0x24ce007f  addiu       $t6, $a2, 0x7F
    ctx->pc = 0x1c09b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 127));
label_1c09bc:
    // 0x1c09bc: 0xf79c2  srl         $t7, $t7, 7
    ctx->pc = 0x1c09bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 7));
label_1c09c0:
    // 0x1c09c0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_1c09c4:
    if (ctx->pc == 0x1C09C4u) {
        ctx->pc = 0x1C09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09C0u;
        // 0x1c09c4: 0xe71c2  srl         $t6, $t6, 7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09C8u;
        goto label_1c09c8;
    }
    ctx->pc = 0x1C09C0u;
    {
        const bool branch_taken_0x1c09c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09C0u;
        // 0x1c09c4: 0xe71c2  srl         $t6, $t6, 7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c09c0) {
            ctx->pc = 0x1C09A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09a8;
        }
    }
    ctx->pc = 0x1C09C8u;
label_1c09c8:
    // 0x1c09c8: 0x24af003f  addiu       $t7, $a1, 0x3F
    ctx->pc = 0x1c09c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
label_1c09cc:
    // 0x1c09cc: 0x24ce001f  addiu       $t6, $a2, 0x1F
    ctx->pc = 0x1c09ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 31));
label_1c09d0:
    // 0x1c09d0: 0xf7982  srl         $t7, $t7, 6
    ctx->pc = 0x1c09d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
label_1c09d4:
    // 0x1c09d4: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_1c09d8:
    if (ctx->pc == 0x1C09D8u) {
        ctx->pc = 0x1C09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09D4u;
        // 0x1c09d8: 0xe7142  srl         $t6, $t6, 5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09DCu;
        goto label_1c09dc;
    }
    ctx->pc = 0x1C09D4u;
    {
        const bool branch_taken_0x1c09d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09D4u;
        // 0x1c09d8: 0xe7142  srl         $t6, $t6, 5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c09d4) {
            ctx->pc = 0x1C09A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09a8;
        }
    }
    ctx->pc = 0x1C09DCu;
label_1c09dc:
    // 0x1c09dc: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_1c09e0:
    if (ctx->pc == 0x1C09E0u) {
        ctx->pc = 0x1C09E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09DCu;
        // 0x1c09e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09E4u;
        goto label_1c09e4;
    }
    ctx->pc = 0x1C09DCu;
    {
        const bool branch_taken_0x1c09dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C09E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09DCu;
        // 0x1c09e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c09dc) {
            ctx->pc = 0x1C09ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09ac;
        }
    }
    ctx->pc = 0x1C09E4u;
label_1c09e4:
    // 0x1c09e4: 0x24af003f  addiu       $t7, $a1, 0x3F
    ctx->pc = 0x1c09e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
label_1c09e8:
    // 0x1c09e8: 0x24ce003f  addiu       $t6, $a2, 0x3F
    ctx->pc = 0x1c09e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 63));
label_1c09ec:
    // 0x1c09ec: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_1c09f0:
    if (ctx->pc == 0x1C09F0u) {
        ctx->pc = 0x1C09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09ECu;
        // 0x1c09f0: 0xf7982  srl         $t7, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09F4u;
        goto label_1c09f4;
    }
    ctx->pc = 0x1C09ECu;
    {
        const bool branch_taken_0x1c09ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09ECu;
        // 0x1c09f0: 0xf7982  srl         $t7, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c09ec) {
            ctx->pc = 0x1C09A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09a4;
        }
    }
    ctx->pc = 0x1C09F4u;
label_1c09f4:
    // 0x1c09f4: 0x2caf0040  sltiu       $t7, $a1, 0x40
    ctx->pc = 0x1c09f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_1c09f8:
    // 0x1c09f8: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1c09fc:
    if (ctx->pc == 0x1C09FCu) {
        ctx->pc = 0x1C09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09F8u;
        // 0x1c09fc: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A00u;
        goto label_1c0a00;
    }
    ctx->pc = 0x1C09F8u;
    {
        const bool branch_taken_0x1c09f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09F8u;
        // 0x1c09fc: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c09f8) {
            ctx->pc = 0x1C0A44u;
            goto label_1c0a44;
        }
    }
    ctx->pc = 0x1C0A00u;
label_1c0a00:
    // 0x1c0a00: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_1c0a04:
    if (ctx->pc == 0x1C0A04u) {
        ctx->pc = 0x1C0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A00u;
        // 0x1c0a04: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A08u;
        goto label_1c0a08;
    }
    ctx->pc = 0x1C0A00u;
    {
        const bool branch_taken_0x1c0a00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A00u;
        // 0x1c0a04: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a00) {
            ctx->pc = 0x1C0A44u;
            goto label_1c0a44;
        }
    }
    ctx->pc = 0x1C0A08u;
label_1c0a08:
    // 0x1c0a08: 0x24acffff  addiu       $t4, $a1, -0x1
    ctx->pc = 0x1c0a08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1c0a0c:
    // 0x1c0a0c: 0x31eb0010  andi        $t3, $t7, 0x10
    ctx->pc = 0x1c0a0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1c0a10:
    // 0x1c0a10: 0x31ee0008  andi        $t6, $t7, 0x8
    ctx->pc = 0x1c0a10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1c0a14:
    // 0x1c0a14: 0x318d0020  andi        $t5, $t4, 0x20
    ctx->pc = 0x1c0a14u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
label_1c0a18:
    // 0x1c0a18: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1c0a18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1c0a1c:
    // 0x1c0a1c: 0xe70c2  srl         $t6, $t6, 3
    ctx->pc = 0x1c0a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 3));
label_1c0a20:
    // 0x1c0a20: 0xd6882  srl         $t5, $t5, 2
    ctx->pc = 0x1c0a20u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
label_1c0a24:
    // 0x1c0a24: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x1c0a24u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
label_1c0a28:
    // 0x1c0a28: 0xb5882  srl         $t3, $t3, 2
    ctx->pc = 0x1c0a28u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 2));
label_1c0a2c:
    // 0x1c0a2c: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1c0a2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1c0a30:
    // 0x1c0a30: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1c0a30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
label_1c0a34:
    // 0x1c0a34: 0x318c0010  andi        $t4, $t4, 0x10
    ctx->pc = 0x1c0a34u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16);
label_1c0a38:
    // 0x1c0a38: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c0a38u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1c0a3c:
    // 0x1c0a3c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_1c0a40:
    if (ctx->pc == 0x1C0A40u) {
        ctx->pc = 0x1C0A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A3Cu;
        // 0x1c0a40: 0xc60c2  srl         $t4, $t4, 3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A44u;
        goto label_1c0a44;
    }
    ctx->pc = 0x1C0A3Cu;
    {
        const bool branch_taken_0x1c0a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A3Cu;
        // 0x1c0a40: 0xc60c2  srl         $t4, $t4, 3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a3c) {
            ctx->pc = 0x1C0970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0970;
        }
    }
    ctx->pc = 0x1C0A44u;
label_1c0a44:
    // 0x1c0a44: 0x11a0ffe5  beqz        $t5, . + 4 + (-0x1B << 2)
label_1c0a48:
    if (ctx->pc == 0x1C0A48u) {
        ctx->pc = 0x1C0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A44u;
        // 0x1c0a48: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A4Cu;
        goto label_1c0a4c;
    }
    ctx->pc = 0x1C0A44u;
    {
        const bool branch_taken_0x1c0a44 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A44u;
        // 0x1c0a48: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a44) {
            ctx->pc = 0x1C09DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09dc;
        }
    }
    ctx->pc = 0x1C0A4Cu;
label_1c0a4c:
    // 0x1c0a4c: 0x25efe69c  addiu       $t7, $t7, -0x1964
    ctx->pc = 0x1c0a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960796));
label_1c0a50:
    // 0x1c0a50: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1c0a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1c0a54:
    // 0x1c0a54: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c0a54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c0a58:
    // 0x1c0a58: 0x1c00008  jr          $t6
label_1c0a5c:
    if (ctx->pc == 0x1C0A5Cu) {
        ctx->pc = 0x1C0A60u;
        goto label_1c0a60;
    }
    ctx->pc = 0x1C0A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0A58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C0A60u;
label_1c0a60:
    // 0x1c0a60: 0x2caf0040  sltiu       $t7, $a1, 0x40
    ctx->pc = 0x1c0a60u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_1c0a64:
    // 0x1c0a64: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_1c0a68:
    if (ctx->pc == 0x1C0A68u) {
        ctx->pc = 0x1C0A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A64u;
        // 0x1c0a68: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A6Cu;
        goto label_1c0a6c;
    }
    ctx->pc = 0x1C0A64u;
    {
        const bool branch_taken_0x1c0a64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A64u;
        // 0x1c0a68: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a64) {
            ctx->pc = 0x1C0A9Cu;
            goto label_1c0a9c;
        }
    }
    ctx->pc = 0x1C0A6Cu;
label_1c0a6c:
    // 0x1c0a6c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_1c0a70:
    if (ctx->pc == 0x1C0A70u) {
        ctx->pc = 0x1C0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A6Cu;
        // 0x1c0a70: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A74u;
        goto label_1c0a74;
    }
    ctx->pc = 0x1C0A6Cu;
    {
        const bool branch_taken_0x1c0a6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A6Cu;
        // 0x1c0a70: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a6c) {
            ctx->pc = 0x1C0A9Cu;
            goto label_1c0a9c;
        }
    }
    ctx->pc = 0x1C0A74u;
label_1c0a74:
    // 0x1c0a74: 0x24acffff  addiu       $t4, $a1, -0x1
    ctx->pc = 0x1c0a74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1c0a78:
    // 0x1c0a78: 0x31eb0010  andi        $t3, $t7, 0x10
    ctx->pc = 0x1c0a78u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1c0a7c:
    // 0x1c0a7c: 0x31ee0008  andi        $t6, $t7, 0x8
    ctx->pc = 0x1c0a7cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1c0a80:
    // 0x1c0a80: 0x318d0020  andi        $t5, $t4, 0x20
    ctx->pc = 0x1c0a80u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
label_1c0a84:
    // 0x1c0a84: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1c0a84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1c0a88:
    // 0x1c0a88: 0xe70c2  srl         $t6, $t6, 3
    ctx->pc = 0x1c0a88u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 3));
label_1c0a8c:
    // 0x1c0a8c: 0xd6842  srl         $t5, $t5, 1
    ctx->pc = 0x1c0a8cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
label_1c0a90:
    // 0x1c0a90: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x1c0a90u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
label_1c0a94:
    // 0x1c0a94: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_1c0a98:
    if (ctx->pc == 0x1C0A98u) {
        ctx->pc = 0x1C0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A94u;
        // 0x1c0a98: 0xb5842  srl         $t3, $t3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A9Cu;
        goto label_1c0a9c;
    }
    ctx->pc = 0x1C0A94u;
    {
        const bool branch_taken_0x1c0a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A94u;
        // 0x1c0a98: 0xb5842  srl         $t3, $t3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a94) {
            ctx->pc = 0x1C0A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0a2c;
        }
    }
    ctx->pc = 0x1C0A9Cu;
label_1c0a9c:
    // 0x1c0a9c: 0x11a0ffcf  beqz        $t5, . + 4 + (-0x31 << 2)
label_1c0aa0:
    if (ctx->pc == 0x1C0AA0u) {
        ctx->pc = 0x1C0AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A9Cu;
        // 0x1c0aa0: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0AA4u;
        goto label_1c0aa4;
    }
    ctx->pc = 0x1C0A9Cu;
    {
        const bool branch_taken_0x1c0a9c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A9Cu;
        // 0x1c0aa0: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a9c) {
            ctx->pc = 0x1C09DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09dc;
        }
    }
    ctx->pc = 0x1C0AA4u;
label_1c0aa4:
    // 0x1c0aa4: 0x25efe788  addiu       $t7, $t7, -0x1878
    ctx->pc = 0x1c0aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961032));
label_1c0aa8:
    // 0x1c0aa8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1c0aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1c0aac:
    // 0x1c0aac: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c0aacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c0ab0:
    // 0x1c0ab0: 0x1c00008  jr          $t6
label_1c0ab4:
    if (ctx->pc == 0x1C0AB4u) {
        ctx->pc = 0x1C0AB8u;
        goto label_1c0ab8;
    }
    ctx->pc = 0x1C0AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0AB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C0AB8u;
label_1c0ab8:
    // 0x1c0ab8: 0x2caf0080  sltiu       $t7, $a1, 0x80
    ctx->pc = 0x1c0ab8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_1c0abc:
    // 0x1c0abc: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_1c0ac0:
    if (ctx->pc == 0x1C0AC0u) {
        ctx->pc = 0x1C0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0ABCu;
        // 0x1c0ac0: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0AC4u;
        goto label_1c0ac4;
    }
    ctx->pc = 0x1C0ABCu;
    {
        const bool branch_taken_0x1c0abc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0ABCu;
        // 0x1c0ac0: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0abc) {
            ctx->pc = 0x1C0AF4u;
            goto label_1c0af4;
        }
    }
    ctx->pc = 0x1C0AC4u;
label_1c0ac4:
    // 0x1c0ac4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_1c0ac8:
    if (ctx->pc == 0x1C0AC8u) {
        ctx->pc = 0x1C0AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AC4u;
        // 0x1c0ac8: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0ACCu;
        goto label_1c0acc;
    }
    ctx->pc = 0x1C0AC4u;
    {
        const bool branch_taken_0x1c0ac4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AC4u;
        // 0x1c0ac8: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0ac4) {
            ctx->pc = 0x1C0AF4u;
            goto label_1c0af4;
        }
    }
    ctx->pc = 0x1C0ACCu;
label_1c0acc:
    // 0x1c0acc: 0x24ccffff  addiu       $t4, $a2, -0x1
    ctx->pc = 0x1c0accu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_1c0ad0:
    // 0x1c0ad0: 0x31eb0020  andi        $t3, $t7, 0x20
    ctx->pc = 0x1c0ad0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1c0ad4:
    // 0x1c0ad4: 0x31ee0010  andi        $t6, $t7, 0x10
    ctx->pc = 0x1c0ad4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1c0ad8:
    // 0x1c0ad8: 0x318d0020  andi        $t5, $t4, 0x20
    ctx->pc = 0x1c0ad8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
label_1c0adc:
    // 0x1c0adc: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x1c0adcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
label_1c0ae0:
    // 0x1c0ae0: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x1c0ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
label_1c0ae4:
    // 0x1c0ae4: 0xd6882  srl         $t5, $t5, 2
    ctx->pc = 0x1c0ae4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
label_1c0ae8:
    // 0x1c0ae8: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x1c0ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_1c0aec:
    // 0x1c0aec: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_1c0af0:
    if (ctx->pc == 0x1C0AF0u) {
        ctx->pc = 0x1C0AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AECu;
        // 0x1c0af0: 0xb58c2  srl         $t3, $t3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0AF4u;
        goto label_1c0af4;
    }
    ctx->pc = 0x1C0AECu;
    {
        const bool branch_taken_0x1c0aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AECu;
        // 0x1c0af0: 0xb58c2  srl         $t3, $t3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0aec) {
            ctx->pc = 0x1C0A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0a2c;
        }
    }
    ctx->pc = 0x1C0AF4u;
label_1c0af4:
    // 0x1c0af4: 0x11a0ffb9  beqz        $t5, . + 4 + (-0x47 << 2)
label_1c0af8:
    if (ctx->pc == 0x1C0AF8u) {
        ctx->pc = 0x1C0AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AF4u;
        // 0x1c0af8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0AFCu;
        goto label_1c0afc;
    }
    ctx->pc = 0x1C0AF4u;
    {
        const bool branch_taken_0x1c0af4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AF4u;
        // 0x1c0af8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0af4) {
            ctx->pc = 0x1C09DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09dc;
        }
    }
    ctx->pc = 0x1C0AFCu;
label_1c0afc:
    // 0x1c0afc: 0x25efe874  addiu       $t7, $t7, -0x178C
    ctx->pc = 0x1c0afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961268));
label_1c0b00:
    // 0x1c0b00: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1c0b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1c0b04:
    // 0x1c0b04: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c0b04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c0b08:
    // 0x1c0b08: 0x1c00008  jr          $t6
label_1c0b0c:
    if (ctx->pc == 0x1C0B0Cu) {
        ctx->pc = 0x1C0B10u;
        goto label_1c0b10;
    }
    ctx->pc = 0x1C0B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0B08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C0B10u;
label_1c0b10:
    // 0x1c0b10: 0x2caf0080  sltiu       $t7, $a1, 0x80
    ctx->pc = 0x1c0b10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_1c0b14:
    // 0x1c0b14: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1c0b18:
    if (ctx->pc == 0x1C0B18u) {
        ctx->pc = 0x1C0B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B14u;
        // 0x1c0b18: 0x2ccf0080  sltiu       $t7, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0B1Cu;
        goto label_1c0b1c;
    }
    ctx->pc = 0x1C0B14u;
    {
        const bool branch_taken_0x1c0b14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B14u;
        // 0x1c0b18: 0x2ccf0080  sltiu       $t7, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b14) {
            ctx->pc = 0x1C0B60u;
            goto label_1c0b60;
        }
    }
    ctx->pc = 0x1C0B1Cu;
label_1c0b1c:
    // 0x1c0b1c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_1c0b20:
    if (ctx->pc == 0x1C0B20u) {
        ctx->pc = 0x1C0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B1Cu;
        // 0x1c0b20: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0B24u;
        goto label_1c0b24;
    }
    ctx->pc = 0x1C0B1Cu;
    {
        const bool branch_taken_0x1c0b1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B1Cu;
        // 0x1c0b20: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b1c) {
            ctx->pc = 0x1C0B60u;
            goto label_1c0b60;
        }
    }
    ctx->pc = 0x1C0B24u;
label_1c0b24:
    // 0x1c0b24: 0x24acffff  addiu       $t4, $a1, -0x1
    ctx->pc = 0x1c0b24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1c0b28:
    // 0x1c0b28: 0x31eb0020  andi        $t3, $t7, 0x20
    ctx->pc = 0x1c0b28u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1c0b2c:
    // 0x1c0b2c: 0x31ee0010  andi        $t6, $t7, 0x10
    ctx->pc = 0x1c0b2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1c0b30:
    // 0x1c0b30: 0x318d0040  andi        $t5, $t4, 0x40
    ctx->pc = 0x1c0b30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)64);
label_1c0b34:
    // 0x1c0b34: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x1c0b34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
label_1c0b38:
    // 0x1c0b38: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x1c0b38u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
label_1c0b3c:
    // 0x1c0b3c: 0xd68c2  srl         $t5, $t5, 3
    ctx->pc = 0x1c0b3cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 3));
label_1c0b40:
    // 0x1c0b40: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x1c0b40u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_1c0b44:
    // 0x1c0b44: 0xb58c2  srl         $t3, $t3, 3
    ctx->pc = 0x1c0b44u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 3));
label_1c0b48:
    // 0x1c0b48: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1c0b48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1c0b4c:
    // 0x1c0b4c: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1c0b4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
label_1c0b50:
    // 0x1c0b50: 0x318c0020  andi        $t4, $t4, 0x20
    ctx->pc = 0x1c0b50u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
label_1c0b54:
    // 0x1c0b54: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c0b54u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1c0b58:
    // 0x1c0b58: 0x1000ff85  b           . + 4 + (-0x7B << 2)
label_1c0b5c:
    if (ctx->pc == 0x1C0B5Cu) {
        ctx->pc = 0x1C0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B58u;
        // 0x1c0b5c: 0xc6102  srl         $t4, $t4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0B60u;
        goto label_1c0b60;
    }
    ctx->pc = 0x1C0B58u;
    {
        const bool branch_taken_0x1c0b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B58u;
        // 0x1c0b5c: 0xc6102  srl         $t4, $t4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b58) {
            ctx->pc = 0x1C0970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0970;
        }
    }
    ctx->pc = 0x1C0B60u;
label_1c0b60:
    // 0x1c0b60: 0x11a0ff9e  beqz        $t5, . + 4 + (-0x62 << 2)
label_1c0b64:
    if (ctx->pc == 0x1C0B64u) {
        ctx->pc = 0x1C0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B60u;
        // 0x1c0b64: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0B68u;
        goto label_1c0b68;
    }
    ctx->pc = 0x1C0B60u;
    {
        const bool branch_taken_0x1c0b60 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B60u;
        // 0x1c0b64: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b60) {
            ctx->pc = 0x1C09DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09dc;
        }
    }
    ctx->pc = 0x1C0B68u;
label_1c0b68:
    // 0x1c0b68: 0x25efe960  addiu       $t7, $t7, -0x16A0
    ctx->pc = 0x1c0b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961504));
label_1c0b6c:
    // 0x1c0b6c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1c0b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1c0b70:
    // 0x1c0b70: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c0b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c0b74:
    // 0x1c0b74: 0x1c00008  jr          $t6
label_1c0b78:
    if (ctx->pc == 0x1C0B78u) {
        ctx->pc = 0x1C0B7Cu;
        goto label_1c0b7c;
    }
    ctx->pc = 0x1C0B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0B74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C0B7Cu;
label_1c0b7c:
    // 0x1c0b7c: 0x0  nop
    ctx->pc = 0x1c0b7cu;
    // NOP
label_1c0b80:
    // 0x1c0b80: 0x3e00008  jr          $ra
label_1c0b84:
    if (ctx->pc == 0x1C0B84u) {
        ctx->pc = 0x1C0B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B80u;
        // 0x1c0b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0B88u;
        goto label_1c0b88;
    }
    ctx->pc = 0x1C0B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B80u;
        // 0x1c0b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0B88u;
label_1c0b88:
    // 0x1c0b88: 0x11a0ff94  beqz        $t5, . + 4 + (-0x6C << 2)
label_1c0b8c:
    if (ctx->pc == 0x1C0B8Cu) {
        ctx->pc = 0x1C0B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B88u;
        // 0x1c0b8c: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0B90u;
        goto label_1c0b90;
    }
    ctx->pc = 0x1C0B88u;
    {
        const bool branch_taken_0x1c0b88 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B88u;
        // 0x1c0b8c: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b88) {
            ctx->pc = 0x1C09DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09dc;
        }
    }
    ctx->pc = 0x1C0B90u;
label_1c0b90:
    // 0x1c0b90: 0x25efea4c  addiu       $t7, $t7, -0x15B4
    ctx->pc = 0x1c0b90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961740));
label_1c0b94:
    // 0x1c0b94: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1c0b94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1c0b98:
    // 0x1c0b98: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c0b98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c0b9c:
    // 0x1c0b9c: 0x1c00008  jr          $t6
label_1c0ba0:
    if (ctx->pc == 0x1C0BA0u) {
        ctx->pc = 0x1C0BA4u;
        goto label_1c0ba4;
    }
    ctx->pc = 0x1C0B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0B9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C0BA4u;
label_1c0ba4:
    // 0x1c0ba4: 0x0  nop
    ctx->pc = 0x1c0ba4u;
    // NOP
    ctx->pc = 0x1c0ba8u;
}
