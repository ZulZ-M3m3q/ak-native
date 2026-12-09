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

// Function: sub_00142980
// Address: 0x142980 - 0x142bd8
void sub_00142980_0x142980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142980_0x142980");
#endif

    switch (ctx->pc) {
        case 0x142980u: goto label_142980;
        case 0x142984u: goto label_142984;
        case 0x142988u: goto label_142988;
        case 0x14298cu: goto label_14298c;
        case 0x142990u: goto label_142990;
        case 0x142994u: goto label_142994;
        case 0x142998u: goto label_142998;
        case 0x14299cu: goto label_14299c;
        case 0x1429a0u: goto label_1429a0;
        case 0x1429a4u: goto label_1429a4;
        case 0x1429a8u: goto label_1429a8;
        case 0x1429acu: goto label_1429ac;
        case 0x1429b0u: goto label_1429b0;
        case 0x1429b4u: goto label_1429b4;
        case 0x1429b8u: goto label_1429b8;
        case 0x1429bcu: goto label_1429bc;
        case 0x1429c0u: goto label_1429c0;
        case 0x1429c4u: goto label_1429c4;
        case 0x1429c8u: goto label_1429c8;
        case 0x1429ccu: goto label_1429cc;
        case 0x1429d0u: goto label_1429d0;
        case 0x1429d4u: goto label_1429d4;
        case 0x1429d8u: goto label_1429d8;
        case 0x1429dcu: goto label_1429dc;
        case 0x1429e0u: goto label_1429e0;
        case 0x1429e4u: goto label_1429e4;
        case 0x1429e8u: goto label_1429e8;
        case 0x1429ecu: goto label_1429ec;
        case 0x1429f0u: goto label_1429f0;
        case 0x1429f4u: goto label_1429f4;
        case 0x1429f8u: goto label_1429f8;
        case 0x1429fcu: goto label_1429fc;
        case 0x142a00u: goto label_142a00;
        case 0x142a04u: goto label_142a04;
        case 0x142a08u: goto label_142a08;
        case 0x142a0cu: goto label_142a0c;
        case 0x142a10u: goto label_142a10;
        case 0x142a14u: goto label_142a14;
        case 0x142a18u: goto label_142a18;
        case 0x142a1cu: goto label_142a1c;
        case 0x142a20u: goto label_142a20;
        case 0x142a24u: goto label_142a24;
        case 0x142a28u: goto label_142a28;
        case 0x142a2cu: goto label_142a2c;
        case 0x142a30u: goto label_142a30;
        case 0x142a34u: goto label_142a34;
        case 0x142a38u: goto label_142a38;
        case 0x142a3cu: goto label_142a3c;
        case 0x142a40u: goto label_142a40;
        case 0x142a44u: goto label_142a44;
        case 0x142a48u: goto label_142a48;
        case 0x142a4cu: goto label_142a4c;
        case 0x142a50u: goto label_142a50;
        case 0x142a54u: goto label_142a54;
        case 0x142a58u: goto label_142a58;
        case 0x142a5cu: goto label_142a5c;
        case 0x142a60u: goto label_142a60;
        case 0x142a64u: goto label_142a64;
        case 0x142a68u: goto label_142a68;
        case 0x142a6cu: goto label_142a6c;
        case 0x142a70u: goto label_142a70;
        case 0x142a74u: goto label_142a74;
        case 0x142a78u: goto label_142a78;
        case 0x142a7cu: goto label_142a7c;
        case 0x142a80u: goto label_142a80;
        case 0x142a84u: goto label_142a84;
        case 0x142a88u: goto label_142a88;
        case 0x142a8cu: goto label_142a8c;
        case 0x142a90u: goto label_142a90;
        case 0x142a94u: goto label_142a94;
        case 0x142a98u: goto label_142a98;
        case 0x142a9cu: goto label_142a9c;
        case 0x142aa0u: goto label_142aa0;
        case 0x142aa4u: goto label_142aa4;
        case 0x142aa8u: goto label_142aa8;
        case 0x142aacu: goto label_142aac;
        case 0x142ab0u: goto label_142ab0;
        case 0x142ab4u: goto label_142ab4;
        case 0x142ab8u: goto label_142ab8;
        case 0x142abcu: goto label_142abc;
        case 0x142ac0u: goto label_142ac0;
        case 0x142ac4u: goto label_142ac4;
        case 0x142ac8u: goto label_142ac8;
        case 0x142accu: goto label_142acc;
        case 0x142ad0u: goto label_142ad0;
        case 0x142ad4u: goto label_142ad4;
        case 0x142ad8u: goto label_142ad8;
        case 0x142adcu: goto label_142adc;
        case 0x142ae0u: goto label_142ae0;
        case 0x142ae4u: goto label_142ae4;
        case 0x142ae8u: goto label_142ae8;
        case 0x142aecu: goto label_142aec;
        case 0x142af0u: goto label_142af0;
        case 0x142af4u: goto label_142af4;
        case 0x142af8u: goto label_142af8;
        case 0x142afcu: goto label_142afc;
        case 0x142b00u: goto label_142b00;
        case 0x142b04u: goto label_142b04;
        case 0x142b08u: goto label_142b08;
        case 0x142b0cu: goto label_142b0c;
        case 0x142b10u: goto label_142b10;
        case 0x142b14u: goto label_142b14;
        case 0x142b18u: goto label_142b18;
        case 0x142b1cu: goto label_142b1c;
        case 0x142b20u: goto label_142b20;
        case 0x142b24u: goto label_142b24;
        case 0x142b28u: goto label_142b28;
        case 0x142b2cu: goto label_142b2c;
        case 0x142b30u: goto label_142b30;
        case 0x142b34u: goto label_142b34;
        case 0x142b38u: goto label_142b38;
        case 0x142b3cu: goto label_142b3c;
        case 0x142b40u: goto label_142b40;
        case 0x142b44u: goto label_142b44;
        case 0x142b48u: goto label_142b48;
        case 0x142b4cu: goto label_142b4c;
        case 0x142b50u: goto label_142b50;
        case 0x142b54u: goto label_142b54;
        case 0x142b58u: goto label_142b58;
        case 0x142b5cu: goto label_142b5c;
        case 0x142b60u: goto label_142b60;
        case 0x142b64u: goto label_142b64;
        case 0x142b68u: goto label_142b68;
        case 0x142b6cu: goto label_142b6c;
        case 0x142b70u: goto label_142b70;
        case 0x142b74u: goto label_142b74;
        case 0x142b78u: goto label_142b78;
        case 0x142b7cu: goto label_142b7c;
        case 0x142b80u: goto label_142b80;
        case 0x142b84u: goto label_142b84;
        case 0x142b88u: goto label_142b88;
        case 0x142b8cu: goto label_142b8c;
        case 0x142b90u: goto label_142b90;
        case 0x142b94u: goto label_142b94;
        case 0x142b98u: goto label_142b98;
        case 0x142b9cu: goto label_142b9c;
        case 0x142ba0u: goto label_142ba0;
        case 0x142ba4u: goto label_142ba4;
        case 0x142ba8u: goto label_142ba8;
        case 0x142bacu: goto label_142bac;
        case 0x142bb0u: goto label_142bb0;
        case 0x142bb4u: goto label_142bb4;
        case 0x142bb8u: goto label_142bb8;
        case 0x142bbcu: goto label_142bbc;
        case 0x142bc0u: goto label_142bc0;
        case 0x142bc4u: goto label_142bc4;
        case 0x142bc8u: goto label_142bc8;
        case 0x142bccu: goto label_142bcc;
        case 0x142bd0u: goto label_142bd0;
        case 0x142bd4u: goto label_142bd4;
        default: break;
    }

    ctx->pc = 0x142980u;

