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

// Function: sub_0010A518
// Address: 0x10a518 - 0x10a560
void sub_0010A518_0x10a518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A518_0x10a518");
#endif

    switch (ctx->pc) {
        case 0x10a540u: goto label_10a540;
        default: break;
    }

    ctx->pc = 0x10a518u;

    // 0x10a518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a51c: 0x240501c0  addiu       $a1, $zero, 0x1C0
    ctx->pc = 0x10a51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x10a520: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a524: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x10a524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10a528: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10a528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10a52c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10a52cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a530: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a534: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x10a534u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10a538: 0xc063e30  jal         func_18F8C0
    ctx->pc = 0x10A538u;
    SET_GPR_U32(ctx, 31, 0x10A540u);
    ctx->pc = 0x10A53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A538u;
    // 0x10a53c: 0x24040280  addiu       $a0, $zero, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F8C0u, 0x10A538u, 0x10A540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A540u;
label_10a540:
    // 0x10a540: 0x240e001e  addiu       $t6, $zero, 0x1E
    ctx->pc = 0x10a540u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x10a544: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10a544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10a548: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10a548u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10a54c: 0xadee9b84  sw          $t6, -0x647C($t7)
    ctx->pc = 0x10a54cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x379B84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x379B84u, _value); } while (0);
    // 0x10a550: 0x8e040140  lw          $a0, 0x140($s0)
    ctx->pc = 0x10a550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x10a554: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a554u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a558: 0x80598dc  j           func_166370
    ctx->pc = 0x10A558u;
    ctx->pc = 0x10A55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A558u;
    // 0x10a55c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    sub_00166370_0x166370(rdram, ctx, runtime); return;
    ctx->pc = 0x10A560u;
}
