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

// Function: sub_00257B50
// Address: 0x257b50 - 0x257cb8
void sub_00257B50_0x257b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257B50_0x257b50");
#endif

    switch (ctx->pc) {
        case 0x257bb8u: goto label_257bb8;
        case 0x257bf8u: goto label_257bf8;
        case 0x257c3cu: goto label_257c3c;
        case 0x257c5cu: goto label_257c5c;
        case 0x257c84u: goto label_257c84;
        case 0x257ca4u: goto label_257ca4;
        case 0x257cb0u: goto label_257cb0;
        default: break;
    }

    ctx->pc = 0x257b50u;

    // 0x257b50: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x257b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x257b54: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x257b54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x257b58: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x257b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x257b5c: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x257b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x257b60: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x257b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x257b64: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x257b64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x257b68: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x257b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x257b6c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x257b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257b70: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x257b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x257b74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x257b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257b78: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x257b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x257b7c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x257b7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x257b80: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x257b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x257b84: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x257b84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257b88: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x257b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x257b8c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x257b8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257b90: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x257b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x257b94: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x257b94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257b98: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x257b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x257b9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x257b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ba0: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x257ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x257ba4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x257ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x257ba8: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x257ba8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x257bac: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x257bacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x257bb0: 0xc093938  jal         func_24E4E0
    ctx->pc = 0x257BB0u;
    SET_GPR_U32(ctx, 31, 0x257BB8u);
    ctx->pc = 0x257BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257BB0u;
    // 0x257bb4: 0xaded0008  sw          $t5, 0x8($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x257BB0u, 0x257BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257BB8u;
label_257bb8:
    // 0x257bb8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257bbc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x257bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x257bc0: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x257bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x257bc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x257bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257bc8: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x257bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x257bcc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x257bccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257bd0: 0xafae0064  sw          $t6, 0x64($sp)
    ctx->pc = 0x257bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 14));
    // 0x257bd4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x257bd4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257bd8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x257bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257bdc: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x257bdcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257be0: 0xafaf0054  sw          $t7, 0x54($sp)
    ctx->pc = 0x257be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 15));
    // 0x257be4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x257be4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257be8: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x257be8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257bec: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x257becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x257bf0: 0xc0956b8  jal         func_255AE0
    ctx->pc = 0x257BF0u;
    SET_GPR_U32(ctx, 31, 0x257BF8u);
    ctx->pc = 0x257BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257BF0u;
    // 0x257bf4: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255AE0u, 0x257BF0u, 0x257BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257BF8u;
label_257bf8:
    // 0x257bf8: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x257bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257bfc: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x257bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x257c00: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x257c00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x257c04: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x257c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c08: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x257c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x257c0c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x257c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c10: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x257c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x257c14: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x257c14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x257c18: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x257c18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x257c1c: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x257c1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x257c20: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x257c20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257c24: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x257c24u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257c28: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x257c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x257c2c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x257c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x257c30: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x257c30u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x257c34: 0xc07c9b0  jal         func_1F26C0
    ctx->pc = 0x257C34u;
    SET_GPR_U32(ctx, 31, 0x257C3Cu);
    ctx->pc = 0x257C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C34u;
    // 0x257c38: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F26C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F26C0u, 0x257C34u, 0x257C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257C3Cu;
label_257c3c:
    // 0x257c3c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257c3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257c40: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257c44: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257c44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257c48: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257c4c: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x257c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x257c50: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x257c50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x257c54: 0xc093508  jal         func_24D420
    ctx->pc = 0x257C54u;
    SET_GPR_U32(ctx, 31, 0x257C5Cu);
    ctx->pc = 0x257C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C54u;
    // 0x257c58: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257C54u, 0x257C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257C5Cu;
label_257c5c:
    // 0x257c5c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x257c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c60: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x257c60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x257c64: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x257c64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x257c68: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x257c68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257c6c: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x257c6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x257c70: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x257c70u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257c74: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x257c74u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x257c78: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x257c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x257c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x257C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C7Cu;
        // 0x257c80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257C84u;
label_257c84:
    // 0x257c84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x257C84u;
    {
        const bool branch_taken_0x257c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257c84) {
            ctx->pc = 0x257CA8u;
            goto label_257ca8;
        }
    }
    ctx->pc = 0x257C8Cu;
    // 0x257c8c: 0x0  nop
    ctx->pc = 0x257c8cu;
    // NOP
    // 0x257c90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c94: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257c98: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257c9c: 0xc093508  jal         func_24D420
    ctx->pc = 0x257C9Cu;
    SET_GPR_U32(ctx, 31, 0x257CA4u);
    ctx->pc = 0x257CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C9Cu;
    // 0x257ca0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257C9Cu, 0x257CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257CA4u;
label_257ca4:
    // 0x257ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_257ca8:
    // 0x257ca8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x257CA8u;
    SET_GPR_U32(ctx, 31, 0x257CB0u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x257CA8u, 0x257CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257CB0u;
label_257cb0:
    // 0x257cb0: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x257CB0u;
    SET_GPR_U32(ctx, 31, 0x257CB8u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x257CB0u, 0x257CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257CB8u;
}
