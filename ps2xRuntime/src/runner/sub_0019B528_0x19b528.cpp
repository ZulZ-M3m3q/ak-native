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

// Function: sub_0019B528
// Address: 0x19b528 - 0x19b598
void sub_0019B528_0x19b528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B528_0x19b528");
#endif

    switch (ctx->pc) {
        case 0x19b560u: goto label_19b560;
        default: break;
    }

    ctx->pc = 0x19b528u;

    // 0x19b528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b52c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x19b52cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b534: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x19b534u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b538: 0xc0682d  daddu       $t5, $a2, $zero
    ctx->pc = 0x19b538u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b53c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x19b53cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b540: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19b540u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19b544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b548: 0x248429c0  addiu       $a0, $a0, 0x29C0
    ctx->pc = 0x19b548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10688));
    // 0x19b54c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x19b54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b550: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x19b550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b554: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x19b554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b558: 0x8066f24  j           func_19BC90
    ctx->pc = 0x19B558u;
    ctx->pc = 0x19B55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B558u;
    // 0x19b55c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BC90u, 0x19B558u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19B560u;
label_19b560:
    // 0x19b560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b564: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x19b564u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b56c: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x19b56cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b570: 0xc0682d  daddu       $t5, $a2, $zero
    ctx->pc = 0x19b570u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b574: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x19b574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b578: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19b578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19b57c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b580: 0x24842a00  addiu       $a0, $a0, 0x2A00
    ctx->pc = 0x19b580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10752));
    // 0x19b584: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x19b584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b588: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x19b588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b58c: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x19b58cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b590: 0x8066f24  j           func_19BC90
    ctx->pc = 0x19B590u;
    ctx->pc = 0x19B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B590u;
    // 0x19b594: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BC90u, 0x19B590u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19B598u;
}
