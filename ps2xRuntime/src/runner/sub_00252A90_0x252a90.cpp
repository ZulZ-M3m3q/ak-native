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

// Function: sub_00252A90
// Address: 0x252a90 - 0x252c28
void sub_00252A90_0x252a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252A90_0x252a90");
#endif

    switch (ctx->pc) {
        case 0x252ab8u: goto label_252ab8;
        case 0x252ac0u: goto label_252ac0;
        case 0x252ad8u: goto label_252ad8;
        case 0x252ae4u: goto label_252ae4;
        case 0x252aecu: goto label_252aec;
        case 0x252b10u: goto label_252b10;
        case 0x252b28u: goto label_252b28;
        case 0x252b34u: goto label_252b34;
        case 0x252b48u: goto label_252b48;
        case 0x252b54u: goto label_252b54;
        case 0x252b5cu: goto label_252b5c;
        case 0x252b80u: goto label_252b80;
        case 0x252b98u: goto label_252b98;
        case 0x252ba4u: goto label_252ba4;
        case 0x252bb8u: goto label_252bb8;
        case 0x252bc4u: goto label_252bc4;
        case 0x252bccu: goto label_252bcc;
        case 0x252bf8u: goto label_252bf8;
        case 0x252c00u: goto label_252c00;
        case 0x252c14u: goto label_252c14;
        case 0x252c20u: goto label_252c20;
        default: break;
    }

    ctx->pc = 0x252a90u;

    // 0x252a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252a94: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252a94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252a98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x252a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x252a9c: 0x25ef9e40  addiu       $t7, $t7, -0x61C0
    ctx->pc = 0x252a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942272));
    // 0x252aa0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252aa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252aa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252aa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252aac: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x252aacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x252ab0: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x252AB0u;
    SET_GPR_U32(ctx, 31, 0x252AB8u);
    ctx->pc = 0x252AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252AB0u;
    // 0x252ab4: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x252AB0u, 0x252AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252AB8u;
label_252ab8:
    // 0x252ab8: 0xc0946f6  jal         func_251BD8
    ctx->pc = 0x252AB8u;
    SET_GPR_U32(ctx, 31, 0x252AC0u);
    ctx->pc = 0x252ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252AB8u;
    // 0x252abc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251BD8u, 0x252AB8u, 0x252AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252AC0u;
label_252ac0:
    // 0x252ac0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ac4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252ac4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252ac8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x252ac8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252acc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252ad0: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x252AD0u;
    ctx->pc = 0x252AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252AD0u;
    // 0x252ad4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x252AD8u;
label_252ad8:
    // 0x252ad8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252adc: 0xc0946f6  jal         func_251BD8
    ctx->pc = 0x252ADCu;
    SET_GPR_U32(ctx, 31, 0x252AE4u);
    ctx->pc = 0x252AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252ADCu;
    // 0x252ae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251BD8u, 0x252ADCu, 0x252AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252AE4u;
label_252ae4:
    // 0x252ae4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252AE4u;
    SET_GPR_U32(ctx, 31, 0x252AECu);
    ctx->pc = 0x252AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252AE4u;
    // 0x252ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252AE4u, 0x252AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252AECu;
label_252aec:
    // 0x252aec: 0x0  nop
    ctx->pc = 0x252aecu;
    // NOP
    // 0x252af0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252af4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252af8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x252af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x252afc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x252afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252b04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b08: 0xc0947fa  jal         func_251FE8
    ctx->pc = 0x252B08u;
    SET_GPR_U32(ctx, 31, 0x252B10u);
    ctx->pc = 0x252B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B08u;
    // 0x252b0c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251FE8u, 0x252B08u, 0x252B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B10u;
label_252b10:
    // 0x252b10: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252b10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252b14: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x252b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x252b18: 0x25ef9e08  addiu       $t7, $t7, -0x61F8
    ctx->pc = 0x252b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942216));
    // 0x252b1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x252b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b20: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x252B20u;
    SET_GPR_U32(ctx, 31, 0x252B28u);
    ctx->pc = 0x252B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B20u;
    // 0x252b24: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x252B20u, 0x252B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B28u;
label_252b28:
    // 0x252b28: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x252b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x252b2c: 0xc07c350  jal         func_1F0D40
    ctx->pc = 0x252B2Cu;
    SET_GPR_U32(ctx, 31, 0x252B34u);
    ctx->pc = 0x252B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B2Cu;
    // 0x252b30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0D40u, 0x252B2Cu, 0x252B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B34u;
