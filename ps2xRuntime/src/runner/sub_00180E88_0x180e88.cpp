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

// Function: sub_00180E88
// Address: 0x180e88 - 0x180f10
void sub_00180E88_0x180e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180E88_0x180e88");
#endif

    switch (ctx->pc) {
        case 0x180e9cu: goto label_180e9c;
        case 0x180eb4u: goto label_180eb4;
        case 0x180ebcu: goto label_180ebc;
        case 0x180ec4u: goto label_180ec4;
        case 0x180eccu: goto label_180ecc;
        case 0x180ed4u: goto label_180ed4;
        case 0x180edcu: goto label_180edc;
        default: break;
    }

    ctx->pc = 0x180e88u;

    // 0x180e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180e8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x180e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x180e90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x180e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x180e94: 0xc062280  jal         func_188A00
    ctx->pc = 0x180E94u;
    SET_GPR_U32(ctx, 31, 0x180E9Cu);
    ctx->pc = 0x180E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180E94u;
    // 0x180e98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A00u, 0x180E94u, 0x180E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E9Cu;
label_180e9c:
    // 0x180e9c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x180e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x180ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x180ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ea4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x180EA4u;
    {
        const bool branch_taken_0x180ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180EA4u;
        // 0x180ea8: 0x35ef002a  ori         $t7, $t7, 0x2A (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)42);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ea4) {
            ctx->pc = 0x180EE0u;
            goto label_180ee0;
        }
    }
    ctx->pc = 0x180EACu;
    // 0x180eac: 0xc0606b2  jal         func_181AC8
    ctx->pc = 0x180EACu;
    SET_GPR_U32(ctx, 31, 0x180EB4u);
    ctx->pc = 0x180EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180EACu;
    // 0x180eb0: 0xaf909a88  sw          $s0, -0x6578($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941320), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AC8u, 0x180EACu, 0x180EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180EB4u;
label_180eb4:
    // 0x180eb4: 0xc060150  jal         func_180540
    ctx->pc = 0x180EB4u;
    SET_GPR_U32(ctx, 31, 0x180EBCu);
    ctx->pc = 0x180EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180EB4u;
    // 0x180eb8: 0x8f849a88  lw          $a0, -0x6578($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180540u, 0x180EB4u, 0x180EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180EBCu;
label_180ebc:
    // 0x180ebc: 0xc060ae6  jal         func_182B98
    ctx->pc = 0x180EBCu;
    SET_GPR_U32(ctx, 31, 0x180EC4u);
    ctx->pc = 0x180EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180EBCu;
    // 0x180ec0: 0x8f849a88  lw          $a0, -0x6578($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182B98u, 0x180EBCu, 0x180EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180EC4u;
label_180ec4:
    // 0x180ec4: 0xc060736  jal         func_181CD8
    ctx->pc = 0x180EC4u;
    SET_GPR_U32(ctx, 31, 0x180ECCu);
    ctx->pc = 0x180EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180EC4u;
    // 0x180ec8: 0x8f849a88  lw          $a0, -0x6578($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181CD8u, 0x180EC4u, 0x180ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180ECCu;
label_180ecc:
    // 0x180ecc: 0xc06297e  jal         func_18A5F8
    ctx->pc = 0x180ECCu;
    SET_GPR_U32(ctx, 31, 0x180ED4u);
    ctx->pc = 0x180ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180ECCu;
    // 0x180ed0: 0x8f849a88  lw          $a0, -0x6578($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A5F8u, 0x180ECCu, 0x180ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180ED4u;
label_180ed4:
    // 0x180ed4: 0xc06222c  jal         func_1888B0
    ctx->pc = 0x180ED4u;
    SET_GPR_U32(ctx, 31, 0x180EDCu);
    ctx->pc = 0x180ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180ED4u;
    // 0x180ed8: 0x8f849a88  lw          $a0, -0x6578($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1888B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1888B0u, 0x180ED4u, 0x180EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180EDCu;
label_180edc:
    // 0x180edc: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x180edcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180ee0:
    // 0x180ee0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x180ee0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180ee4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x180ee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ee8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x180ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x180eec: 0x3e00008  jr          $ra
    ctx->pc = 0x180EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180EECu;
        // 0x180ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180EF4u;
    // 0x180ef4: 0x0  nop
    ctx->pc = 0x180ef4u;
    // NOP
    // 0x180ef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180efc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180f04: 0x8062272  j           func_1889C8
    ctx->pc = 0x180F04u;
    ctx->pc = 0x180F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180F04u;
    // 0x180f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1889C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1889C8u, 0x180F04u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x180F0Cu;
    // 0x180f0c: 0x0  nop
    ctx->pc = 0x180f0cu;
    // NOP
    ctx->pc = 0x180f10u;
}
