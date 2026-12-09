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

// Function: sub_00180540
// Address: 0x180540 - 0x1805b0
void sub_00180540_0x180540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180540_0x180540");
#endif

    switch (ctx->pc) {
        case 0x180554u: goto label_180554;
        case 0x18057cu: goto label_18057c;
        case 0x180590u: goto label_180590;
        default: break;
    }

    ctx->pc = 0x180540u;

    // 0x180540: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x180540u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x180544: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x180544u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x180548: 0x25ee0240  addiu       $t6, $t7, 0x240
    ctx->pc = 0x180548u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x18054c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x18054cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180550: 0x240d001f  addiu       $t5, $zero, 0x1F
    ctx->pc = 0x180550u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_180554:
    // 0x180554: 0x81cf000c  lb          $t7, 0xC($t6)
    ctx->pc = 0x180554u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x180558: 0x55ec0009  bnel        $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x180558u;
    {
        const bool branch_taken_0x180558 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x180558) {
            ctx->pc = 0x18055Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x180558u;
            // 0x18055c: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x180580u;
            goto label_180580;
        }
    }
    ctx->pc = 0x180560u;
    // 0x180560: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x180560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x180564: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x180564u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x180568: 0x1de00009  bgtz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x180568u;
    {
        const bool branch_taken_0x180568 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x18056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180568u;
        // 0x18056c: 0xadcf0010  sw          $t7, 0x10($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180568) {
            ctx->pc = 0x180590u;
            goto label_180590;
        }
    }
    ctx->pc = 0x180570u;
    // 0x180570: 0xc5c00014  lwc1        $f0, 0x14($t6)
    ctx->pc = 0x180570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180574: 0xa1cb000c  sb          $t3, 0xC($t6)
    ctx->pc = 0x180574u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 11));
    // 0x180578: 0xe5c00004  swc1        $f0, 0x4($t6)
    ctx->pc = 0x180578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
label_18057c:
    // 0x18057c: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x18057cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_180580:
    // 0x180580: 0x5a1fff4  bgez        $t5, . + 4 + (-0xC << 2)
    ctx->pc = 0x180580u;
    {
        const bool branch_taken_0x180580 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x180584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180580u;
        // 0x180584: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180580) {
            ctx->pc = 0x180554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180554;
        }
    }
    ctx->pc = 0x180588u;
    // 0x180588: 0x3e00008  jr          $ra
    ctx->pc = 0x180588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180588u;
        // 0x18058c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180590u;
label_180590:
    // 0x180590: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x180590u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x180594: 0xc5c00018  lwc1        $f0, 0x18($t6)
    ctx->pc = 0x180594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180598: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x180598u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18059c: 0xc5c10004  lwc1        $f1, 0x4($t6)
    ctx->pc = 0x18059cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1805a0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1805a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1805a4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1805a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1805a8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1805A8u;
    {
        const bool branch_taken_0x1805a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1805ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1805A8u;
        // 0x1805ac: 0xe5c10004  swc1        $f1, 0x4($t6) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1805a8) {
            ctx->pc = 0x18057Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18057c;
        }
    }
    ctx->pc = 0x1805B0u;
}