label_142980:
    // 0x142980: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x142980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_142984:
    // 0x142984: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x142984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_142988:
    // 0x142988: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x142988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_14298c:
    // 0x14298c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x14298cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_142990:
    // 0x142990: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x142990u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_142994:
    // 0x142994: 0x11e0003e  beqz        $t7, . + 4 + (0x3E << 2)
label_142998:
    if (ctx->pc == 0x142998u) {
        ctx->pc = 0x142998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142994u;
        // 0x142998: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14299Cu;
        goto label_14299c;
    }
    ctx->pc = 0x142994u;
    {
        const bool branch_taken_0x142994 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x142998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142994u;
        // 0x142998: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142994) {
            ctx->pc = 0x142A90u;
            goto label_142a90;
        }
    }
    ctx->pc = 0x14299Cu;
label_14299c:
    // 0x14299c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x14299cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1429a0:
    // 0x1429a0: 0x51e0003c  beql        $t7, $zero, . + 4 + (0x3C << 2)
label_1429a4:
    if (ctx->pc == 0x1429A4u) {
        ctx->pc = 0x1429A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1429A0u;
        // 0x1429a4: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1429A8u;
        goto label_1429a8;
    }
    ctx->pc = 0x1429A0u;
    {
        const bool branch_taken_0x1429a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1429a0) {
            ctx->pc = 0x1429A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1429A0u;
            // 0x1429a4: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142A94u;
            goto label_142a94;
        }
    }
    ctx->pc = 0x1429A8u;
