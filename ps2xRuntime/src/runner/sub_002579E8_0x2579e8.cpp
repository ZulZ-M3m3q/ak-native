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

// Function: sub_002579E8
// Address: 0x2579e8 - 0x257b50
void sub_002579E8_0x2579e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002579E8_0x2579e8");
#endif

    switch (ctx->pc) {
        case 0x257a50u: goto label_257a50;
        case 0x257a90u: goto label_257a90;
        case 0x257ad4u: goto label_257ad4;
        case 0x257af4u: goto label_257af4;
        case 0x257b1cu: goto label_257b1c;
        case 0x257b3cu: goto label_257b3c;
        case 0x257b48u: goto label_257b48;
        default: break;
    }

    ctx->pc = 0x2579e8u;

    // 0x2579e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2579e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2579ec: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x2579ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x2579f0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x2579f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x2579f4: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x2579f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x2579f8: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x2579f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x2579fc: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x2579fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x257a00: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x257a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x257a04: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x257a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a08: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x257a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x257a0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x257a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a10: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x257a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x257a14: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x257a14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x257a18: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x257a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x257a1c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x257a1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a20: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x257a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x257a24: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x257a24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a28: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x257a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x257a2c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x257a2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a30: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x257a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x257a34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x257a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a38: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x257a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x257a3c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x257a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x257a40: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x257a40u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x257a44: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x257a44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x257a48: 0xc093938  jal         func_24E4E0
    ctx->pc = 0x257A48u;
    SET_GPR_U32(ctx, 31, 0x257A50u);
    ctx->pc = 0x257A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257A48u;
    // 0x257a4c: 0xaded0008  sw          $t5, 0x8($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x257A48u, 0x257A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257A50u;
label_257a50:
    // 0x257a50: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257a50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257a54: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x257a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x257a58: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x257a58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x257a5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x257a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a60: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x257a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x257a64: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x257a64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a68: 0xafae0064  sw          $t6, 0x64($sp)
    ctx->pc = 0x257a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 14));
    // 0x257a6c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x257a6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a70: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x257a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257a74: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x257a74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a78: 0xafaf0054  sw          $t7, 0x54($sp)
    ctx->pc = 0x257a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 15));
    // 0x257a7c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x257a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257a80: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x257a80u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257a84: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x257a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x257a88: 0xc0956b8  jal         func_255AE0
    ctx->pc = 0x257A88u;
    SET_GPR_U32(ctx, 31, 0x257A90u);
    ctx->pc = 0x257A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257A88u;
    // 0x257a8c: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255AE0u, 0x257A88u, 0x257A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257A90u;
label_257a90:
    // 0x257a90: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x257a90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257a94: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x257a94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x257a98: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x257a98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x257a9c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x257a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257aa0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x257aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x257aa4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x257aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257aa8: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x257aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x257aac: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x257aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x257ab0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x257ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x257ab4: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x257ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x257ab8: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x257ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257abc: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x257abcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257ac0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x257ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x257ac4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x257ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x257ac8: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x257ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x257acc: 0xc07c972  jal         func_1F25C8
    ctx->pc = 0x257ACCu;
    SET_GPR_U32(ctx, 31, 0x257AD4u);
    ctx->pc = 0x257AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257ACCu;
    // 0x257ad0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F25C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F25C8u, 0x257ACCu, 0x257AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257AD4u;
label_257ad4:
    // 0x257ad4: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257ad4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257ad8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257adc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257adcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257ae0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257ae4: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x257ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x257ae8: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x257ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x257aec: 0xc093508  jal         func_24D420
    ctx->pc = 0x257AECu;
    SET_GPR_U32(ctx, 31, 0x257AF4u);
    ctx->pc = 0x257AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257AECu;
    // 0x257af0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257AECu, 0x257AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257AF4u;
label_257af4:
    // 0x257af4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x257af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257af8: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x257af8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x257afc: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x257afcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x257b00: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x257b00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257b04: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x257b04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x257b08: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x257b08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257b0c: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x257b0cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x257b10: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x257b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x257b14: 0x3e00008  jr          $ra
    ctx->pc = 0x257B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B14u;
        // 0x257b18: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257B1Cu;
label_257b1c:
    // 0x257b1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x257B1Cu;
    {
        const bool branch_taken_0x257b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257b1c) {
            ctx->pc = 0x257B40u;
            goto label_257b40;
        }
    }
    ctx->pc = 0x257B24u;
    // 0x257b24: 0x0  nop
    ctx->pc = 0x257b24u;
    // NOP
    // 0x257b28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257b2c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257b30: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257b34: 0xc093508  jal         func_24D420
    ctx->pc = 0x257B34u;
    SET_GPR_U32(ctx, 31, 0x257B3Cu);
    ctx->pc = 0x257B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257B34u;
    // 0x257b38: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257B34u, 0x257B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B3Cu;
label_257b3c:
    // 0x257b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_257b40:
    // 0x257b40: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x257B40u;
    SET_GPR_U32(ctx, 31, 0x257B48u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x257B40u, 0x257B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B48u;
label_257b48:
    // 0x257b48: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x257B48u;
    SET_GPR_U32(ctx, 31, 0x257B50u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x257B48u, 0x257B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B50u;
}
