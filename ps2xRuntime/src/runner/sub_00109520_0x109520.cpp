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

// Function: sub_00109520
// Address: 0x109520 - 0x1095b8
void sub_00109520_0x109520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109520_0x109520");
#endif

    switch (ctx->pc) {
        case 0x109550u: goto label_109550;
        case 0x10955cu: goto label_10955c;
        case 0x109588u: goto label_109588;
        case 0x10959cu: goto label_10959c;
        default: break;
    }

    ctx->pc = 0x109520u;

    // 0x109520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x109520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x109524: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109524u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109528: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x109528u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x10952c: 0x25ef9d98  addiu       $t7, $t7, -0x6268
    ctx->pc = 0x10952cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942104));
    // 0x109530: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x109530u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x109534: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x109538: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x109538u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x10953c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10953cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x109540: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x109540u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x109544: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x109544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109548: 0xc041e5a  jal         func_107968
    ctx->pc = 0x109548u;
    SET_GPR_U32(ctx, 31, 0x109550u);
    ctx->pc = 0x10954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109548u;
    // 0x10954c: 0xc5f00000  lwc1        $f16, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x107968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107968u, 0x109548u, 0x109550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109550u;
label_109550:
    // 0x109550: 0x200702d  daddu       $t6, $s0, $zero
    ctx->pc = 0x109550u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109554: 0x260d00c0  addiu       $t5, $s0, 0xC0
    ctx->pc = 0x109554u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x109558: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x109558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10955c:
    // 0x10955c: 0xc5c10004  lwc1        $f1, 0x4($t6)
    ctx->pc = 0x10955cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109560: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x109560u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x109564: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x109564u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x109568: 0xe5c00000  swc1        $f0, 0x0($t6)
    ctx->pc = 0x109568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x10956c: 0xe5c10004  swc1        $f1, 0x4($t6)
    ctx->pc = 0x10956cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x109570: 0x25ce0030  addiu       $t6, $t6, 0x30
    ctx->pc = 0x109570u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
    // 0x109574: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x109574u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x109578: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x109578u;
    {
        const bool branch_taken_0x109578 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x109578) {
            ctx->pc = 0x10957Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109578u;
            // 0x10957c: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10955Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10955c;
        }
    }
    ctx->pc = 0x109580u;
    // 0x109580: 0xc068060  jal         func_1A0180
    ctx->pc = 0x109580u;
    SET_GPR_U32(ctx, 31, 0x109588u);
    ctx->pc = 0x109584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109580u;
    // 0x109584: 0x8e0400f0  lw          $a0, 0xF0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0180u, 0x109580u, 0x109588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109588u;
label_109588:
    // 0x109588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x109588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10958c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x10958cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x109590: 0x2406fff1  addiu       $a2, $zero, -0xF
    ctx->pc = 0x109590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x109594: 0xc066d4a  jal         func_19B528
    ctx->pc = 0x109594u;
    SET_GPR_U32(ctx, 31, 0x10959Cu);
    ctx->pc = 0x109598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109594u;
    // 0x109598: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B528u, 0x109594u, 0x10959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10959Cu;
label_10959c:
    // 0x10959c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10959cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1095a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1095a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1095a4: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x1095a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1095a8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1095a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1095ac: 0x8068068  j           func_1A01A0
    ctx->pc = 0x1095ACu;
    ctx->pc = 0x1095B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1095ACu;
    // 0x1095b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A01A0u;
    sub_001A01A0_0x1a01a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1095B4u;
    // 0x1095b4: 0x0  nop
    ctx->pc = 0x1095b4u;
    // NOP
    ctx->pc = 0x1095b8u;
}
