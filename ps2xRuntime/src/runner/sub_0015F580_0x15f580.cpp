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

// Function: sub_0015F580
// Address: 0x15f580 - 0x15f5ec
void sub_0015F580_0x15f580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F580_0x15f580");
#endif

    switch (ctx->pc) {
        case 0x15f5a4u: goto label_15f5a4;
        case 0x15f5c4u: goto label_15f5c4;
        case 0x15f5ccu: goto label_15f5cc;
        default: break;
    }

    ctx->pc = 0x15f580u;

    // 0x15f580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f584: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f588: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f58c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f58cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f590: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15f590u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15f594: 0xa3c00004  sb          $zero, 0x4($fp)
    ctx->pc = 0x15f594u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x15f598: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x15f598u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f59c: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15F59Cu;
    SET_GPR_U32(ctx, 31, 0x15F5A4u);
    ctx->pc = 0x15F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F59Cu;
    // 0x15f5a0: 0xa3cf0004  sb          $t7, 0x4($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15F59Cu, 0x15F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5A4u;
label_15f5a4:
    // 0x15f5a4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f5a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5a8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x15f5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x15f5ac: 0x27cf0004  addiu       $t7, $fp, 0x4
    ctx->pc = 0x15f5acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x15f5b0: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x15f5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15f5b4: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x15f5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x15f5b8: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x15f5b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5bc: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15F5BCu;
    SET_GPR_U32(ctx, 31, 0x15F5C4u);
    ctx->pc = 0x15F5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F5BCu;
    // 0x15f5c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15F5BCu, 0x15F5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5C4u;
label_15f5c4:
    // 0x15f5c4: 0xc0579ed  jal         func_15E7B4
    ctx->pc = 0x15F5C4u;
    SET_GPR_U32(ctx, 31, 0x15F5CCu);
    ctx->pc = 0x15F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F5C4u;
    // 0x15f5c8: 0x8fc40008  lw          $a0, 0x8($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E7B4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E7B4u, 0x15F5C4u, 0x15F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5CCu;
label_15f5cc:
    // 0x15f5cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15f5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15f5d0: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15f5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15f5d4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15f5d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5d8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f5d8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5dc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f5dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f5e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x15F5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F5E4u;
        // 0x15f5e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F5ECu;
}
