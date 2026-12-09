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

// Function: sub_00187670
// Address: 0x187670 - 0x1876e8
void sub_00187670_0x187670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187670_0x187670");
#endif

    switch (ctx->pc) {
        case 0x1876acu: goto label_1876ac;
        case 0x1876bcu: goto label_1876bc;
        case 0x1876c4u: goto label_1876c4;
        case 0x1876d4u: goto label_1876d4;
        case 0x1876dcu: goto label_1876dc;
        default: break;
    }

    ctx->pc = 0x187670u;

    // 0x187670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x187670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x187674: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187678: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x187678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18767c: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x18767cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187680: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x187680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x187684: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x187684u;
    {
        const bool branch_taken_0x187684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x187688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187684u;
        // 0x187688: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187684) {
            ctx->pc = 0x1876ACu;
            goto label_1876ac;
        }
    }
    ctx->pc = 0x18768Cu;
    // 0x18768c: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x18768cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x187690: 0x8f8f9b40  lw          $t7, -0x64C0($gp)
    ctx->pc = 0x187690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
    // 0x187694: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x187694u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x187698: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x187698u;
    {
        const bool branch_taken_0x187698 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187698u;
        // 0x18769c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187698) {
            ctx->pc = 0x1876A8u;
            goto label_1876a8;
        }
    }
    ctx->pc = 0x1876A0u;
    // 0x1876a0: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1876A0u;
    {
        const bool branch_taken_0x1876a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1876a0) {
            ctx->pc = 0x1876BCu;
            goto label_1876bc;
        }
    }
    ctx->pc = 0x1876A8u;
label_1876a8:
    // 0x1876a8: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x1876a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
label_1876ac:
    // 0x1876ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1876acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1876b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1876b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1876b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1876B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1876B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876B4u;
        // 0x1876b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1876B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1876BCu;
label_1876bc:
    // 0x1876bc: 0xc060fd4  jal         func_183F50
    ctx->pc = 0x1876BCu;
    SET_GPR_U32(ctx, 31, 0x1876C4u);
    ctx->pc = 0x183F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F50u, 0x1876BCu, 0x1876C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1876C4u;
label_1876c4:
    // 0x1876c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1876C4u;
    {
        const bool branch_taken_0x1876c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1876C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876C4u;
        // 0x1876c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1876c4) {
            ctx->pc = 0x1876D4u;
            goto label_1876d4;
        }
    }
    ctx->pc = 0x1876CCu;
    // 0x1876cc: 0xc061de0  jal         func_187780
    ctx->pc = 0x1876CCu;
    SET_GPR_U32(ctx, 31, 0x1876D4u);
    ctx->pc = 0x187780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187780u, 0x1876CCu, 0x1876D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1876D4u;
label_1876d4:
    // 0x1876d4: 0xc062a26  jal         func_18A898
    ctx->pc = 0x1876D4u;
    SET_GPR_U32(ctx, 31, 0x1876DCu);
    ctx->pc = 0x1876D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1876D4u;
    // 0x1876d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A898u, 0x1876D4u, 0x1876DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1876DCu;
label_1876dc:
    // 0x1876dc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1876DCu;
    {
        const bool branch_taken_0x1876dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1876E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876DCu;
        // 0x1876e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1876dc) {
            ctx->pc = 0x1876ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1876ac;
        }
    }
    ctx->pc = 0x1876E4u;
    // 0x1876e4: 0x0  nop
    ctx->pc = 0x1876e4u;
    // NOP
    ctx->pc = 0x1876e8u;
}