label_1429a8:
    // 0x1429a8: 0x8c840208  lw          $a0, 0x208($a0)
    ctx->pc = 0x1429a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 520)));
label_1429ac:
    // 0x1429ac: 0x18800004  blez        $a0, . + 4 + (0x4 << 2)
label_1429b0:
    if (ctx->pc == 0x1429B0u) {
        ctx->pc = 0x1429B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1429ACu;
        // 0x1429b0: 0x26060008  addiu       $a2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1429B4u;
        goto label_1429b4;
    }
    ctx->pc = 0x1429ACu;
    {
        const bool branch_taken_0x1429ac = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1429B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1429ACu;
        // 0x1429b0: 0x26060008  addiu       $a2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1429ac) {
            ctx->pc = 0x1429C0u;
            goto label_1429c0;
        }
    }
    ctx->pc = 0x1429B4u;
label_1429b4:
    // 0x1429b4: 0xc04340e  jal         func_10D038
label_1429b8:
    if (ctx->pc == 0x1429B8u) {
        ctx->pc = 0x1429BCu;
        goto label_1429bc;
    }
    ctx->pc = 0x1429B4u;
    SET_GPR_U32(ctx, 31, 0x1429BCu);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x1429B4u, 0x1429BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1429BCu;
label_1429bc:
    // 0x1429bc: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x1429bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_1429c0:
    // 0x1429c0: 0x920f0008  lbu         $t7, 0x8($s0)
    ctx->pc = 0x1429c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_1429c4:
    // 0x1429c4: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x1429c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1429c8:
    // 0x1429c8: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_1429cc:
    if (ctx->pc == 0x1429CCu) {
        ctx->pc = 0x1429CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1429C8u;
        // 0x1429cc: 0xc0702d  daddu       $t6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1429D0u;
        goto label_1429d0;
    }
    ctx->pc = 0x1429C8u;
    {
        const bool branch_taken_0x1429c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1429CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1429C8u;
        // 0x1429cc: 0xc0702d  daddu       $t6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1429c8) {
            ctx->pc = 0x142A0Cu;
            goto label_142a0c;
        }
    }
    ctx->pc = 0x1429D0u;
label_1429d0:
    // 0x1429d0: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x1429d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1429d4:
    // 0x1429d4: 0x240c003a  addiu       $t4, $zero, 0x3A
    ctx->pc = 0x1429d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_1429d8:
    // 0x1429d8: 0x240b002f  addiu       $t3, $zero, 0x2F
    ctx->pc = 0x1429d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_1429dc:
    // 0x1429dc: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x1429dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
label_1429e0:
    // 0x1429e0: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x1429e0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_1429e4:
    // 0x1429e4: 0x51ec0004  beql        $t7, $t4, . + 4 + (0x4 << 2)
label_1429e8:
    if (ctx->pc == 0x1429E8u) {
        ctx->pc = 0x1429E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1429E4u;
        // 0x1429e8: 0x25c60001  addiu       $a2, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1429ECu;
        goto label_1429ec;
    }
    ctx->pc = 0x1429E4u;
    {
        const bool branch_taken_0x1429e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        if (branch_taken_0x1429e4) {
            ctx->pc = 0x1429E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1429E4u;
            // 0x1429e8: 0x25c60001  addiu       $a2, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1429F8u;
            goto label_1429f8;
        }
    }
    ctx->pc = 0x1429ECu;
