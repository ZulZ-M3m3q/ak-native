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

// Function: sub_002469F8
// Address: 0x2469f8 - 0x246ad8
void sub_002469F8_0x2469f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002469F8_0x2469f8");
#endif

    switch (ctx->pc) {
        case 0x2469f8u: goto label_2469f8;
        case 0x2469fcu: goto label_2469fc;
        case 0x246a00u: goto label_246a00;
        case 0x246a04u: goto label_246a04;
        case 0x246a08u: goto label_246a08;
        case 0x246a0cu: goto label_246a0c;
        case 0x246a10u: goto label_246a10;
        case 0x246a14u: goto label_246a14;
        case 0x246a18u: goto label_246a18;
        case 0x246a1cu: goto label_246a1c;
        case 0x246a20u: goto label_246a20;
        case 0x246a24u: goto label_246a24;
        case 0x246a28u: goto label_246a28;
        case 0x246a2cu: goto label_246a2c;
        case 0x246a30u: goto label_246a30;
        case 0x246a34u: goto label_246a34;
        case 0x246a38u: goto label_246a38;
        case 0x246a3cu: goto label_246a3c;
        case 0x246a40u: goto label_246a40;
        case 0x246a44u: goto label_246a44;
        case 0x246a48u: goto label_246a48;
        case 0x246a4cu: goto label_246a4c;
        case 0x246a50u: goto label_246a50;
        case 0x246a54u: goto label_246a54;
        case 0x246a58u: goto label_246a58;
        case 0x246a5cu: goto label_246a5c;
        case 0x246a60u: goto label_246a60;
        case 0x246a64u: goto label_246a64;
        case 0x246a68u: goto label_246a68;
        case 0x246a6cu: goto label_246a6c;
        case 0x246a70u: goto label_246a70;
        case 0x246a74u: goto label_246a74;
        case 0x246a78u: goto label_246a78;
        case 0x246a7cu: goto label_246a7c;
        case 0x246a80u: goto label_246a80;
        case 0x246a84u: goto label_246a84;
        case 0x246a88u: goto label_246a88;
        case 0x246a8cu: goto label_246a8c;
        case 0x246a90u: goto label_246a90;
        case 0x246a94u: goto label_246a94;
        case 0x246a98u: goto label_246a98;
        case 0x246a9cu: goto label_246a9c;
        case 0x246aa0u: goto label_246aa0;
        case 0x246aa4u: goto label_246aa4;
        case 0x246aa8u: goto label_246aa8;
        case 0x246aacu: goto label_246aac;
        case 0x246ab0u: goto label_246ab0;
        case 0x246ab4u: goto label_246ab4;
        case 0x246ab8u: goto label_246ab8;
        case 0x246abcu: goto label_246abc;
        case 0x246ac0u: goto label_246ac0;
        case 0x246ac4u: goto label_246ac4;
        case 0x246ac8u: goto label_246ac8;
        case 0x246accu: goto label_246acc;
        case 0x246ad0u: goto label_246ad0;
        case 0x246ad4u: goto label_246ad4;
        default: break;
    }

    ctx->pc = 0x2469f8u;

label_2469f8:
    // 0x2469f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2469f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2469fc:
    // 0x2469fc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2469fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_246a00:
    // 0x246a00: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x246a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_246a04:
    // 0x246a04: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x246a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_246a08:
    // 0x246a08: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x246a08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246a0c:
    // 0x246a0c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x246a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_246a10:
    // 0x246a10: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x246a10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_246a14:
    // 0x246a14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x246a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_246a18:
    // 0x246a18: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_246a1c:
    // 0x246a1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x246a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246a20:
    // 0x246a20: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x246a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_246a24:
    // 0x246a24: 0x40f809  jalr        $v0
label_246a28:
    if (ctx->pc == 0x246A28u) {
        ctx->pc = 0x246A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A24u;
        // 0x246a28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246A2Cu;
        goto label_246a2c;
    }
    ctx->pc = 0x246A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246A2Cu);
        ctx->pc = 0x246A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A24u;
        // 0x246a28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246A24u, 0x246A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246A2Cu;
label_246a2c:
    // 0x246a2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x246a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246a30:
    // 0x246a30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x246a30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246a34:
    // 0x246a34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x246a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_246a38:
    // 0x246a38: 0xc05b8c6  jal         func_16E318
label_246a3c:
    if (ctx->pc == 0x246A3Cu) {
        ctx->pc = 0x246A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A38u;
        // 0x246a3c: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246A40u;
        goto label_246a40;
    }
    ctx->pc = 0x246A38u;
    SET_GPR_U32(ctx, 31, 0x246A40u);
    ctx->pc = 0x246A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246A38u;
    // 0x246a3c: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E318u, 0x246A38u, 0x246A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246A40u;
