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

// Function: sub_00198448
// Address: 0x198448 - 0x1984b0
void sub_00198448_0x198448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198448_0x198448");
#endif

    switch (ctx->pc) {
        case 0x198448u: goto label_198448;
        case 0x19844cu: goto label_19844c;
        case 0x198450u: goto label_198450;
        case 0x198454u: goto label_198454;
        case 0x198458u: goto label_198458;
        case 0x19845cu: goto label_19845c;
        case 0x198460u: goto label_198460;
        case 0x198464u: goto label_198464;
        case 0x198468u: goto label_198468;
        case 0x19846cu: goto label_19846c;
        case 0x198470u: goto label_198470;
        case 0x198474u: goto label_198474;
        case 0x198478u: goto label_198478;
        case 0x19847cu: goto label_19847c;
        case 0x198480u: goto label_198480;
        case 0x198484u: goto label_198484;
        case 0x198488u: goto label_198488;
        case 0x19848cu: goto label_19848c;
        case 0x198490u: goto label_198490;
        case 0x198494u: goto label_198494;
        case 0x198498u: goto label_198498;
        case 0x19849cu: goto label_19849c;
        case 0x1984a0u: goto label_1984a0;
        case 0x1984a4u: goto label_1984a4;
        case 0x1984a8u: goto label_1984a8;
        case 0x1984acu: goto label_1984ac;
        default: break;
    }

    ctx->pc = 0x198448u;

label_198448:
    // 0x198448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19844c:
    // 0x19844c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19844cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_198450:
    // 0x198450: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x198450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_198454:
    // 0x198454: 0xc0660f0  jal         func_1983C0
label_198458:
    if (ctx->pc == 0x198458u) {
        ctx->pc = 0x198458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198454u;
        // 0x198458: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19845Cu;
        goto label_19845c;
    }
    ctx->pc = 0x198454u;
    SET_GPR_U32(ctx, 31, 0x19845Cu);
    ctx->pc = 0x198458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198454u;
    // 0x198458: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x198454u, 0x19845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19845Cu;
label_19845c:
    // 0x19845c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19845cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_198460:
    // 0x198460: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x198460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_198464:
    // 0x198464: 0x40f809  jalr        $v0
label_198468:
    if (ctx->pc == 0x198468u) {
        ctx->pc = 0x198468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198464u;
        // 0x198468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19846Cu;
        goto label_19846c;
    }
    ctx->pc = 0x198464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19846Cu);
        ctx->pc = 0x198468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198464u;
        // 0x198468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198464u, 0x19846Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19846Cu;
label_19846c:
    // 0x19846c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19846cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_198470:
    // 0x198470: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x198470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_198474:
    // 0x198474: 0x40f809  jalr        $v0
label_198478:
    if (ctx->pc == 0x198478u) {
        ctx->pc = 0x198478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198474u;
        // 0x198478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19847Cu;
        goto label_19847c;
    }
    ctx->pc = 0x198474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19847Cu);
        ctx->pc = 0x198478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198474u;
        // 0x198478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198474u, 0x19847Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19847Cu;
label_19847c:
    // 0x19847c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19847cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_198480:
    // 0x198480: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x198480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_198484:
    // 0x198484: 0x40f809  jalr        $v0
label_198488:
    if (ctx->pc == 0x198488u) {
        ctx->pc = 0x198488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198484u;
        // 0x198488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19848Cu;
        goto label_19848c;
    }
    ctx->pc = 0x198484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19848Cu);
        ctx->pc = 0x198488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198484u;
        // 0x198488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198484u, 0x19848Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19848Cu;
label_19848c:
    // 0x19848c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19848cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_198490:
    // 0x198490: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x198490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_198494:
    // 0x198494: 0x40f809  jalr        $v0
label_198498:
    if (ctx->pc == 0x198498u) {
        ctx->pc = 0x198498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198494u;
        // 0x198498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19849Cu;
        goto label_19849c;
    }
    ctx->pc = 0x198494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19849Cu);
        ctx->pc = 0x198498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198494u;
        // 0x198498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198494u, 0x19849Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19849Cu;
label_19849c:
    // 0x19849c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19849cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1984a0:
    // 0x1984a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1984a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1984a4:
    // 0x1984a4: 0x3e00008  jr          $ra
label_1984a8:
    if (ctx->pc == 0x1984A8u) {
        ctx->pc = 0x1984A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1984A4u;
        // 0x1984a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1984ACu;
        goto label_1984ac;
    }
    ctx->pc = 0x1984A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1984A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1984A4u;
        // 0x1984a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1984A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1984ACu;
label_1984ac:
    // 0x1984ac: 0x0  nop
    ctx->pc = 0x1984acu;
    // NOP
    ctx->pc = 0x1984b0u;
}