label_1429ec:
    // 0x1429ec: 0x15eb0003  bne         $t7, $t3, . + 4 + (0x3 << 2)
label_1429f0:
    if (ctx->pc == 0x1429F0u) {
        ctx->pc = 0x1429F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1429ECu;
        // 0x1429f0: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1429F4u;
        goto label_1429f4;
    }
    ctx->pc = 0x1429ECu;
    {
        const bool branch_taken_0x1429ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        ctx->pc = 0x1429F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1429ECu;
        // 0x1429f0: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1429ec) {
            ctx->pc = 0x1429FCu;
            goto label_1429fc;
        }
    }
    ctx->pc = 0x1429F4u;
label_1429f4:
    // 0x1429f4: 0x25c60001  addiu       $a2, $t6, 0x1
    ctx->pc = 0x1429f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1429f8:
    // 0x1429f8: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x1429f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1429fc:
    // 0x1429fc: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x1429fcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_142a00:
    // 0x142a00: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x142a00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_142a04:
    // 0x142a04: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
label_142a08:
    if (ctx->pc == 0x142A08u) {
        ctx->pc = 0x142A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A04u;
        // 0x142a08: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A0Cu;
        goto label_142a0c;
    }
    ctx->pc = 0x142A04u;
    {
        const bool branch_taken_0x142a04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x142A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A04u;
        // 0x142a08: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142a04) {
            ctx->pc = 0x1429DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1429dc;
        }
    }
    ctx->pc = 0x142A0Cu;
label_142a0c:
    // 0x142a0c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_142a10:
    // 0x142a10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x142a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_142a14:
    // 0x142a14: 0xc08040e  jal         func_201038
label_142a18:
    if (ctx->pc == 0x142A18u) {
        ctx->pc = 0x142A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A14u;
        // 0x142a18: 0x24a5f9f8  addiu       $a1, $a1, -0x608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A1Cu;
        goto label_142a1c;
    }
    ctx->pc = 0x142A14u;
    SET_GPR_U32(ctx, 31, 0x142A1Cu);
    ctx->pc = 0x142A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142A14u;
    // 0x142a18: 0x24a5f9f8  addiu       $a1, $a1, -0x608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x142A14u, 0x142A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A1Cu;
label_142a1c:
    // 0x142a1c: 0xc0807e6  jal         func_201F98
label_142a20:
    if (ctx->pc == 0x142A20u) {
        ctx->pc = 0x142A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A1Cu;
        // 0x142a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A24u;
        goto label_142a24;
    }
    ctx->pc = 0x142A1Cu;
    SET_GPR_U32(ctx, 31, 0x142A24u);
    ctx->pc = 0x142A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142A1Cu;
    // 0x142a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x142A1Cu, 0x142A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A24u;
label_142a24:
    // 0x142a24: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x142a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_142a28:
    // 0x142a28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x142a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_142a2c:
    // 0x142a2c: 0xc04fcb6  jal         func_13F2D8
label_142a30:
    if (ctx->pc == 0x142A30u) {
        ctx->pc = 0x142A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A2Cu;
        // 0x142a30: 0xa040fffc  sb          $zero, -0x4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294967292), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A34u;
        goto label_142a34;
    }
    ctx->pc = 0x142A2Cu;
    SET_GPR_U32(ctx, 31, 0x142A34u);
    ctx->pc = 0x142A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142A2Cu;
    // 0x142a30: 0xa040fffc  sb          $zero, -0x4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967292), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2D8u, 0x142A2Cu, 0x142A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A34u;
label_142a34:
    // 0x142a34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x142a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_142a38:
    // 0x142a38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x142a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142a3c:
    // 0x142a3c: 0xc053240  jal         func_14C900
label_142a40:
    if (ctx->pc == 0x142A40u) {
        ctx->pc = 0x142A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A3Cu;
        // 0x142a40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A44u;
        goto label_142a44;
    }
    ctx->pc = 0x142A3Cu;
    SET_GPR_U32(ctx, 31, 0x142A44u);
    ctx->pc = 0x142A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142A3Cu;
    // 0x142a40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C900u, 0x142A3Cu, 0x142A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A44u;
