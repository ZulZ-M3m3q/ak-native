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

// Function: sub_00200F48
// Address: 0x200f48 - 0x201020
void sub_00200F48_0x200f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200F48_0x200f48");
#endif

    switch (ctx->pc) {
        case 0x200facu: goto label_200fac;
        case 0x200fc8u: goto label_200fc8;
        default: break;
    }

    ctx->pc = 0x200f48u;

    // 0x200f48: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x200f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x200f4c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x200f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x200f50: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x200f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x200f54: 0x24aeffff  addiu       $t6, $a1, -0x1
    ctx->pc = 0x200f54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x200f58: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x200f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x200f5c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x200f5cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f60: 0x5700a  movz        $t6, $zero, $a1
    ctx->pc = 0x200f60u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
    // 0x200f64: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x200f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x200f68: 0x8dec4058  lw          $t4, 0x4058($t7)
    ctx->pc = 0x200f68u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16472)));
    // 0x200f6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x200f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f70: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x200f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f74: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x200f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x200f78: 0x240f0208  addiu       $t7, $zero, 0x208
    ctx->pc = 0x200f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x200f7c: 0xffa70078  sd          $a3, 0x78($sp)
    ctx->pc = 0x200f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 7));
    // 0x200f80: 0xffa80080  sd          $t0, 0x80($sp)
    ctx->pc = 0x200f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 8));
    // 0x200f84: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x200f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x200f88: 0xffa90088  sd          $t1, 0x88($sp)
    ctx->pc = 0x200f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 9));
    // 0x200f8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x200f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f90: 0xffaa0090  sd          $t2, 0x90($sp)
    ctx->pc = 0x200f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 10));
    // 0x200f94: 0xffab0098  sd          $t3, 0x98($sp)
    ctx->pc = 0x200f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 11));
    // 0x200f98: 0xa7af000c  sh          $t7, 0xC($sp)
    ctx->pc = 0x200f98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x200f9c: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x200f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x200fa0: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x200fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x200fa4: 0xc081426  jal         func_205098
    ctx->pc = 0x200FA4u;
    SET_GPR_U32(ctx, 31, 0x200FACu);
    ctx->pc = 0x200FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200FA4u;
    // 0x200fa8: 0xafae0008  sw          $t6, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205098u, 0x200FA4u, 0x200FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200FACu;
label_200fac:
    // 0x200fac: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x200FACu;
    {
        const bool branch_taken_0x200fac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x200FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200FACu;
        // 0x200fb0: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200fac) {
            ctx->pc = 0x200FB8u;
            goto label_200fb8;
        }
    }
    ctx->pc = 0x200FB4u;
    // 0x200fb4: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x200fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
label_200fb8:
    // 0x200fb8: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x200fb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x200fbc: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x200fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x200fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x200FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200FC0u;
        // 0x200fc4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200FC8u;
label_200fc8:
    // 0x200fc8: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x200fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x200fcc: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x200fccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x200fd0: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x200fd0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200fd4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x200fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x200fd8: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x200fd8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200fdc: 0xffa70078  sd          $a3, 0x78($sp)
    ctx->pc = 0x200fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 7));
    // 0x200fe0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x200fe0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x200fe4: 0xffa80080  sd          $t0, 0x80($sp)
    ctx->pc = 0x200fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 8));
    // 0x200fe8: 0x240f0208  addiu       $t7, $zero, 0x208
    ctx->pc = 0x200fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x200fec: 0xffa90088  sd          $t1, 0x88($sp)
    ctx->pc = 0x200fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 9));
    // 0x200ff0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x200ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ff4: 0xa7af000c  sh          $t7, 0xC($sp)
    ctx->pc = 0x200ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x200ff8: 0xffaa0090  sd          $t2, 0x90($sp)
    ctx->pc = 0x200ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 10));
    // 0x200ffc: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x200ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x201000: 0xffab0098  sd          $t3, 0x98($sp)
    ctx->pc = 0x201000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 11));
    // 0x201004: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x201004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201008: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x201008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x20100c: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x20100cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x201010: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x201010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x201014: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x201014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x201018: 0xc081426  jal         func_205098
    ctx->pc = 0x201018u;
    SET_GPR_U32(ctx, 31, 0x201020u);
    ctx->pc = 0x20101Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201018u;
    // 0x20101c: 0xafae0008  sw          $t6, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205098u, 0x201018u, 0x201020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201020u;
}
