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

// Function: sub_001BC210
// Address: 0x1bc210 - 0x1bc270
void sub_001BC210_0x1bc210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC210_0x1bc210");
#endif

    switch (ctx->pc) {
        case 0x1bc224u: goto label_1bc224;
        case 0x1bc22cu: goto label_1bc22c;
        case 0x1bc234u: goto label_1bc234;
        case 0x1bc23cu: goto label_1bc23c;
        case 0x1bc244u: goto label_1bc244;
        case 0x1bc24cu: goto label_1bc24c;
        case 0x1bc254u: goto label_1bc254;
        case 0x1bc25cu: goto label_1bc25c;
        default: break;
    }

    ctx->pc = 0x1bc210u;

    // 0x1bc210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bc210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bc214: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bc218: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bc218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bc21c: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BC21Cu;
    SET_GPR_U32(ctx, 31, 0x1BC224u);
    ctx->pc = 0x1BC220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC21Cu;
    // 0x1bc220: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BC21Cu, 0x1BC224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC224u;
label_1bc224:
    // 0x1bc224: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BC224u;
    SET_GPR_U32(ctx, 31, 0x1BC22Cu);
    ctx->pc = 0x1BC228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC224u;
    // 0x1bc228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BC224u, 0x1BC22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC22Cu;
label_1bc22c:
    // 0x1bc22c: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BC22Cu;
    SET_GPR_U32(ctx, 31, 0x1BC234u);
    ctx->pc = 0x1BC230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC22Cu;
    // 0x1bc230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BC22Cu, 0x1BC234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC234u;
label_1bc234:
    // 0x1bc234: 0xc06ef28  jal         func_1BBCA0
    ctx->pc = 0x1BC234u;
    SET_GPR_U32(ctx, 31, 0x1BC23Cu);
    ctx->pc = 0x1BC238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC234u;
    // 0x1bc238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCA0u, 0x1BC234u, 0x1BC23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC23Cu;
label_1bc23c:
    // 0x1bc23c: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BC23Cu;
    SET_GPR_U32(ctx, 31, 0x1BC244u);
    ctx->pc = 0x1BC240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC23Cu;
    // 0x1bc240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BC23Cu, 0x1BC244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC244u;
label_1bc244:
    // 0x1bc244: 0xc06ef40  jal         func_1BBD00
    ctx->pc = 0x1BC244u;
    SET_GPR_U32(ctx, 31, 0x1BC24Cu);
    ctx->pc = 0x1BC248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC244u;
    // 0x1bc248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD00u, 0x1BC244u, 0x1BC24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC24Cu;
label_1bc24c:
    // 0x1bc24c: 0xc06ef4c  jal         func_1BBD30
    ctx->pc = 0x1BC24Cu;
    SET_GPR_U32(ctx, 31, 0x1BC254u);
    ctx->pc = 0x1BC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC24Cu;
    // 0x1bc250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD30u, 0x1BC24Cu, 0x1BC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC254u;
label_1bc254:
    // 0x1bc254: 0xc06ef6a  jal         func_1BBDA8
    ctx->pc = 0x1BC254u;
    SET_GPR_U32(ctx, 31, 0x1BC25Cu);
    ctx->pc = 0x1BC258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC254u;
    // 0x1bc258: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBDA8u, 0x1BC254u, 0x1BC25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC25Cu;
label_1bc25c:
    // 0x1bc25c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc260: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bc260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc264: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc264u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc268: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BC268u;
    ctx->pc = 0x1BC26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC268u;
    // 0x1bc26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BC268u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC270u;
}
