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

// Function: sub_0018A6B8
// Address: 0x18a6b8 - 0x18a820
void sub_0018A6B8_0x18a6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A6B8_0x18a6b8");
#endif

    switch (ctx->pc) {
        case 0x18a714u: goto label_18a714;
        case 0x18a718u: goto label_18a718;
        case 0x18a734u: goto label_18a734;
        case 0x18a788u: goto label_18a788;
        case 0x18a798u: goto label_18a798;
        case 0x18a7d4u: goto label_18a7d4;
        case 0x18a7d8u: goto label_18a7d8;
        case 0x18a7f0u: goto label_18a7f0;
        case 0x18a804u: goto label_18a804;
        case 0x18a80cu: goto label_18a80c;
        default: break;
    }

    ctx->pc = 0x18a6b8u;

    // 0x18a6b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18a6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18a6bc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18a6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a6c0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x18a6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x18a6c4: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x18a6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x18a6c8: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x18a6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x18a6cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18a6ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a6d0: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x18a6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x18a6d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18a6d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a6d8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x18a6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x18a6dc: 0x3c128000  lui         $s2, 0x8000
    ctx->pc = 0x18a6dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32768 << 16));
    // 0x18a6e0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x18a6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18a6e4: 0x11cf000b  beq         $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x18A6E4u;
    {
        const bool branch_taken_0x18a6e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x18A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A6E4u;
        // 0x18a6e8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a6e4) {
            ctx->pc = 0x18A714u;
            goto label_18a714;
        }
    }
    ctx->pc = 0x18A6ECu;
    // 0x18a6ec: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x18a6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18a6f0: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x18A6F0u;
    {
        const bool branch_taken_0x18a6f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x18A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A6F0u;
        // 0x18a6f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a6f0) {
            ctx->pc = 0x18A718u;
            goto label_18a718;
        }
    }
    ctx->pc = 0x18A6F8u;
    // 0x18a6f8: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x18a6f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x18a6fc: 0x51c0000d  beql        $t6, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x18A6FCu;
    {
        const bool branch_taken_0x18a6fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a6fc) {
            ctx->pc = 0x18A700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A6FCu;
            // 0x18a700: 0x96290000  lhu         $t1, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A734u;
            goto label_18a734;
        }
    }
    ctx->pc = 0x18A704u;
    // 0x18a704: 0x10c00041  beqz        $a2, . + 4 + (0x41 << 2)
    ctx->pc = 0x18A704u;
    {
        const bool branch_taken_0x18a704 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A704u;
        // 0x18a708: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a704) {
            ctx->pc = 0x18A80Cu;
            goto label_18a80c;
        }
    }
    ctx->pc = 0x18A70Cu;
    // 0x18a70c: 0x51cf0009  beql        $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x18A70Cu;
    {
        const bool branch_taken_0x18a70c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x18a70c) {
            ctx->pc = 0x18A710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A70Cu;
            // 0x18a710: 0x96290000  lhu         $t1, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A734u;
            goto label_18a734;
        }
    }
    ctx->pc = 0x18A714u;
label_18a714:
    // 0x18a714: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x18a714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18a718:
    // 0x18a718: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x18a718u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a71c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x18a71cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18a720: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x18a720u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18a724: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x18a724u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18a728: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x18a728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18a72c: 0x3e00008  jr          $ra
    ctx->pc = 0x18A72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A72Cu;
        // 0x18a730: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A734u;
label_18a734:
    // 0x18a734: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18a734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a738: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x18a738u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x18a73c: 0x96080006  lhu         $t0, 0x6($s0)
    ctx->pc = 0x18a73cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x18a740: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x18a740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a744: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x18a744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x18a748: 0x8e0d0020  lw          $t5, 0x20($s0)
    ctx->pc = 0x18a748u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x18a74c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x18a74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a750: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x18a750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a754: 0x960a0014  lhu         $t2, 0x14($s0)
    ctx->pc = 0x18a754u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x18a758: 0x960b001c  lhu         $t3, 0x1C($s0)
    ctx->pc = 0x18a758u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x18a75c: 0x8e0c000c  lw          $t4, 0xC($s0)
    ctx->pc = 0x18a75cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x18a760: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x18a760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x18a764: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x18a764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x18a768: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x18a768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x18a76c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x18a76cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x18a770: 0xa7aa0014  sh          $t2, 0x14($sp)
    ctx->pc = 0x18a770u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 10));
    // 0x18a774: 0xa7ab001c  sh          $t3, 0x1C($sp)
    ctx->pc = 0x18a774u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 11));
    // 0x18a778: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x18a778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x18a77c: 0xa7a80006  sh          $t0, 0x6($sp)
    ctx->pc = 0x18a77cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 8));
    // 0x18a780: 0xc06261c  jal         func_189870
    ctx->pc = 0x18A780u;
    SET_GPR_U32(ctx, 31, 0x18A788u);
    ctx->pc = 0x18A784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A780u;
    // 0x18a784: 0xa7a90004  sh          $t1, 0x4($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189870u, 0x18A780u, 0x18A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A788u;
