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

// Function: sub_00244060
// Address: 0x244060 - 0x2440e8
void sub_00244060_0x244060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244060_0x244060");
#endif

    switch (ctx->pc) {
        case 0x244060u: goto label_244060;
        case 0x244064u: goto label_244064;
        case 0x244068u: goto label_244068;
        case 0x24406cu: goto label_24406c;
        case 0x244070u: goto label_244070;
        case 0x244074u: goto label_244074;
        case 0x244078u: goto label_244078;
        case 0x24407cu: goto label_24407c;
        case 0x244080u: goto label_244080;
        case 0x244084u: goto label_244084;
        case 0x244088u: goto label_244088;
        case 0x24408cu: goto label_24408c;
        case 0x244090u: goto label_244090;
        case 0x244094u: goto label_244094;
        case 0x244098u: goto label_244098;
        case 0x24409cu: goto label_24409c;
        case 0x2440a0u: goto label_2440a0;
        case 0x2440a4u: goto label_2440a4;
        case 0x2440a8u: goto label_2440a8;
        case 0x2440acu: goto label_2440ac;
        case 0x2440b0u: goto label_2440b0;
        case 0x2440b4u: goto label_2440b4;
        case 0x2440b8u: goto label_2440b8;
        case 0x2440bcu: goto label_2440bc;
        case 0x2440c0u: goto label_2440c0;
        case 0x2440c4u: goto label_2440c4;
        case 0x2440c8u: goto label_2440c8;
        case 0x2440ccu: goto label_2440cc;
        case 0x2440d0u: goto label_2440d0;
        case 0x2440d4u: goto label_2440d4;
        case 0x2440d8u: goto label_2440d8;
        case 0x2440dcu: goto label_2440dc;
        case 0x2440e0u: goto label_2440e0;
        case 0x2440e4u: goto label_2440e4;
        default: break;
    }

    ctx->pc = 0x244060u;

label_244060:
    // 0x244060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x244060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_244064:
    // 0x244064: 0x8caf0040  lw          $t7, 0x40($a1)
    ctx->pc = 0x244064u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_244068:
    // 0x244068: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x244068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_24406c:
    // 0x24406c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24406cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_244070:
    // 0x244070: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x244070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_244074:
    // 0x244074: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x244074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_244078:
    // 0x244078: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x244078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24407c:
    // 0x24407c: 0x8def00e4  lw          $t7, 0xE4($t7)
    ctx->pc = 0x24407cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 228)));
label_244080:
    // 0x244080: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_244084:
    if (ctx->pc == 0x244084u) {
        ctx->pc = 0x244084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244080u;
        // 0x244084: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244088u;
        goto label_244088;
    }
    ctx->pc = 0x244080u;
    {
        const bool branch_taken_0x244080 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x244084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244080u;
        // 0x244084: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244080) {
            ctx->pc = 0x24409Cu;
            goto label_24409c;
        }
    }
    ctx->pc = 0x244088u;
label_244088:
    // 0x244088: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x244088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24408c:
    // 0x24408c: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x24408cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_244090:
    // 0x244090: 0x40f809  jalr        $v0
label_244094:
    if (ctx->pc == 0x244094u) {
        ctx->pc = 0x244098u;
        goto label_244098;
    }
    ctx->pc = 0x244090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244098u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244090u, 0x244098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244098u;
label_244098:
    // 0x244098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x244098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24409c:
    // 0x24409c: 0xc08f07c  jal         func_23C1F0
label_2440a0:
    if (ctx->pc == 0x2440A0u) {
        ctx->pc = 0x2440A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24409Cu;
        // 0x2440a0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2440A4u;
        goto label_2440a4;
    }
    ctx->pc = 0x24409Cu;
    SET_GPR_U32(ctx, 31, 0x2440A4u);
    ctx->pc = 0x2440A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24409Cu;
    // 0x2440a0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x24409Cu, 0x2440A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2440A4u;
label_2440a4:
    // 0x2440a4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2440a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2440a8:
    // 0x2440a8: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x2440a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
label_2440ac:
    // 0x2440ac: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x2440acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_2440b0:
    // 0x2440b0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2440b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2440b4:
    // 0x2440b4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2440b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2440b8:
    // 0x2440b8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2440b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_2440bc:
    // 0x2440bc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2440bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2440c0:
    // 0x2440c0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x2440c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2440c4:
    // 0x2440c4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2440c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2440c8:
    // 0x2440c8: 0x1c0f809  jalr        $t6
label_2440cc:
    if (ctx->pc == 0x2440CCu) {
        ctx->pc = 0x2440CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440C8u;
        // 0x2440cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2440D0u;
        goto label_2440d0;
    }
    ctx->pc = 0x2440C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2440D0u);
        ctx->pc = 0x2440CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440C8u;
        // 0x2440cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2440C8u, 0x2440D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2440D0u;
label_2440d0:
    // 0x2440d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2440d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2440d4:
    // 0x2440d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2440d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2440d8:
    // 0x2440d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2440d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2440dc:
    // 0x2440dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2440dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2440e0:
    // 0x2440e0: 0x3e00008  jr          $ra
label_2440e4:
    if (ctx->pc == 0x2440E4u) {
        ctx->pc = 0x2440E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440E0u;
        // 0x2440e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2440E8u;
        goto label_fallthrough_0x2440e0;
    }
    ctx->pc = 0x2440E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2440E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440E0u;
        // 0x2440e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2440E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2440e0:
    ctx->pc = 0x2440E8u;
}
