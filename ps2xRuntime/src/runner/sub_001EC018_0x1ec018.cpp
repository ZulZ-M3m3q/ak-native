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

// Function: sub_001EC018
// Address: 0x1ec018 - 0x1ec060
void sub_001EC018_0x1ec018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC018_0x1ec018");
#endif

    switch (ctx->pc) {
        case 0x1ec018u: goto label_1ec018;
        case 0x1ec01cu: goto label_1ec01c;
        case 0x1ec020u: goto label_1ec020;
        case 0x1ec024u: goto label_1ec024;
        case 0x1ec028u: goto label_1ec028;
        case 0x1ec02cu: goto label_1ec02c;
        case 0x1ec030u: goto label_1ec030;
        case 0x1ec034u: goto label_1ec034;
        case 0x1ec038u: goto label_1ec038;
        case 0x1ec03cu: goto label_1ec03c;
        case 0x1ec040u: goto label_1ec040;
        case 0x1ec044u: goto label_1ec044;
        case 0x1ec048u: goto label_1ec048;
        case 0x1ec04cu: goto label_1ec04c;
        case 0x1ec050u: goto label_1ec050;
        case 0x1ec054u: goto label_1ec054;
        case 0x1ec058u: goto label_1ec058;
        case 0x1ec05cu: goto label_1ec05c;
        default: break;
    }

    ctx->pc = 0x1ec018u;

label_1ec018:
    // 0x1ec018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ec018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ec01c:
    // 0x1ec01c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1ec01cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ec020:
    // 0x1ec020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ec020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ec024:
    // 0x1ec024: 0x2ce70004  sltiu       $a3, $a3, 0x4
    ctx->pc = 0x1ec024u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_1ec028:
    // 0x1ec028: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1ec028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1ec02c:
    // 0x1ec02c: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x1ec02cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1ec030:
    // 0x1ec030: 0x11ee0008  beq         $t7, $t6, . + 4 + (0x8 << 2)
label_1ec034:
    if (ctx->pc == 0x1EC034u) {
        ctx->pc = 0x1EC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC030u;
        // 0x1ec034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC038u;
        goto label_1ec038;
    }
    ctx->pc = 0x1EC030u;
    {
        const bool branch_taken_0x1ec030 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1EC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC030u;
        // 0x1ec034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec030) {
            ctx->pc = 0x1EC054u;
            goto label_1ec054;
        }
    }
    ctx->pc = 0x1EC038u;
label_1ec038:
    // 0x1ec038: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
label_1ec03c:
    if (ctx->pc == 0x1EC03Cu) {
        ctx->pc = 0x1EC03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC038u;
        // 0x1ec03c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC040u;
        goto label_1ec040;
    }
    ctx->pc = 0x1EC038u;
    {
        const bool branch_taken_0x1ec038 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC038u;
        // 0x1ec03c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec038) {
            ctx->pc = 0x1EC054u;
            goto label_1ec054;
        }
    }
    ctx->pc = 0x1EC040u;
label_1ec040:
    // 0x1ec040: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1ec040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1ec044:
    // 0x1ec044: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1ec044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ec048:
    // 0x1ec048: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x1ec048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1ec04c:
    // 0x1ec04c: 0x40f809  jalr        $v0
label_1ec050:
    if (ctx->pc == 0x1EC050u) {
        ctx->pc = 0x1EC050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC04Cu;
        // 0x1ec050: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC054u;
        goto label_1ec054;
    }
    ctx->pc = 0x1EC04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC054u);
        ctx->pc = 0x1EC050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC04Cu;
        // 0x1ec050: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC04Cu, 0x1EC054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC054u;
label_1ec054:
    // 0x1ec054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ec054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ec058:
    // 0x1ec058: 0x3e00008  jr          $ra
label_1ec05c:
    if (ctx->pc == 0x1EC05Cu) {
        ctx->pc = 0x1EC05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC058u;
        // 0x1ec05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC060u;
        goto label_fallthrough_0x1ec058;
    }
    ctx->pc = 0x1EC058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC058u;
        // 0x1ec05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ec058:
    ctx->pc = 0x1EC060u;
}
