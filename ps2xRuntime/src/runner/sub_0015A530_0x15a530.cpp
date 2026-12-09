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

// Function: sub_0015A530
// Address: 0x15a530 - 0x15a5a0
void sub_0015A530_0x15a530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A530_0x15a530");
#endif

    switch (ctx->pc) {
        case 0x15a544u: goto label_15a544;
        default: break;
    }

    ctx->pc = 0x15a530u;

    // 0x15a530: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x15a530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15a534: 0x19e00017  blez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x15A534u;
    {
        const bool branch_taken_0x15a534 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x15A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A534u;
        // 0x15a538: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a534) {
            ctx->pc = 0x15A594u;
            goto label_15a594;
        }
    }
    ctx->pc = 0x15A53Cu;
    // 0x15a53c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x15a53cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a540: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x15a540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_15a544:
    // 0x15a544: 0x1ec6821  addu        $t5, $t7, $t4
    ctx->pc = 0x15a544u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x15a548: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x15a548u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x15a54c: 0x258c0170  addiu       $t4, $t4, 0x170
    ctx->pc = 0x15a54cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 368));
    // 0x15a550: 0x5c00008  bltz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x15A550u;
    {
        const bool branch_taken_0x15a550 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x15A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A550u;
        // 0x15a554: 0xe7980  sll         $t7, $t6, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a550) {
            ctx->pc = 0x15A574u;
            goto label_15a574;
        }
    }
    ctx->pc = 0x15A558u;
    // 0x15a558: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x15a558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x15a55c: 0xc5e00030  lwc1        $f0, 0x30($t7)
    ctx->pc = 0x15a55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a560: 0xe5a00150  swc1        $f0, 0x150($t5)
    ctx->pc = 0x15a560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 336), bits); }
    // 0x15a564: 0xc5e10034  lwc1        $f1, 0x34($t7)
    ctx->pc = 0x15a564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15a568: 0xe5a10154  swc1        $f1, 0x154($t5)
    ctx->pc = 0x15a568u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 340), bits); }
    // 0x15a56c: 0xc5e00038  lwc1        $f0, 0x38($t7)
    ctx->pc = 0x15a56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a570: 0xe5a00158  swc1        $f0, 0x158($t5)
    ctx->pc = 0x15a570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 344), bits); }
label_15a574:
    // 0x15a574: 0xada00164  sw          $zero, 0x164($t5)
    ctx->pc = 0x15a574u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 356), GPR_U32(ctx, 0));
    // 0x15a578: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x15a578u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x15a57c: 0xada0015c  sw          $zero, 0x15C($t5)
    ctx->pc = 0x15a57cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 348), GPR_U32(ctx, 0));
    // 0x15a580: 0xada00160  sw          $zero, 0x160($t5)
    ctx->pc = 0x15a580u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 352), GPR_U32(ctx, 0));
    // 0x15a584: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x15a584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15a588: 0x16f782a  slt         $t7, $t3, $t7
    ctx->pc = 0x15a588u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x15a58c: 0x55e0ffed  bnel        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x15A58Cu;
    {
        const bool branch_taken_0x15a58c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a58c) {
            ctx->pc = 0x15A590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15A58Cu;
            // 0x15a590: 0x8c8f0004  lw          $t7, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a544;
        }
    }
    ctx->pc = 0x15A594u;
label_15a594:
    // 0x15a594: 0x3e00008  jr          $ra
    ctx->pc = 0x15A594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A59Cu;
    // 0x15a59c: 0x0  nop
    ctx->pc = 0x15a59cu;
    // NOP
    ctx->pc = 0x15a5a0u;
}