label_142a44:
    // 0x142a44: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x142a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_142a48:
    // 0x142a48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x142a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142a4c:
    // 0x142a4c: 0xc05323c  jal         func_14C8F0
label_142a50:
    if (ctx->pc == 0x142A50u) {
        ctx->pc = 0x142A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A4Cu;
        // 0x142a50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A54u;
        goto label_142a54;
    }
    ctx->pc = 0x142A4Cu;
    SET_GPR_U32(ctx, 31, 0x142A54u);
    ctx->pc = 0x142A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142A4Cu;
    // 0x142a50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C8F0u, 0x142A4Cu, 0x142A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A54u;
label_142a54:
    // 0x142a54: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x142a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_142a58:
    // 0x142a58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x142a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142a5c:
    // 0x142a5c: 0xc053244  jal         func_14C910
label_142a60:
    if (ctx->pc == 0x142A60u) {
        ctx->pc = 0x142A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A5Cu;
        // 0x142a60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A64u;
        goto label_142a64;
    }
    ctx->pc = 0x142A5Cu;
    SET_GPR_U32(ctx, 31, 0x142A64u);
    ctx->pc = 0x142A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142A5Cu;
    // 0x142a60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C910u, 0x142A5Cu, 0x142A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A64u;
label_142a64:
    // 0x142a64: 0xc05322a  jal         func_14C8A8
label_142a68:
    if (ctx->pc == 0x142A68u) {
        ctx->pc = 0x142A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A64u;
        // 0x142a68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A6Cu;
        goto label_142a6c;
    }
    ctx->pc = 0x142A64u;
    SET_GPR_U32(ctx, 31, 0x142A6Cu);
    ctx->pc = 0x142A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142A64u;
    // 0x142a68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C8A8u, 0x142A64u, 0x142A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A6Cu;
label_142a6c:
    // 0x142a6c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x142a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_142a70:
    // 0x142a70: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x142a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_142a74:
    // 0x142a74: 0x920f020c  lbu         $t7, 0x20C($s0)
    ctx->pc = 0x142a74u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 524)));
label_142a78:
    // 0x142a78: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_142a7c:
    if (ctx->pc == 0x142A7Cu) {
        ctx->pc = 0x142A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A78u;
        // 0x142a7c: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A80u;
        goto label_142a80;
    }
    ctx->pc = 0x142A78u;
    {
        const bool branch_taken_0x142a78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x142A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A78u;
        // 0x142a7c: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142a78) {
            ctx->pc = 0x142A94u;
            goto label_142a94;
        }
    }
    ctx->pc = 0x142A80u;
label_142a80:
    // 0x142a80: 0xc052e34  jal         func_14B8D0
label_142a84:
    if (ctx->pc == 0x142A84u) {
        ctx->pc = 0x142A88u;
        goto label_142a88;
    }
    ctx->pc = 0x142A80u;
    SET_GPR_U32(ctx, 31, 0x142A88u);
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x142A80u, 0x142A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A88u;
label_142a88:
    // 0x142a88: 0xc052e26  jal         func_14B898
label_142a8c:
    if (ctx->pc == 0x142A8Cu) {
        ctx->pc = 0x142A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A88u;
        // 0x142a8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142A90u;
        goto label_142a90;
    }
    ctx->pc = 0x142A88u;
    SET_GPR_U32(ctx, 31, 0x142A90u);
    ctx->pc = 0x142A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142A88u;
    // 0x142a8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B898u, 0x142A88u, 0x142A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A90u;
label_142a90:
    // 0x142a90: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x142a90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_142a94:
    // 0x142a94: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x142a94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_142a98:
    // 0x142a98: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x142a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_142a9c:
    // 0x142a9c: 0x3e00008  jr          $ra
label_142aa0:
    if (ctx->pc == 0x142AA0u) {
        ctx->pc = 0x142AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A9Cu;
        // 0x142aa0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142AA4u;
        goto label_142aa4;
    }
    ctx->pc = 0x142A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A9Cu;
        // 0x142aa0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142AA4u;
label_142aa4:
    // 0x142aa4: 0x0  nop
    ctx->pc = 0x142aa4u;
    // NOP
label_142aa8:
    // 0x142aa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x142aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_142aac:
    // 0x142aac: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x142aacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
