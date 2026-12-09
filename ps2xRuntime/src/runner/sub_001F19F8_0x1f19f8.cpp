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

// Function: sub_001F19F8
// Address: 0x1f19f8 - 0x1f1ab8
void sub_001F19F8_0x1f19f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F19F8_0x1f19f8");
#endif

    switch (ctx->pc) {
        case 0x1f1a24u: goto label_1f1a24;
        case 0x1f1a2cu: goto label_1f1a2c;
        case 0x1f1a50u: goto label_1f1a50;
        case 0x1f1a64u: goto label_1f1a64;
        case 0x1f1aa0u: goto label_1f1aa0;
        default: break;
    }

    ctx->pc = 0x1f19f8u;

    // 0x1f19f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f19f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f19fc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f19fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1f1a00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f1a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f1a04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f1a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f1a08: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f1a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f1a0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f1a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1a10: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1f1a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1f1a14: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F1A14u;
    {
        const bool branch_taken_0x1f1a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A14u;
        // 0x1f1a18: 0x8df19928  lw          $s1, -0x66D8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294940968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a14) {
            ctx->pc = 0x1F1AA0u;
            goto label_1f1aa0;
        }
    }
    ctx->pc = 0x1F1A1Cu;
    // 0x1f1a1c: 0xc07dfc0  jal         func_1F7F00
    ctx->pc = 0x1F1A1Cu;
    SET_GPR_U32(ctx, 31, 0x1F1A24u);
    ctx->pc = 0x1F7F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F00u, 0x1F1A1Cu, 0x1F1A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1A24u;
label_1f1a24:
    // 0x1f1a24: 0xc07dfc4  jal         func_1F7F10
    ctx->pc = 0x1F1A24u;
    SET_GPR_U32(ctx, 31, 0x1F1A2Cu);
    ctx->pc = 0x1F1A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1A24u;
    // 0x1f1a28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F10u, 0x1F1A24u, 0x1F1A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1A2Cu;
label_1f1a2c:
    // 0x1f1a2c: 0x117080  sll         $t6, $s1, 2
    ctx->pc = 0x1f1a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1f1a30: 0x2a2f0009  slti        $t7, $s1, 0x9
    ctx->pc = 0x1f1a30u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f1a34: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F1A34u;
    {
        const bool branch_taken_0x1f1a34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A34u;
        // 0x1f1a38: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a34) {
            ctx->pc = 0x1F1A7Cu;
            goto label_1f1a7c;
        }
    }
    ctx->pc = 0x1F1A3Cu;
    // 0x1f1a3c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1f1a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1f1a40: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1A40u;
    {
        const bool branch_taken_0x1f1a40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1a40) {
            ctx->pc = 0x1F1A7Cu;
            goto label_1f1a7c;
        }
    }
    ctx->pc = 0x1F1A48u;
    // 0x1f1a48: 0xc082bbc  jal         func_20AEF0
    ctx->pc = 0x1F1A48u;
    SET_GPR_U32(ctx, 31, 0x1F1A50u);
    ctx->pc = 0x20AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AEF0u, 0x1F1A48u, 0x1F1A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1A50u;
label_1f1a50:
    // 0x1f1a50: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f1a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1a54: 0x104f0004  beq         $v0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1A54u;
    {
        const bool branch_taken_0x1f1a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A54u;
        // 0x1f1a58: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a54) {
            ctx->pc = 0x1F1A68u;
            goto label_1f1a68;
        }
    }
    ctx->pc = 0x1F1A5Cu;
    // 0x1f1a5c: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x1F1A5Cu;
    SET_GPR_U32(ctx, 31, 0x1F1A64u);
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x1F1A5Cu, 0x1F1A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1A64u;
label_1f1a64:
    // 0x1f1a64: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1f1a64u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f1a68:
    // 0x1f1a68: 0xe78c0  sll         $t7, $t6, 3
    ctx->pc = 0x1f1a68u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1f1a6c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1f1a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1f1a70: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f1a70u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f1a74: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1f1a74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1f1a78: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1f1a78u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
label_1f1a7c:
    // 0x1f1a7c: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1A7Cu;
    {
        const bool branch_taken_0x1f1a7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1a7c) {
            ctx->pc = 0x1F1A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1A7Cu;
            // 0x1f1a80: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1AA4u;
            goto label_1f1aa4;
        }
    }
    ctx->pc = 0x1F1A84u;
    // 0x1f1a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f1a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1a88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f1a88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1a8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f1a8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1a90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f1a90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1a94: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1f1a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f1a98: 0x807fc8e  j           func_1FF238
    ctx->pc = 0x1F1A98u;
    ctx->pc = 0x1F1A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1A98u;
    // 0x1f1a9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF238u;
    sub_001FF238_0x1ff238(rdram, ctx, runtime); return;
    ctx->pc = 0x1F1AA0u;
label_1f1aa0:
    // 0x1f1aa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f1aa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f1aa4:
    // 0x1f1aa4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f1aa4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1aa8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f1aa8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1aac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1f1aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f1ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1AB0u;
        // 0x1f1ab4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1AB8u;
}
