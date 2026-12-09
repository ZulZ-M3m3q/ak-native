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

// Function: sub_00246208
// Address: 0x246208 - 0x246250
void sub_00246208_0x246208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246208_0x246208");
#endif

    switch (ctx->pc) {
        case 0x246208u: goto label_246208;
        case 0x24620cu: goto label_24620c;
        case 0x246210u: goto label_246210;
        case 0x246214u: goto label_246214;
        case 0x246218u: goto label_246218;
        case 0x24621cu: goto label_24621c;
        case 0x246220u: goto label_246220;
        case 0x246224u: goto label_246224;
        case 0x246228u: goto label_246228;
        case 0x24622cu: goto label_24622c;
        case 0x246230u: goto label_246230;
        case 0x246234u: goto label_246234;
        case 0x246238u: goto label_246238;
        case 0x24623cu: goto label_24623c;
        case 0x246240u: goto label_246240;
        case 0x246244u: goto label_246244;
        case 0x246248u: goto label_246248;
        case 0x24624cu: goto label_24624c;
        default: break;
    }

    ctx->pc = 0x246208u;

label_246208:
    // 0x246208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24620c:
    // 0x24620c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24620cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246210:
    // 0x246210: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_246214:
    // 0x246214: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246218:
    // 0x246218: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_24621c:
    // 0x24621c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24621cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246220:
    // 0x246220: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x246220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_246224:
    // 0x246224: 0x40f809  jalr        $v0
label_246228:
    if (ctx->pc == 0x246228u) {
        ctx->pc = 0x24622Cu;
        goto label_24622c;
    }
    ctx->pc = 0x246224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24622Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246224u, 0x24622Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24622Cu;
label_24622c:
    // 0x24622c: 0xc05b98c  jal         func_16E630
label_246230:
    if (ctx->pc == 0x246230u) {
        ctx->pc = 0x246230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24622Cu;
        // 0x246230: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246234u;
        goto label_246234;
    }
    ctx->pc = 0x24622Cu;
    SET_GPR_U32(ctx, 31, 0x246234u);
    ctx->pc = 0x246230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24622Cu;
    // 0x246230: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E630u, 0x24622Cu, 0x246234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246234u;
label_246234:
    // 0x246234: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x246234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_246238:
    // 0x246238: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24623c:
    // 0x24623c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24623cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246240:
    // 0x246240: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246240u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246244:
    // 0x246244: 0x3e00008  jr          $ra
label_246248:
    if (ctx->pc == 0x246248u) {
        ctx->pc = 0x246248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246244u;
        // 0x246248: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24624Cu;
        goto label_24624c;
    }
    ctx->pc = 0x246244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246244u;
        // 0x246248: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24624Cu;
label_24624c:
    // 0x24624c: 0x0  nop
    ctx->pc = 0x24624cu;
    // NOP
    ctx->pc = 0x246250u;
}