label_252b34:
    // 0x252b34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252b34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252b38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x252b38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252b3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252b40: 0x3e00008  jr          $ra
    ctx->pc = 0x252B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B40u;
        // 0x252b44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252B48u;
label_252b48:
    // 0x252b48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b4c: 0xc09493c  jal         func_2524F0
    ctx->pc = 0x252B4Cu;
    SET_GPR_U32(ctx, 31, 0x252B54u);
    ctx->pc = 0x252B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B4Cu;
    // 0x252b50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2524F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524F0u, 0x252B4Cu, 0x252B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B54u;
label_252b54:
    // 0x252b54: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252B54u;
    SET_GPR_U32(ctx, 31, 0x252B5Cu);
    ctx->pc = 0x252B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B54u;
    // 0x252b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252B54u, 0x252B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B5Cu;
label_252b5c:
    // 0x252b5c: 0x0  nop
    ctx->pc = 0x252b5cu;
    // NOP
    // 0x252b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252b64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252b68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x252b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x252b6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x252b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252b74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b78: 0xc0947fa  jal         func_251FE8
    ctx->pc = 0x252B78u;
    SET_GPR_U32(ctx, 31, 0x252B80u);
    ctx->pc = 0x252B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B78u;
    // 0x252b7c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251FE8u, 0x252B78u, 0x252B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B80u;
label_252b80:
    // 0x252b80: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252b80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252b84: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x252b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x252b88: 0x25ef9e08  addiu       $t7, $t7, -0x61F8
    ctx->pc = 0x252b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942216));
    // 0x252b8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x252b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b90: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x252B90u;
    SET_GPR_U32(ctx, 31, 0x252B98u);
    ctx->pc = 0x252B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B90u;
    // 0x252b94: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x252B90u, 0x252B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B98u;
label_252b98:
    // 0x252b98: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x252b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x252b9c: 0xc07c350  jal         func_1F0D40
    ctx->pc = 0x252B9Cu;
    SET_GPR_U32(ctx, 31, 0x252BA4u);
    ctx->pc = 0x252BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B9Cu;
    // 0x252ba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0D40u, 0x252B9Cu, 0x252BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BA4u;
label_252ba4:
    // 0x252ba4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252ba4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252ba8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x252ba8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252bac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x252BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252BB0u;
        // 0x252bb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252BB8u;
label_252bb8:
    // 0x252bb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252bbc: 0xc09493c  jal         func_2524F0
    ctx->pc = 0x252BBCu;
    SET_GPR_U32(ctx, 31, 0x252BC4u);
    ctx->pc = 0x252BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BBCu;
    // 0x252bc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2524F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524F0u, 0x252BBCu, 0x252BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BC4u;
label_252bc4:
    // 0x252bc4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252BC4u;
    SET_GPR_U32(ctx, 31, 0x252BCCu);
    ctx->pc = 0x252BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BC4u;
    // 0x252bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252BC4u, 0x252BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BCCu;
label_252bcc:
    // 0x252bcc: 0x0  nop
    ctx->pc = 0x252bccu;
    // NOP
    // 0x252bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252bd4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252bd8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x252bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x252bdc: 0x25ef9e08  addiu       $t7, $t7, -0x61F8
    ctx->pc = 0x252bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942216));
    // 0x252be0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252be4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252be8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252bec: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x252becu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x252bf0: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x252BF0u;
    SET_GPR_U32(ctx, 31, 0x252BF8u);
    ctx->pc = 0x252BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BF0u;
    // 0x252bf4: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x252BF0u, 0x252BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BF8u;
label_252bf8:
    // 0x252bf8: 0xc09493c  jal         func_2524F0
    ctx->pc = 0x252BF8u;
    SET_GPR_U32(ctx, 31, 0x252C00u);
    ctx->pc = 0x252BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BF8u;
    // 0x252bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2524F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524F0u, 0x252BF8u, 0x252C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C00u;
label_252c00:
    // 0x252c00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252c00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252c04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x252c04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252c08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x252C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252C0Cu;
        // 0x252c10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252C14u;
label_252c14:
    // 0x252c14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252c18: 0xc09493c  jal         func_2524F0
    ctx->pc = 0x252C18u;
    SET_GPR_U32(ctx, 31, 0x252C20u);
    ctx->pc = 0x252C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252C18u;
    // 0x252c1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2524F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524F0u, 0x252C18u, 0x252C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C20u;
label_252c20:
    // 0x252c20: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252C20u;
    SET_GPR_U32(ctx, 31, 0x252C28u);
    ctx->pc = 0x252C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252C20u;
    // 0x252c24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252C20u, 0x252C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C28u;
}
