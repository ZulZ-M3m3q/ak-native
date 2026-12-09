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

// Function: sub_00182118
// Address: 0x182118 - 0x182240
void sub_00182118_0x182118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182118_0x182118");
#endif

    switch (ctx->pc) {
        case 0x182148u: goto label_182148;
        case 0x182190u: goto label_182190;
        case 0x1821d8u: goto label_1821d8;
        case 0x182220u: goto label_182220;
        default: break;
    }

    ctx->pc = 0x182118u;

    // 0x182118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18211c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18211cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182120: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x182120u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x182124: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x182124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182128: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18212c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18212cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x182130: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x182130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x182134: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x182134u;
    {
        const bool branch_taken_0x182134 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x182138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182134u;
        // 0x182138: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182134) {
            ctx->pc = 0x182140u;
            goto label_182140;
        }
    }
    ctx->pc = 0x18213Cu;
    // 0x18213c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x18213cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_182140:
    // 0x182140: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182140u;
    SET_GPR_U32(ctx, 31, 0x182148u);
    ctx->pc = 0x182144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182140u;
    // 0x182144: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182140u, 0x182148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182148u;
label_182148:
    // 0x182148: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x182148u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18214c: 0x107b40  sll         $t7, $s0, 13
    ctx->pc = 0x18214cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x182150: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x182150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182154: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182154u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182158: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x182158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18215c: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x18215cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x182160: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x182160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x182164: 0x8062c1c  j           func_18B070
    ctx->pc = 0x182164u;
    ctx->pc = 0x182168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182164u;
    // 0x182168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B070u, 0x182164u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18216Cu;
    // 0x18216c: 0x0  nop
    ctx->pc = 0x18216cu;
    // NOP
    // 0x182170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x182174: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182178: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18217c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18217cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182180: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182184: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x182184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182188: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182188u;
    SET_GPR_U32(ctx, 31, 0x182190u);
    ctx->pc = 0x18218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182188u;
    // 0x18218c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182188u, 0x182190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182190u;
label_182190:
    // 0x182190: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x182190u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x182194: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x182194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182198: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18219c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18219cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1821a0: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1821a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1821a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1821a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1821a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1821a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1821ac: 0x8062c20  j           func_18B080
    ctx->pc = 0x1821ACu;
    ctx->pc = 0x1821B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1821ACu;
    // 0x1821b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B080u, 0x1821ACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1821B4u;
    // 0x1821b4: 0x0  nop
    ctx->pc = 0x1821b4u;
    // NOP
    // 0x1821b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1821b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1821bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1821bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1821c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1821c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1821c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1821c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1821c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1821c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1821cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1821ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1821d0: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x1821D0u;
    SET_GPR_U32(ctx, 31, 0x1821D8u);
    ctx->pc = 0x1821D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1821D0u;
    // 0x1821d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x1821D0u, 0x1821D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1821D8u;
label_1821d8:
    // 0x1821d8: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x1821d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x1821dc: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x1821dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x1821e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1821e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1821e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1821e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1821e8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1821e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1821ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1821ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1821f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1821f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1821f4: 0x8062caa  j           func_18B2A8
    ctx->pc = 0x1821F4u;
    ctx->pc = 0x1821F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1821F4u;
    // 0x1821f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B2A8u;
    sub_0018B2A8_0x18b2a8(rdram, ctx, runtime); return;
    ctx->pc = 0x1821FCu;
    // 0x1821fc: 0x0  nop
    ctx->pc = 0x1821fcu;
    // NOP
    // 0x182200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x182204: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182208: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18220c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18220cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182210: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182214: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x182214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182218: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182218u;
    SET_GPR_U32(ctx, 31, 0x182220u);
    ctx->pc = 0x18221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182218u;
    // 0x18221c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182218u, 0x182220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182220u;
label_182220:
    // 0x182220: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x182220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182224: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x182224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182228: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x182228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18222c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18222cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182230: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182234: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182238: 0x8063266  j           func_18C998
    ctx->pc = 0x182238u;
    ctx->pc = 0x18223Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182238u;
    // 0x18223c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C998u, 0x182238u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182240u;
}