label_246a40:
    // 0x246a40: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
label_246a44:
    if (ctx->pc == 0x246A44u) {
        ctx->pc = 0x246A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A40u;
        // 0x246a44: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246A48u;
        goto label_246a48;
    }
    ctx->pc = 0x246A40u;
    {
        const bool branch_taken_0x246a40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x246A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A40u;
        // 0x246a44: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a40) {
            ctx->pc = 0x246AA0u;
            goto label_246aa0;
        }
    }
    ctx->pc = 0x246A48u;
label_246a48:
    // 0x246a48: 0xc08f07c  jal         func_23C1F0
label_246a4c:
    if (ctx->pc == 0x246A4Cu) {
        ctx->pc = 0x246A50u;
        goto label_246a50;
    }
    ctx->pc = 0x246A48u;
    SET_GPR_U32(ctx, 31, 0x246A50u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246A48u, 0x246A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246A50u;
label_246a50:
    // 0x246a50: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x246a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_246a54:
    // 0x246a54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246a54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246a58:
    // 0x246a58: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x246a58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_246a5c:
    // 0x246a5c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246a60:
    // 0x246a60: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x246a60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_246a64:
    // 0x246a64: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246a64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246a68:
    // 0x246a68: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246a68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246a6c:
    // 0x246a6c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x246a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_246a70:
    // 0x246a70: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x246a70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246a74:
    // 0x246a74: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x246a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_246a78:
    // 0x246a78: 0x1e0f809  jalr        $t7
label_246a7c:
    if (ctx->pc == 0x246A7Cu) {
        ctx->pc = 0x246A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A78u;
        // 0x246a7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246A80u;
        goto label_246a80;
    }
    ctx->pc = 0x246A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x246A80u);
        ctx->pc = 0x246A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A78u;
        // 0x246a7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246A78u, 0x246A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246A80u;
label_246a80:
    // 0x246a80: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x246a80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_246a84:
    // 0x246a84: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x246a84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_246a88:
    // 0x246a88: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x246a88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_246a8c:
    // 0x246a8c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x246a8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_246a90:
    // 0x246a90: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x246a90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_246a94:
    // 0x246a94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x246a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_246a98:
    // 0x246a98: 0x3e00008  jr          $ra
label_246a9c:
    if (ctx->pc == 0x246A9Cu) {
        ctx->pc = 0x246A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A98u;
        // 0x246a9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246AA0u;
        goto label_246aa0;
    }
    ctx->pc = 0x246A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A98u;
        // 0x246a9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246AA0u;
label_246aa0:
    // 0x246aa0: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x246aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_246aa4:
    // 0x246aa4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x246aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_246aa8:
    // 0x246aa8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x246aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246aac:
    // 0x246aac: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x246aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_246ab0:
    // 0x246ab0: 0x1e0f809  jalr        $t7
label_246ab4:
    if (ctx->pc == 0x246AB4u) {
        ctx->pc = 0x246AB8u;
        goto label_246ab8;
    }
    ctx->pc = 0x246AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x246AB8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246AB0u, 0x246AB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246AB8u;
label_246ab8:
    // 0x246ab8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x246ab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_246abc:
    // 0x246abc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x246abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_246ac0:
    // 0x246ac0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x246ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_246ac4:
    // 0x246ac4: 0xc05b8d2  jal         func_16E348
label_246ac8:
    if (ctx->pc == 0x246AC8u) {
        ctx->pc = 0x246AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246AC4u;
        // 0x246ac8: 0x27a60008  addiu       $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246ACCu;
        goto label_246acc;
    }
    ctx->pc = 0x246AC4u;
    SET_GPR_U32(ctx, 31, 0x246ACCu);
    ctx->pc = 0x246AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246AC4u;
    // 0x246ac8: 0x27a60008  addiu       $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E348u, 0x246AC4u, 0x246ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246ACCu;
label_246acc:
    // 0x246acc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_246ad0:
    if (ctx->pc == 0x246AD0u) {
        ctx->pc = 0x246AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246ACCu;
        // 0x246ad0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246AD4u;
        goto label_246ad4;
    }
    ctx->pc = 0x246ACCu;
    {
        const bool branch_taken_0x246acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246ACCu;
        // 0x246ad0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246acc) {
            ctx->pc = 0x246A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246a80;
        }
    }
    ctx->pc = 0x246AD4u;
label_246ad4:
    // 0x246ad4: 0x0  nop
    ctx->pc = 0x246ad4u;
    // NOP
    ctx->pc = 0x246ad8u;
}
