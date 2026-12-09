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

// Function: sub_0011F580
// Address: 0x11f580 - 0x11f608
void sub_0011F580_0x11f580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F580_0x11f580");
#endif

    switch (ctx->pc) {
        case 0x11f598u: goto label_11f598;
        case 0x11f5a4u: goto label_11f5a4;
        case 0x11f5b8u: goto label_11f5b8;
        case 0x11f5c4u: goto label_11f5c4;
        case 0x11f5f4u: goto label_11f5f4;
        default: break;
    }

    ctx->pc = 0x11f580u;

    // 0x11f580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11f580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11f584: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11f584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11f588: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11f588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11f58c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11f58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f590: 0xc041c66  jal         func_107198
    ctx->pc = 0x11F590u;
    SET_GPR_U32(ctx, 31, 0x11F598u);
    ctx->pc = 0x11F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F590u;
    // 0x11f594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11F590u, 0x11F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F598u;
label_11f598:
    // 0x11f598: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x11f598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11f59c: 0xc05951e  jal         func_165478
    ctx->pc = 0x11F59Cu;
    SET_GPR_U32(ctx, 31, 0x11F5A4u);
    ctx->pc = 0x11F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F59Cu;
    // 0x11f5a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11F59Cu, 0x11F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F5A4u;
label_11f5a4:
    // 0x11f5a4: 0x8e0f0040  lw          $t7, 0x40($s0)
    ctx->pc = 0x11f5a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x11f5a8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11f5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11f5ac: 0x248477a8  addiu       $a0, $a0, 0x77A8
    ctx->pc = 0x11f5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30632));
    // 0x11f5b0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11F5B0u;
    SET_GPR_U32(ctx, 31, 0x11F5B8u);
    ctx->pc = 0x11F5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F5B0u;
    // 0x11f5b4: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11F5B0u, 0x11F5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F5B8u;
label_11f5b8:
    // 0x11f5b8: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x11f5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x11f5bc: 0xc047c0e  jal         func_11F038
    ctx->pc = 0x11F5BCu;
    SET_GPR_U32(ctx, 31, 0x11F5C4u);
    ctx->pc = 0x11F5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F5BCu;
    // 0x11f5c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F038u, 0x11F5BCu, 0x11F5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F5C4u;
label_11f5c4:
    // 0x11f5c4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11f5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11f5c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11f5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f5cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11F5CCu;
    {
        const bool branch_taken_0x11f5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F5CCu;
        // 0x11f5d0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f5cc) {
            ctx->pc = 0x11F5F4u;
            goto label_11f5f4;
        }
    }
    ctx->pc = 0x11F5D4u;
    // 0x11f5d4: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x11f5d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11f5d8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11f5d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f5dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11f5dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11f5e0: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x11f5e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11f5e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11f5e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f5e8: 0xa1ae000a  sb          $t6, 0xA($t5)
    ctx->pc = 0x11f5e8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 10), (uint8_t)GPR_U32(ctx, 14));
    // 0x11f5ec: 0x8059c1c  j           func_167070
    ctx->pc = 0x11F5ECu;
    ctx->pc = 0x11F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F5ECu;
    // 0x11f5f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x11F5F4u;
label_11f5f4:
    // 0x11f5f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11f5f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f5f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11f5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11f5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x11F5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F5FCu;
        // 0x11f600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F604u;
    // 0x11f604: 0x0  nop
    ctx->pc = 0x11f604u;
    // NOP
    ctx->pc = 0x11f608u;
}
