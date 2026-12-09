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

// Function: sub_001B6218
// Address: 0x1b6218 - 0x1b6260
void sub_001B6218_0x1b6218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6218_0x1b6218");
#endif

    switch (ctx->pc) {
        case 0x1b6240u: goto label_1b6240;
        default: break;
    }

    ctx->pc = 0x1b6218u;

    // 0x1b6218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b621c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b621cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b6220: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b6224: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b6224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6228: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b6228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b622c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b622cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6230: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1b6230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6234: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b6234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6238: 0xc093146  jal         func_24C518
    ctx->pc = 0x1B6238u;
    SET_GPR_U32(ctx, 31, 0x1B6240u);
    ctx->pc = 0x1B623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6238u;
    // 0x1b623c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C518u, 0x1B6238u, 0x1B6240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6240u;
label_1b6240:
    // 0x1b6240: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1b6240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1b6244: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b6244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1b6248: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6248u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b624c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b624cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6250: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b6250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6254: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6254u;
        // 0x1b6258: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B625Cu;
    // 0x1b625c: 0x0  nop
    ctx->pc = 0x1b625cu;
    // NOP
    ctx->pc = 0x1b6260u;
}