label_18a788:
    // 0x18a788: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x18a788u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x18a78c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x18a78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18a790: 0xc062630  jal         func_1898C0
    ctx->pc = 0x18A790u;
    SET_GPR_U32(ctx, 31, 0x18A798u);
    ctx->pc = 0x18A794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A790u;
    // 0x18a794: 0x96050004  lhu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1898C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1898C0u, 0x18A790u, 0x18A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A798u;
label_18a798:
    // 0x18a798: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x18a798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18a79c: 0x8fae0038  lw          $t6, 0x38($sp)
    ctx->pc = 0x18a79cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18a7a0: 0x8f8d9bcc  lw          $t5, -0x6434($gp)
    ctx->pc = 0x18a7a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941644)));
    // 0x18a7a4: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x18a7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x18a7a8: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x18a7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x18a7ac: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18a7acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18a7b0: 0x29af0010  slti        $t7, $t5, 0x10
    ctx->pc = 0x18a7b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x18a7b4: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x18A7B4u;
    {
        const bool branch_taken_0x18a7b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a7b4) {
            ctx->pc = 0x18A7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A7B4u;
            // 0x18a7b8: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A7E8u;
            goto label_18a7e8;
        }
    }
    ctx->pc = 0x18A7BCu;
    // 0x18a7bc: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x18A7BCu;
    {
        const bool branch_taken_0x18a7bc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A7BCu;
        // 0x18a7c0: 0xaf8d9bcc  sw          $t5, -0x6434($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941644), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a7bc) {
            ctx->pc = 0x18A7F0u;
            goto label_18a7f0;
        }
    }
    ctx->pc = 0x18A7C4u;
    // 0x18a7c4: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x18a7c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18a7c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18a7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a7cc: 0xc0625fa  jal         func_1897E8
    ctx->pc = 0x18A7CCu;
    SET_GPR_U32(ctx, 31, 0x18A7D4u);
    ctx->pc = 0x18A7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A7CCu;
    // 0x18a7d0: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1897E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1897E8u, 0x18A7CCu, 0x18A7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7D4u;
label_18a7d4:
    // 0x18a7d4: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x18a7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_18a7d8:
    // 0x18a7d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x18a7d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a7dc: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x18a7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x18a7e0: 0x8f8d9bcc  lw          $t5, -0x6434($gp)
    ctx->pc = 0x18a7e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941644)));
    // 0x18a7e4: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x18a7e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_18a7e8:
    // 0x18a7e8: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x18A7E8u;
    {
        const bool branch_taken_0x18a7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A7E8u;
        // 0x18a7ec: 0xaf8d9bcc  sw          $t5, -0x6434($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941644), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a7e8) {
            ctx->pc = 0x18A714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a714;
        }
    }
    ctx->pc = 0x18A7F0u;
label_18a7f0:
    // 0x18a7f0: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x18a7f0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18a7f4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x18a7f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a7f8: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x18a7f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x18a7fc: 0xc062608  jal         func_189820
    ctx->pc = 0x18A7FCu;
    SET_GPR_U32(ctx, 31, 0x18A804u);
    ctx->pc = 0x18A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A7FCu;
    // 0x18a800: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189820u, 0x18A7FCu, 0x18A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A804u;
label_18a804:
    // 0x18a804: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x18A804u;
    {
        const bool branch_taken_0x18a804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A804u;
        // 0x18a808: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a804) {
            ctx->pc = 0x18A7D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a7d8;
        }
    }
    ctx->pc = 0x18A80Cu;
label_18a80c:
    // 0x18a80c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x18a80cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18a810: 0x15cfffc1  bne         $t6, $t7, . + 4 + (-0x3F << 2)
    ctx->pc = 0x18A810u;
    {
        const bool branch_taken_0x18a810 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x18A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A810u;
        // 0x18a814: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a810) {
            ctx->pc = 0x18A718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a718;
        }
    }
    ctx->pc = 0x18A818u;
    // 0x18a818: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x18A818u;
    {
        const bool branch_taken_0x18a818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A818u;
        // 0x18a81c: 0x96290000  lhu         $t1, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a818) {
            ctx->pc = 0x18A734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a734;
        }
    }
    ctx->pc = 0x18A820u;
}
