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

// Function: sub_00109640
// Address: 0x109640 - 0x109700
void sub_00109640_0x109640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109640_0x109640");
#endif

    switch (ctx->pc) {
        case 0x109674u: goto label_109674;
        case 0x10967cu: goto label_10967c;
        case 0x1096c0u: goto label_1096c0;
        case 0x1096c8u: goto label_1096c8;
        case 0x1096dcu: goto label_1096dc;
        default: break;
    }

    ctx->pc = 0x109640u;

    // 0x109640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x109640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x109644: 0xe7b7001c  swc1        $f23, 0x1C($sp)
    ctx->pc = 0x109644u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x109648: 0xe7b60018  swc1        $f22, 0x18($sp)
    ctx->pc = 0x109648u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x10964c: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x10964cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x109650: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x109650u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x109654: 0x46008d86  mov.s       $f22, $f17
    ctx->pc = 0x109654u;
    ctx->f[22] = FPU_MOV_S(ctx->f[17]);
    // 0x109658: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10965c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x10965cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x109660: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x109660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x109664: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x109664u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x109668: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x109668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10966c: 0xc041e5a  jal         func_107968
    ctx->pc = 0x10966Cu;
    SET_GPR_U32(ctx, 31, 0x109674u);
    ctx->pc = 0x109670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10966Cu;
    // 0x109670: 0x460085c6  mov.s       $f23, $f16 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[16]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x107968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107968u, 0x10966Cu, 0x109674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109674u;
label_109674:
    // 0x109674: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x109674u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109678: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x109678u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_10967c:
    // 0x10967c: 0xc5e10020  lwc1        $f1, 0x20($t7)
    ctx->pc = 0x10967cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109680: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x109680u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x109684: 0xc5e00024  lwc1        $f0, 0x24($t7)
    ctx->pc = 0x109684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109688: 0x46150841  sub.s       $f1, $f1, $f21
    ctx->pc = 0x109688u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x10968c: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x10968cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x109690: 0xe5e10020  swc1        $f1, 0x20($t7)
    ctx->pc = 0x109690u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 32), bits); }
    // 0x109694: 0xe5e00024  swc1        $f0, 0x24($t7)
    ctx->pc = 0x109694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 36), bits); }
    // 0x109698: 0x5c1fff8  bgez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x109698u;
    {
        const bool branch_taken_0x109698 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x10969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109698u;
        // 0x10969c: 0x25ef0030  addiu       $t7, $t7, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109698) {
            ctx->pc = 0x10967Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10967c;
        }
    }
    ctx->pc = 0x1096A0u;
    // 0x1096a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1096a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1096a4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1096a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1096a8: 0x25ef9d9c  addiu       $t7, $t7, -0x6264
    ctx->pc = 0x1096a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942108));
    // 0x1096ac: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x1096acu;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x1096b0: 0xc5ed0000  lwc1        $f13, 0x0($t7)
    ctx->pc = 0x1096b0u;
    { uint32_t bits = FAST_READ32(0x379D9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1096b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1096b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1096b8: 0xc041e9e  jal         func_107A78
    ctx->pc = 0x1096B8u;
    SET_GPR_U32(ctx, 31, 0x1096C0u);
    ctx->pc = 0x1096BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1096B8u;
    // 0x1096bc: 0x460db341  sub.s       $f13, $f22, $f13 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[22], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x107A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107A78u, 0x1096B8u, 0x1096C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1096C0u;
label_1096c0:
    // 0x1096c0: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x1096C0u;
    SET_GPR_U32(ctx, 31, 0x1096C8u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x1096C0u, 0x1096C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1096C8u;
label_1096c8:
    // 0x1096c8: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x1096c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x1096cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1096ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1096d0: 0x8e0700e4  lw          $a3, 0xE4($s0)
    ctx->pc = 0x1096d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x1096d4: 0xc066d4a  jal         func_19B528
    ctx->pc = 0x1096D4u;
    SET_GPR_U32(ctx, 31, 0x1096DCu);
    ctx->pc = 0x1096D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1096D4u;
    // 0x1096d8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B528u, 0x1096D4u, 0x1096DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1096DCu;
label_1096dc:
    // 0x1096dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1096dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1096e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1096e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1096e4: 0xc7b7001c  lwc1        $f23, 0x1C($sp)
    ctx->pc = 0x1096e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1096e8: 0xc7b60018  lwc1        $f22, 0x18($sp)
    ctx->pc = 0x1096e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1096ec: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x1096ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1096f0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1096f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1096f4: 0x8063ede  j           func_18FB78
    ctx->pc = 0x1096F4u;
    ctx->pc = 0x1096F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1096F4u;
    // 0x1096f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    sub_0018FB78_0x18fb78(rdram, ctx, runtime); return;
    ctx->pc = 0x1096FCu;
    // 0x1096fc: 0x0  nop
    ctx->pc = 0x1096fcu;
    // NOP
    ctx->pc = 0x109700u;
}
