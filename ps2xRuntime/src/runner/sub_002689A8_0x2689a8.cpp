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

// Function: sub_002689A8
// Address: 0x2689a8 - 0x268b50
void sub_002689A8_0x2689a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002689A8_0x2689a8");
#endif

    switch (ctx->pc) {
        case 0x2689e0u: goto label_2689e0;
        case 0x268a10u: goto label_268a10;
        case 0x268a40u: goto label_268a40;
        case 0x268a78u: goto label_268a78;
        case 0x268a90u: goto label_268a90;
        case 0x268aa0u: goto label_268aa0;
        case 0x268aa8u: goto label_268aa8;
        case 0x268ad4u: goto label_268ad4;
        case 0x268ae8u: goto label_268ae8;
        case 0x268b00u: goto label_268b00;
        case 0x268b24u: goto label_268b24;
        case 0x268b30u: goto label_268b30;
        case 0x268b38u: goto label_268b38;
        case 0x268b40u: goto label_268b40;
        case 0x268b48u: goto label_268b48;
        default: break;
    }

    ctx->pc = 0x2689a8u;

    // 0x2689a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2689a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2689ac: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x2689acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x2689b0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x2689b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x2689b4: 0xffbe0058  sd          $fp, 0x58($sp)
    ctx->pc = 0x2689b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 30));
    // 0x2689b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2689b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2689bc: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x2689bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x2689c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2689c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2689c4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x2689c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2689c8: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x2689c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x2689cc: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x2689ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x2689d0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2689d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2689d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2689d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2689d8: 0xc09a1bc  jal         func_2686F0
    ctx->pc = 0x2689D8u;
    SET_GPR_U32(ctx, 31, 0x2689E0u);
    ctx->pc = 0x2689DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2689D8u;
    // 0x2689dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x2689D8u, 0x2689E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2689E0u;
label_2689e0:
    // 0x2689e0: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x2689e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2689e4: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x2689E4u;
    {
        const bool branch_taken_0x2689e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2689E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2689E4u;
        // 0x2689e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2689e4) {
            ctx->pc = 0x268AA0u;
            goto label_268aa0;
        }
    }
    ctx->pc = 0x2689ECu;
    // 0x2689ec: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2689ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2689f0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2689f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x2689f4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x2689f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x2689f8: 0x8df4000c  lw          $s4, 0xC($t7)
    ctx->pc = 0x2689f8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x2689fc: 0x268e000f  addiu       $t6, $s4, 0xF
    ctx->pc = 0x2689fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 15));
    // 0x268a00: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x268a00u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
    // 0x268a04: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x268a04u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x268a08: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x268A08u;
    SET_GPR_U32(ctx, 31, 0x268A10u);
    ctx->pc = 0x268A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268A08u;
    // 0x268a0c: 0x3aee823  subu        $sp, $sp, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x268A08u, 0x268A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268A10u;
label_268a10:
    // 0x268a10: 0x54782a  slt         $t7, $v0, $s4
    ctx->pc = 0x268a10u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x268a14: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x268A14u;
    {
        const bool branch_taken_0x268a14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x268A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268A14u;
        // 0x268a18: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268a14) {
            ctx->pc = 0x268A80u;
            goto label_268a80;
        }
    }
    ctx->pc = 0x268A1Cu;
    // 0x268a1c: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x268a1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268a20: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x268a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x268a24: 0x20f8821  addu        $s1, $s0, $t7
    ctx->pc = 0x268a24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x268a28: 0x922e00b9  lbu         $t6, 0xB9($s1)
    ctx->pc = 0x268a28u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 185)));
    // 0x268a2c: 0x55c00009  bnel        $t6, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x268A2Cu;
    {
        const bool branch_taken_0x268a2c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x268a2c) {
            ctx->pc = 0x268A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268A2Cu;
            // 0x268a30: 0x8da4fff4  lw          $a0, -0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268A54u;
            goto label_268a54;
        }
    }
    ctx->pc = 0x268A34u;
    // 0x268a34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x268a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a38: 0xc098d1c  jal         func_263470
    ctx->pc = 0x268A38u;
    SET_GPR_U32(ctx, 31, 0x268A40u);
    ctx->pc = 0x268A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268A38u;
    // 0x268a3c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x268A38u, 0x268A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268A40u;
