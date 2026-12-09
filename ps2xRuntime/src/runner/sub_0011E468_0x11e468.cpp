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

// Function: sub_0011E468
// Address: 0x11e468 - 0x11e4e8
void sub_0011E468_0x11e468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E468_0x11e468");
#endif

    switch (ctx->pc) {
        case 0x11e480u: goto label_11e480;
        case 0x11e48cu: goto label_11e48c;
        case 0x11e498u: goto label_11e498;
        case 0x11e4a4u: goto label_11e4a4;
        case 0x11e4d4u: goto label_11e4d4;
        default: break;
    }

    ctx->pc = 0x11e468u;

    // 0x11e468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11e468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11e46c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11e46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11e470: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11e470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11e474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11e474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e478: 0xc041c66  jal         func_107198
    ctx->pc = 0x11E478u;
    SET_GPR_U32(ctx, 31, 0x11E480u);
    ctx->pc = 0x11E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E478u;
    // 0x11e47c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11E478u, 0x11E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E480u;
label_11e480:
    // 0x11e480: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x11e480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11e484: 0xc05951e  jal         func_165478
    ctx->pc = 0x11E484u;
    SET_GPR_U32(ctx, 31, 0x11E48Cu);
    ctx->pc = 0x11E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E484u;
    // 0x11e488: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11E484u, 0x11E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E48Cu;
label_11e48c:
    // 0x11e48c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11e490: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11E490u;
    SET_GPR_U32(ctx, 31, 0x11E498u);
    ctx->pc = 0x11E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E490u;
    // 0x11e494: 0x24847318  addiu       $a0, $a0, 0x7318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11E490u, 0x11E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E498u;
label_11e498:
    // 0x11e498: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x11e498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x11e49c: 0xc047854  jal         func_11E150
    ctx->pc = 0x11E49Cu;
    SET_GPR_U32(ctx, 31, 0x11E4A4u);
    ctx->pc = 0x11E4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E49Cu;
    // 0x11e4a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E150u, 0x11E49Cu, 0x11E4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E4A4u;
label_11e4a4:
    // 0x11e4a4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11e4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11e4a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11e4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e4ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11E4ACu;
    {
        const bool branch_taken_0x11e4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4ACu;
        // 0x11e4b0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e4ac) {
            ctx->pc = 0x11E4D4u;
            goto label_11e4d4;
        }
    }
    ctx->pc = 0x11E4B4u;
    // 0x11e4b4: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x11e4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11e4b8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11e4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e4bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11e4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11e4c0: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x11e4c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11e4c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11e4c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e4c8: 0xa1ae0008  sb          $t6, 0x8($t5)
    ctx->pc = 0x11e4c8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 8), (uint8_t)GPR_U32(ctx, 14));
    // 0x11e4cc: 0x8059c1c  j           func_167070
    ctx->pc = 0x11E4CCu;
    ctx->pc = 0x11E4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E4CCu;
    // 0x11e4d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x11E4D4u;
label_11e4d4:
    // 0x11e4d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11e4d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e4d8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11e4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11e4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x11E4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4DCu;
        // 0x11e4e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E4E4u;
    // 0x11e4e4: 0x0  nop
    ctx->pc = 0x11e4e4u;
    // NOP
    ctx->pc = 0x11e4e8u;
}
