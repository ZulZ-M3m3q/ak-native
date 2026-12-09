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

// Function: sub_001E6900
// Address: 0x1e6900 - 0x1e6970
void sub_001E6900_0x1e6900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6900_0x1e6900");
#endif

    switch (ctx->pc) {
        case 0x1e6930u: goto label_1e6930;
        case 0x1e6940u: goto label_1e6940;
        case 0x1e6948u: goto label_1e6948;
        default: break;
    }

    ctx->pc = 0x1e6900u;

    // 0x1e6900: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e6900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e6904: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e6904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e6908: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e6908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e690c: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x1e690cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x1e6910: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e6910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e6914: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e6914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6918: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e6918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e691c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1e691cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e6920: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1e6920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1e6924: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E6924u;
    {
        const bool branch_taken_0x1e6924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6924u;
        // 0x1e6928: 0x3c120037  lui         $s2, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6924) {
            ctx->pc = 0x1E6958u;
            goto label_1e6958;
        }
    }
    ctx->pc = 0x1E692Cu;
    // 0x1e692c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1e692cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1e6930:
    // 0x1e6930: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6930u;
    {
        const bool branch_taken_0x1e6930 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1e6930) {
            ctx->pc = 0x1E6948u;
            goto label_1e6948;
        }
    }
    ctx->pc = 0x1E6938u;
    // 0x1e6938: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1E6938u;
    SET_GPR_U32(ctx, 31, 0x1E6940u);
    ctx->pc = 0x1E693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6938u;
    // 0x1e693c: 0x264434f0  addiu       $a0, $s2, 0x34F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 13552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1E6938u, 0x1E6940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6940u;
label_1e6940:
    // 0x1e6940: 0xc079c26  jal         func_1E7098
    ctx->pc = 0x1E6940u;
    SET_GPR_U32(ctx, 31, 0x1E6948u);
    ctx->pc = 0x1E6944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6940u;
    // 0x1e6944: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7098u, 0x1E6940u, 0x1E6948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6948u;
label_1e6948:
    // 0x1e6948: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1e6948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e694c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1e694cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1e6950: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E6950u;
    {
        const bool branch_taken_0x1e6950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6950u;
        // 0x1e6954: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6950) {
            ctx->pc = 0x1E6930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6930;
        }
    }
    ctx->pc = 0x1E6958u;
label_1e6958:
    // 0x1e6958: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e6958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e695c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e695cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e6960: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e6960u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6964: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e6964u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6968: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6968u;
        // 0x1e696c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6970u;
}
