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

// Function: sub_002636B8
// Address: 0x2636b8 - 0x263758
void sub_002636B8_0x2636b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002636B8_0x2636b8");
#endif

    switch (ctx->pc) {
        case 0x2636d8u: goto label_2636d8;
        case 0x263714u: goto label_263714;
        case 0x26372cu: goto label_26372c;
        case 0x263750u: goto label_263750;
        default: break;
    }

    ctx->pc = 0x2636b8u;

    // 0x2636b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2636b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2636bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2636bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2636c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2636c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2636c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2636c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2636c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2636c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2636cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2636ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2636d0: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x2636D0u;
    SET_GPR_U32(ctx, 31, 0x2636D8u);
    ctx->pc = 0x2636D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2636D0u;
    // 0x2636d4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x2636D0u, 0x2636D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636D8u;
label_2636d8:
    // 0x2636d8: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x2636d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x2636dc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2636dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2636e0: 0x25cea7c4  addiu       $t6, $t6, -0x583C
    ctx->pc = 0x2636e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944708));
    // 0x2636e4: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x2636e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x2636e8: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x2636e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x2636ec: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x2636ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x2636f0: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x2636f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x2636f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2636f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2636f8: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2636f8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A7B8u));
    // 0x2636fc: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x2636fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x263700: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x263700u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x263704: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x263704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x263708: 0x8dc4fff4  lw          $a0, -0xC($t6)
    ctx->pc = 0x263708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x26370c: 0xc098d50  jal         func_263540
    ctx->pc = 0x26370Cu;
    SET_GPR_U32(ctx, 31, 0x263714u);
    ctx->pc = 0x263710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26370Cu;
    // 0x263710: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26370Cu, 0x263714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263714u;
label_263714:
    // 0x263714: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x263714u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x263718: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x263718u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26371c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26371cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x263720: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x263720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263724: 0x3e00008  jr          $ra
    ctx->pc = 0x263724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263724u;
        // 0x263728: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26372Cu;
label_26372c:
    // 0x26372c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26372cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x263730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263734: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x263734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x263738: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x263738u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26373c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x26373cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x263740: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x263740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x263744: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x263744u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x263748: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x263748u;
    SET_GPR_U32(ctx, 31, 0x263750u);
    ctx->pc = 0x26374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263748u;
    // 0x26374c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x263748u, 0x263750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263750u;
label_263750:
    // 0x263750: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x263750u;
    SET_GPR_U32(ctx, 31, 0x263758u);
    ctx->pc = 0x263754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263750u;
    // 0x263754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x263750u, 0x263758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263758u;
}
