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

// Function: sub_001EC060
// Address: 0x1ec060 - 0x1ec0c8
void sub_001EC060_0x1ec060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC060_0x1ec060");
#endif

    switch (ctx->pc) {
        case 0x1ec060u: goto label_1ec060;
        case 0x1ec064u: goto label_1ec064;
        case 0x1ec068u: goto label_1ec068;
        case 0x1ec06cu: goto label_1ec06c;
        case 0x1ec070u: goto label_1ec070;
        case 0x1ec074u: goto label_1ec074;
        case 0x1ec078u: goto label_1ec078;
        case 0x1ec07cu: goto label_1ec07c;
        case 0x1ec080u: goto label_1ec080;
        case 0x1ec084u: goto label_1ec084;
        case 0x1ec088u: goto label_1ec088;
        case 0x1ec08cu: goto label_1ec08c;
        case 0x1ec090u: goto label_1ec090;
        case 0x1ec094u: goto label_1ec094;
        case 0x1ec098u: goto label_1ec098;
        case 0x1ec09cu: goto label_1ec09c;
        case 0x1ec0a0u: goto label_1ec0a0;
        case 0x1ec0a4u: goto label_1ec0a4;
        case 0x1ec0a8u: goto label_1ec0a8;
        case 0x1ec0acu: goto label_1ec0ac;
        case 0x1ec0b0u: goto label_1ec0b0;
        case 0x1ec0b4u: goto label_1ec0b4;
        case 0x1ec0b8u: goto label_1ec0b8;
        case 0x1ec0bcu: goto label_1ec0bc;
        case 0x1ec0c0u: goto label_1ec0c0;
        case 0x1ec0c4u: goto label_1ec0c4;
        default: break;
    }

    ctx->pc = 0x1ec060u;

label_1ec060:
    // 0x1ec060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ec060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ec064:
    // 0x1ec064: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x1ec064u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ec068:
    // 0x1ec068: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ec068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1ec06c:
    // 0x1ec06c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1ec06cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ec070:
    // 0x1ec070: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ec070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1ec074:
    // 0x1ec074: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1ec074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ec078:
    // 0x1ec078: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ec078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1ec07c:
    // 0x1ec07c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1ec07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ec080:
    // 0x1ec080: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x1ec080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
label_1ec084:
    // 0x1ec084: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ec084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1ec088:
    // 0x1ec088: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ec088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1ec08c:
    // 0x1ec08c: 0x8da20018  lw          $v0, 0x18($t5)
    ctx->pc = 0x1ec08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
label_1ec090:
    // 0x1ec090: 0x40f809  jalr        $v0
label_1ec094:
    if (ctx->pc == 0x1EC094u) {
        ctx->pc = 0x1EC094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC090u;
        // 0x1ec094: 0x8cc60000  lw          $a2, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC098u;
        goto label_1ec098;
    }
    ctx->pc = 0x1EC090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC098u);
        ctx->pc = 0x1EC094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC090u;
        // 0x1ec094: 0x8cc60000  lw          $a2, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC090u, 0x1EC098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC098u;
label_1ec098:
    // 0x1ec098: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1ec098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ec09c:
    // 0x1ec09c: 0x31ef0006  andi        $t7, $t7, 0x6
    ctx->pc = 0x1ec09cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)6);
label_1ec0a0:
    // 0x1ec0a0: 0x39ef0006  xori        $t7, $t7, 0x6
    ctx->pc = 0x1ec0a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)6);
label_1ec0a4:
    // 0x1ec0a4: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_1ec0a8:
    if (ctx->pc == 0x1EC0A8u) {
        ctx->pc = 0x1EC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0A4u;
        // 0x1ec0a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC0ACu;
        goto label_1ec0ac;
    }
    ctx->pc = 0x1EC0A4u;
    {
        const bool branch_taken_0x1ec0a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0A4u;
        // 0x1ec0a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec0a4) {
            ctx->pc = 0x1EC0B8u;
            goto label_1ec0b8;
        }
    }
    ctx->pc = 0x1EC0ACu;
label_1ec0ac:
    // 0x1ec0ac: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1ec0acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ec0b0:
    // 0x1ec0b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec0b4:
    // 0x1ec0b4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1ec0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1ec0b8:
    // 0x1ec0b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ec0b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ec0bc:
    // 0x1ec0bc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ec0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1ec0c0:
    // 0x1ec0c0: 0x3e00008  jr          $ra
label_1ec0c4:
    if (ctx->pc == 0x1EC0C4u) {
        ctx->pc = 0x1EC0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0C0u;
        // 0x1ec0c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC0C8u;
        goto label_fallthrough_0x1ec0c0;
    }
    ctx->pc = 0x1EC0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0C0u;
        // 0x1ec0c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ec0c0:
    ctx->pc = 0x1EC0C8u;
}