label_142ab0:
    // 0x142ab0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x142ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_142ab4:
    // 0x142ab4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x142ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_142ab8:
    // 0x142ab8: 0xac8f0074  sw          $t7, 0x74($a0)
    ctx->pc = 0x142ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 15));
label_142abc:
    // 0x142abc: 0x24051608  addiu       $a1, $zero, 0x1608
    ctx->pc = 0x142abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5640));
label_142ac0:
    // 0x142ac0: 0xac8f004c  sw          $t7, 0x4C($a0)
    ctx->pc = 0x142ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 15));
label_142ac4:
    // 0x142ac4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x142ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_142ac8:
    // 0x142ac8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x142ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_142acc:
    // 0x142acc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x142accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142ad0:
    // 0x142ad0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x142ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_142ad4:
    // 0x142ad4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x142ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_142ad8:
    // 0x142ad8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x142ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_142adc:
    // 0x142adc: 0x2484fd88  addiu       $a0, $a0, -0x278
    ctx->pc = 0x142adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966664));
label_142ae0:
    // 0x142ae0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x142ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_142ae4:
    // 0x142ae4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x142ae4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_142ae8:
    // 0x142ae8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x142ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_142aec:
    // 0x142aec: 0xae0f0070  sw          $t7, 0x70($s0)
    ctx->pc = 0x142aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 15));
label_142af0:
    // 0x142af0: 0x3c140038  lui         $s4, 0x38
    ctx->pc = 0x142af0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)56 << 16));
label_142af4:
    // 0x142af4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x142af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_142af8:
    // 0x142af8: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x142af8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_142afc:
    // 0x142afc: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x142afcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_142b00:
    // 0x142b00: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x142b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_142b04:
    // 0x142b04: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x142b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_142b08:
    // 0x142b08: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x142b08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_142b0c:
    // 0x142b0c: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x142b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
label_142b10:
    // 0x142b10: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x142b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
label_142b14:
    // 0x142b14: 0xc059838  jal         func_1660E0
label_142b18:
    if (ctx->pc == 0x142B18u) {
        ctx->pc = 0x142B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142B14u;
        // 0x142b18: 0xae00007c  sw          $zero, 0x7C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142B1Cu;
        goto label_142b1c;
    }
    ctx->pc = 0x142B14u;
    SET_GPR_U32(ctx, 31, 0x142B1Cu);
    ctx->pc = 0x142B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142B14u;
    // 0x142b18: 0xae00007c  sw          $zero, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x142B14u, 0x142B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142B1Cu;
label_142b1c:
    // 0x142b1c: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x142b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
label_142b20:
    // 0x142b20: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x142b20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_142b24:
    // 0x142b24: 0x2405069c  addiu       $a1, $zero, 0x69C
    ctx->pc = 0x142b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1692));
label_142b28:
    // 0x142b28: 0x2484fd98  addiu       $a0, $a0, -0x268
    ctx->pc = 0x142b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966680));
label_142b2c:
    // 0x142b2c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x142b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_142b30:
    // 0x142b30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x142b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142b34:
    // 0x142b34: 0xc059838  jal         func_1660E0
label_142b38:
    if (ctx->pc == 0x142B38u) {
        ctx->pc = 0x142B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142B34u;
        // 0x142b38: 0xae0f0048  sw          $t7, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142B3Cu;
        goto label_142b3c;
    }
    ctx->pc = 0x142B34u;
    SET_GPR_U32(ctx, 31, 0x142B3Cu);
    ctx->pc = 0x142B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142B34u;
    // 0x142b38: 0xae0f0048  sw          $t7, 0x48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x142B34u, 0x142B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142B3Cu;
label_142b3c:
    // 0x142b3c: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x142b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
label_142b40:
    // 0x142b40: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x142b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_142b44:
    // 0x142b44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x142b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142b48:
    // 0x142b48: 0x240600b8  addiu       $a2, $zero, 0xB8
    ctx->pc = 0x142b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
label_142b4c:
    // 0x142b4c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x142b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_142b50:
    // 0x142b50: 0xc07ffb0  jal         func_1FFEC0
