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

// Function: sub_00263540
// Address: 0x263540 - 0x2635b0
void sub_00263540_0x263540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263540_0x263540");
#endif

    switch (ctx->pc) {
        case 0x263560u: goto label_263560;
        case 0x26356cu: goto label_26356c;
        case 0x26358cu: goto label_26358c;
        case 0x2635a4u: goto label_2635a4;
        default: break;
    }

    ctx->pc = 0x263540u;

    // 0x263540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x263540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x263544: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x263544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x263548: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x263548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26354c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26354cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263550: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x263550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x263554: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263558: 0xc07b504  jal         func_1ED410
    ctx->pc = 0x263558u;
    SET_GPR_U32(ctx, 31, 0x263560u);
    ctx->pc = 0x26355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263558u;
    // 0x26355c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED410u, 0x263558u, 0x263560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263560u;
label_263560:
    // 0x263560: 0x262500b0  addiu       $a1, $s1, 0xB0
    ctx->pc = 0x263560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
    // 0x263564: 0xc098d6c  jal         func_2635B0
    ctx->pc = 0x263564u;
    SET_GPR_U32(ctx, 31, 0x26356Cu);
    ctx->pc = 0x263568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263564u;
    // 0x263568: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2635B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2635B0u, 0x263564u, 0x26356Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26356Cu;
label_26356c:
    // 0x26356c: 0xae2000b4  sw          $zero, 0xB4($s1)
    ctx->pc = 0x26356cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 0));
    // 0x263570: 0xa22000b8  sb          $zero, 0xB8($s1)
    ctx->pc = 0x263570u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 184), (uint8_t)GPR_U32(ctx, 0));
    // 0x263574: 0xa22000b9  sb          $zero, 0xB9($s1)
    ctx->pc = 0x263574u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 185), (uint8_t)GPR_U32(ctx, 0));
    // 0x263578: 0xae2000bc  sw          $zero, 0xBC($s1)
    ctx->pc = 0x263578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 0));
    // 0x26357c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26357Cu;
    {
        const bool branch_taken_0x26357c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x263580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26357Cu;
        // 0x263580: 0xae3000c0  sw          $s0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26357c) {
            ctx->pc = 0x2635A4u;
            goto label_2635a4;
        }
    }
    ctx->pc = 0x263584u;
    // 0x263584: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x263584u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x263588: 0x8def3994  lw          $t7, 0x3994($t7)
    ctx->pc = 0x263588u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x373994u));
label_26358c:
    // 0x26358c: 0xae2f00c4  sw          $t7, 0xC4($s1)
    ctx->pc = 0x26358cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 15));
    // 0x263590: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x263590u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263594: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x263594u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x263598: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x263598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26359c: 0x3e00008  jr          $ra
    ctx->pc = 0x26359Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2635A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26359Cu;
        // 0x2635a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26359Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2635A4u;
label_2635a4:
    // 0x2635a4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2635a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2635a8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2635A8u;
    {
        const bool branch_taken_0x2635a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2635ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635A8u;
        // 0x2635ac: 0x8def3988  lw          $t7, 0x3988($t7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 14728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2635a8) {
            ctx->pc = 0x26358Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26358c;
        }
    }
    ctx->pc = 0x2635B0u;
}