label_268a40:
    // 0x268a40: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x268a40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268a44: 0xa22200b8  sb          $v0, 0xB8($s1)
    ctx->pc = 0x268a44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 184), (uint8_t)GPR_U32(ctx, 2));
    // 0x268a48: 0xa22f00b9  sb          $t7, 0xB9($s1)
    ctx->pc = 0x268a48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 185), (uint8_t)GPR_U32(ctx, 15));
    // 0x268a4c: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x268a4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268a50: 0x8da4fff4  lw          $a0, -0xC($t5)
    ctx->pc = 0x268a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_268a54:
    // 0x268a54: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x268a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a58: 0x822500b8  lb          $a1, 0xB8($s1)
    ctx->pc = 0x268a58u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x268a5c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x268a5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a60: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x268a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x268a64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x268a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a68: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x268a6c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x268a6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a70: 0xc097c64  jal         func_25F190
    ctx->pc = 0x268A70u;
    SET_GPR_U32(ctx, 31, 0x268A78u);
    ctx->pc = 0x268A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268A70u;
    // 0x268a74: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F190u, 0x268A70u, 0x268A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268A78u;
label_268a78:
    // 0x268a78: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x268a78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a7c: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x268a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_268a80:
    // 0x268a80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x268a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a84: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x268a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a88: 0xc09a0a6  jal         func_268298
    ctx->pc = 0x268A88u;
    SET_GPR_U32(ctx, 31, 0x268A90u);
    ctx->pc = 0x268A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268A88u;
    // 0x268a8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268298u, 0x268A88u, 0x268A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268A90u;
label_268a90:
    // 0x268a90: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x268a90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268a94: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x268a98: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x268a98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x268a9c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x268a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
label_268aa0:
    // 0x268aa0: 0xc099b78  jal         func_266DE0
    ctx->pc = 0x268AA0u;
    SET_GPR_U32(ctx, 31, 0x268AA8u);
    ctx->pc = 0x268AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268AA0u;
    // 0x268aa4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x268AA0u, 0x268AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268AA8u;
label_268aa8:
    // 0x268aa8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x268aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268aac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x268aacu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ab0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x268ab0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268ab4: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x268ab4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x268ab8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x268ab8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268abc: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x268abcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x268ac0: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x268ac0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x268ac4: 0xdfbe0058  ld          $fp, 0x58($sp)
    ctx->pc = 0x268ac4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x268ac8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x268ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x268acc: 0x3e00008  jr          $ra
    ctx->pc = 0x268ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268ACCu;
        // 0x268ad0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268AD4u;
label_268ad4:
    // 0x268ad4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x268ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268ad8: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x268AD8u;
    {
        const bool branch_taken_0x268ad8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x268ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268AD8u;
        // 0x268adc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268ad8) {
            ctx->pc = 0x268B40u;
            goto label_268b40;
        }
    }
    ctx->pc = 0x268AE0u;
    // 0x268ae0: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x268AE0u;
    SET_GPR_U32(ctx, 31, 0x268AE8u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x268AE0u, 0x268AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268AE8u;
label_268ae8:
    // 0x268ae8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x268ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268aec: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268af0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x268af4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x268af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x268af8: 0xc098b96  jal         func_262E58
    ctx->pc = 0x268AF8u;
    SET_GPR_U32(ctx, 31, 0x268B00u);
    ctx->pc = 0x268AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268AF8u;
    // 0x268afc: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x268AF8u, 0x268B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B00u;
label_268b00:
    // 0x268b00: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x268b00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268b04: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x268b04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268b08: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x268b08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x268b0c: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x268b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
    // 0x268b10: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x268b10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x268b14: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x268B14u;
    {
        const bool branch_taken_0x268b14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x268b14) {
            ctx->pc = 0x268B28u;
            goto label_268b28;
        }
    }
    ctx->pc = 0x268B1Cu;
    // 0x268b1c: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x268B1Cu;
    SET_GPR_U32(ctx, 31, 0x268B24u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x268B1Cu, 0x268B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B24u;
label_268b24:
    // 0x268b24: 0x0  nop
    ctx->pc = 0x268b24u;
    // NOP
label_268b28:
    // 0x268b28: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x268B28u;
    SET_GPR_U32(ctx, 31, 0x268B30u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x268B28u, 0x268B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B30u;
label_268b30:
    // 0x268b30: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x268B30u;
    {
        const bool branch_taken_0x268b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268b30) {
            ctx->pc = 0x268AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268aa0;
        }
    }
    ctx->pc = 0x268B38u;
label_268b38:
    // 0x268b38: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x268B38u;
    SET_GPR_U32(ctx, 31, 0x268B40u);
    ctx->pc = 0x268B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B38u;
    // 0x268b3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x268B38u, 0x268B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B40u;
label_268b40:
    // 0x268b40: 0xc099b78  jal         func_266DE0
    ctx->pc = 0x268B40u;
    SET_GPR_U32(ctx, 31, 0x268B48u);
    ctx->pc = 0x268B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B40u;
    // 0x268b44: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x268B40u, 0x268B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B48u;
label_268b48:
    // 0x268b48: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x268B48u;
    SET_GPR_U32(ctx, 31, 0x268B50u);
    ctx->pc = 0x268B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B48u;
    // 0x268b4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x268B48u, 0x268B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B50u;
}