label_142b54:
    if (ctx->pc == 0x142B54u) {
        ctx->pc = 0x142B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142B50u;
        // 0x142b54: 0xae0f0058  sw          $t7, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142B58u;
        goto label_142b58;
    }
    ctx->pc = 0x142B50u;
    SET_GPR_U32(ctx, 31, 0x142B58u);
    ctx->pc = 0x142B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142B50u;
    // 0x142b54: 0xae0f0058  sw          $t7, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x142B50u, 0x142B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142B58u;
label_142b58:
    // 0x142b58: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x142b58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_142b5c:
    // 0x142b5c: 0x25f30258  addiu       $s3, $t7, 0x258
    ctx->pc = 0x142b5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 600));
label_142b60:
    // 0x142b60: 0x8e849ef8  lw          $a0, -0x6108($s4)
    ctx->pc = 0x142b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942456)));
label_142b64:
    // 0x142b64: 0x1280c0  sll         $s0, $s2, 3
    ctx->pc = 0x142b64u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_142b68:
    // 0x142b68: 0x2138821  addu        $s1, $s0, $s3
    ctx->pc = 0x142b68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_142b6c:
    // 0x142b6c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x142b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_142b70:
    // 0x142b70: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x142b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_142b74:
    // 0x142b74: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x142b74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
label_142b78:
    // 0x142b78: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x142b78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_142b7c:
    // 0x142b7c: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x142b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_142b80:
    // 0x142b80: 0x40f809  jalr        $v0
label_142b84:
    if (ctx->pc == 0x142B84u) {
        ctx->pc = 0x142B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142B80u;
        // 0x142b84: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142B88u;
        goto label_142b88;
    }
    ctx->pc = 0x142B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x142B88u);
        ctx->pc = 0x142B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142B80u;
        // 0x142b84: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142B80u, 0x142B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x142B88u;
label_142b88:
    // 0x142b88: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x142b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
label_142b8c:
    // 0x142b8c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x142b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_142b90:
    // 0x142b90: 0x8e849ef8  lw          $a0, -0x6108($s4)
    ctx->pc = 0x142b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942456)));
label_142b94:
    // 0x142b94: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x142b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_142b98:
    // 0x142b98: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x142b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_142b9c:
    // 0x142b9c: 0x40f809  jalr        $v0
label_142ba0:
    if (ctx->pc == 0x142BA0u) {
        ctx->pc = 0x142BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142B9Cu;
        // 0x142ba0: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142BA4u;
        goto label_142ba4;
    }
    ctx->pc = 0x142B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x142BA4u);
        ctx->pc = 0x142BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142B9Cu;
        // 0x142ba0: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142B9Cu, 0x142BA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x142BA4u;
label_142ba4:
    // 0x142ba4: 0x2a4f0017  slti        $t7, $s2, 0x17
    ctx->pc = 0x142ba4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)23) ? 1 : 0);
label_142ba8:
    // 0x142ba8: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
label_142bac:
    if (ctx->pc == 0x142BACu) {
        ctx->pc = 0x142BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142BA8u;
        // 0x142bac: 0xae020084  sw          $v0, 0x84($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142BB0u;
        goto label_142bb0;
    }
    ctx->pc = 0x142BA8u;
    {
        const bool branch_taken_0x142ba8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x142BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142BA8u;
        // 0x142bac: 0xae020084  sw          $v0, 0x84($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142ba8) {
            ctx->pc = 0x142B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142b60;
        }
    }
    ctx->pc = 0x142BB0u;
label_142bb0:
    // 0x142bb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x142bb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_142bb4:
    // 0x142bb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x142bb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_142bb8:
    // 0x142bb8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x142bb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_142bbc:
    // 0x142bbc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x142bbcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_142bc0:
    // 0x142bc0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x142bc0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_142bc4:
    // 0x142bc4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x142bc4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_142bc8:
    // 0x142bc8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x142bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_142bcc:
    // 0x142bcc: 0x3e00008  jr          $ra
label_142bd0:
    if (ctx->pc == 0x142BD0u) {
        ctx->pc = 0x142BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142BCCu;
        // 0x142bd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142BD4u;
        goto label_142bd4;
    }
    ctx->pc = 0x142BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142BCCu;
        // 0x142bd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142BD4u;
label_142bd4:
    // 0x142bd4: 0x0  nop
    ctx->pc = 0x142bd4u;
    // NOP
    ctx->pc = 0x142bd8u;
}
