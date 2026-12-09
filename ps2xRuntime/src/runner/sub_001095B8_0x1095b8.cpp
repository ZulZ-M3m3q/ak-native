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

// Function: sub_001095B8
// Address: 0x1095b8 - 0x109640
void sub_001095B8_0x1095b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001095B8_0x1095b8");
#endif

    switch (ctx->pc) {
        case 0x1095dcu: goto label_1095dc;
        case 0x1095e4u: goto label_1095e4;
        case 0x109610u: goto label_109610;
        case 0x109624u: goto label_109624;
        default: break;
    }

    ctx->pc = 0x1095b8u;

    // 0x1095b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1095b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1095bc: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x1095bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1095c0: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x1095c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1095c4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1095c4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x1095c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1095c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1095cc: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x1095ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x1095d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1095d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1095d4: 0xc041e5a  jal         func_107968
    ctx->pc = 0x1095D4u;
    SET_GPR_U32(ctx, 31, 0x1095DCu);
    ctx->pc = 0x1095D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1095D4u;
    // 0x1095d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107968u, 0x1095D4u, 0x1095DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1095DCu;
label_1095dc:
    // 0x1095dc: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x1095dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1095e0: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1095e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1095e4:
    // 0x1095e4: 0xc5e10020  lwc1        $f1, 0x20($t7)
    ctx->pc = 0x1095e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1095e8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1095e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1095ec: 0xc5e00024  lwc1        $f0, 0x24($t7)
    ctx->pc = 0x1095ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1095f0: 0x46150841  sub.s       $f1, $f1, $f21
    ctx->pc = 0x1095f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x1095f4: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x1095f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1095f8: 0xe5e10020  swc1        $f1, 0x20($t7)
    ctx->pc = 0x1095f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 32), bits); }
    // 0x1095fc: 0xe5e00024  swc1        $f0, 0x24($t7)
    ctx->pc = 0x1095fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 36), bits); }
    // 0x109600: 0x5c1fff8  bgez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x109600u;
    {
        const bool branch_taken_0x109600 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x109604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109600u;
        // 0x109604: 0x25ef0030  addiu       $t7, $t7, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109600) {
            ctx->pc = 0x1095E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1095e4;
        }
    }
    ctx->pc = 0x109608u;
    // 0x109608: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x109608u;
    SET_GPR_U32(ctx, 31, 0x109610u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x109608u, 0x109610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109610u;
label_109610:
    // 0x109610: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x109610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x109614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x109614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109618: 0x8e0700e4  lw          $a3, 0xE4($s0)
    ctx->pc = 0x109618u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x10961c: 0xc066d4a  jal         func_19B528
    ctx->pc = 0x10961Cu;
    SET_GPR_U32(ctx, 31, 0x109624u);
    ctx->pc = 0x109620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10961Cu;
    // 0x109620: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B528u, 0x10961Cu, 0x109624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109624u;
label_109624:
    // 0x109624: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x109624u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109628: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x109628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10962c: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x10962cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x109630: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x109630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x109634: 0x8063ede  j           func_18FB78
    ctx->pc = 0x109634u;
    ctx->pc = 0x109638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109634u;
    // 0x109638: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    sub_0018FB78_0x18fb78(rdram, ctx, runtime); return;
    ctx->pc = 0x10963Cu;
    // 0x10963c: 0x0  nop
    ctx->pc = 0x10963cu;
    // NOP
    ctx->pc = 0x109640u;
}
