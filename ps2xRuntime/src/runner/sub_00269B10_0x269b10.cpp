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

// Function: sub_00269B10
// Address: 0x269b10 - 0x269bb8
void sub_00269B10_0x269b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269B10_0x269b10");
#endif

    switch (ctx->pc) {
        case 0x269b48u: goto label_269b48;
        case 0x269b5cu: goto label_269b5c;
        case 0x269b70u: goto label_269b70;
        case 0x269b84u: goto label_269b84;
        case 0x269b9cu: goto label_269b9c;
        case 0x269bb0u: goto label_269bb0;
        default: break;
    }

    ctx->pc = 0x269b10u;

    // 0x269b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x269b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x269b14: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x269b14u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x269b18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269b1c: 0x25cea444  addiu       $t6, $t6, -0x5BBC
    ctx->pc = 0x269b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943812));
    // 0x269b20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269b24: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x269b24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x269b28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269b28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269b2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x269b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x269b30: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x269b30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x269b34: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x269b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x269b38: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x269b38u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A438u));
    // 0x269b3c: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x269b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x269b40: 0xc098682  jal         func_261A08
    ctx->pc = 0x269B40u;
    SET_GPR_U32(ctx, 31, 0x269B48u);
    ctx->pc = 0x269B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B40u;
    // 0x269b44: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269B40u, 0x269B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B48u;
label_269b48:
    // 0x269b48: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x269b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x269b4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269b50: 0x24a5a400  addiu       $a1, $a1, -0x5C00
    ctx->pc = 0x269b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    // 0x269b54: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x269B54u;
    SET_GPR_U32(ctx, 31, 0x269B5Cu);
    ctx->pc = 0x269B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B54u;
    // 0x269b58: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x269B54u, 0x269B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B5Cu;
label_269b5c:
    // 0x269b5c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269b60: 0x26240098  addiu       $a0, $s1, 0x98
    ctx->pc = 0x269b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
    // 0x269b64: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x269b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269b68: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x269B68u;
    SET_GPR_U32(ctx, 31, 0x269B70u);
    ctx->pc = 0x269B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B68u;
    // 0x269b6c: 0xae2f0090  sw          $t7, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x269B68u, 0x269B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B70u;
label_269b70:
    // 0x269b70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269b70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269b74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269b74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269b78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x269b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x269B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B7Cu;
        // 0x269b80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269B84u;
label_269b84:
    // 0x269b84: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x269b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x269b88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269b8c: 0x24a5a400  addiu       $a1, $a1, -0x5C00
    ctx->pc = 0x269b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    // 0x269b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269b94: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x269B94u;
    SET_GPR_U32(ctx, 31, 0x269B9Cu);
    ctx->pc = 0x269B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B94u;
    // 0x269b98: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x269B94u, 0x269B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B9Cu;
label_269b9c:
    // 0x269b9c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269ba0: 0x26240098  addiu       $a0, $s1, 0x98
    ctx->pc = 0x269ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
    // 0x269ba4: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x269ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269ba8: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x269BA8u;
    SET_GPR_U32(ctx, 31, 0x269BB0u);
    ctx->pc = 0x269BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269BA8u;
    // 0x269bac: 0xae2f0090  sw          $t7, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x269BA8u, 0x269BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269BB0u;
label_269bb0:
    // 0x269bb0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x269BB0u;
    SET_GPR_U32(ctx, 31, 0x269BB8u);
    ctx->pc = 0x269BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269BB0u;
    // 0x269bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x269BB0u, 0x269BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269BB8u;
}
