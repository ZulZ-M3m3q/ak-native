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

// Function: sub_0014E8E8
// Address: 0x14e8e8 - 0x14e970
void sub_0014E8E8_0x14e8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E8E8_0x14e8e8");
#endif

    switch (ctx->pc) {
        case 0x14e910u: goto label_14e910;
        case 0x14e934u: goto label_14e934;
        case 0x14e944u: goto label_14e944;
        case 0x14e95cu: goto label_14e95c;
        default: break;
    }

    ctx->pc = 0x14e8e8u;

    // 0x14e8e8: 0x57842  srl         $t7, $a1, 1
    ctx->pc = 0x14e8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x14e8ec: 0x30ae0001  andi        $t6, $a1, 0x1
    ctx->pc = 0x14e8ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x14e8f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14e8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14e8f4: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x14e8f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x14e8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14e8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14e8fc: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x14e8fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x14e900: 0x4a00016  bltz        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x14E900u;
    {
        const bool branch_taken_0x14e900 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x14E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E900u;
        // 0x14e904: 0x8c8f0028  lw          $t7, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e900) {
            ctx->pc = 0x14E95Cu;
            goto label_14e95c;
        }
    }
    ctx->pc = 0x14E908u;
    // 0x14e908: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x14e908u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14e90c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x14e90cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_14e910:
    // 0x14e910: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x14e910u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x14e914: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14e914u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14e918: 0x25efaafc  addiu       $t7, $t7, -0x5504
    ctx->pc = 0x14e918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945532));
    // 0x14e91c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14e91cu;
    { uint32_t bits = FAST_READ32(0x37AAFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14e920: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x14e920u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14e924: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e928: 0xe5f40038  swc1        $f20, 0x38($t7)
    ctx->pc = 0x14e928u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 56), bits); }
    // 0x14e92c: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x14E92Cu;
    SET_GPR_U32(ctx, 31, 0x14E934u);
    ctx->pc = 0x14E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E92Cu;
    // 0x14e930: 0xe494001c  swc1        $f20, 0x1C($a0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x14E92Cu, 0x14E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E934u;
label_14e934:
    // 0x14e934: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E934u;
    {
        const bool branch_taken_0x14e934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E934u;
        // 0x14e938: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e934) {
            ctx->pc = 0x14E94Cu;
            goto label_14e94c;
        }
    }
    ctx->pc = 0x14E93Cu;
    // 0x14e93c: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x14E93Cu;
    SET_GPR_U32(ctx, 31, 0x14E944u);
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x14E93Cu, 0x14E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E944u;
label_14e944:
    // 0x14e944: 0xe4540228  swc1        $f20, 0x228($v0)
    ctx->pc = 0x14e944u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 552), bits); }
    // 0x14e948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14e948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14e94c:
    // 0x14e94c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e94cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e950: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x14e950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14e954: 0x3e00008  jr          $ra
    ctx->pc = 0x14E954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E954u;
        // 0x14e958: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E95Cu;
label_14e95c:
    // 0x14e95c: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x14e95cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14e960: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x14e960u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14e964: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x14E964u;
    {
        const bool branch_taken_0x14e964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E964u;
        // 0x14e968: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e964) {
            ctx->pc = 0x14E910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e910;
        }
    }
    ctx->pc = 0x14E96Cu;
    // 0x14e96c: 0x0  nop
    ctx->pc = 0x14e96cu;
    // NOP
    ctx->pc = 0x14e970u;
}
