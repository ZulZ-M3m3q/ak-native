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

// Function: sub_00176F58
// Address: 0x176f58 - 0x176fe8
void sub_00176F58_0x176f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176F58_0x176f58");
#endif

    switch (ctx->pc) {
        case 0x176fa0u: goto label_176fa0;
        case 0x176facu: goto label_176fac;
        case 0x176fb8u: goto label_176fb8;
        default: break;
    }

    ctx->pc = 0x176f58u;

    // 0x176f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x176f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x176f5c: 0x938d99a8  lbu         $t5, -0x6658($gp)
    ctx->pc = 0x176f5cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941096)));
    // 0x176f60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x176f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x176f64: 0x30af0001  andi        $t7, $a1, 0x1
    ctx->pc = 0x176f64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x176f68: 0xf7940  sll         $t7, $t7, 5
    ctx->pc = 0x176f68u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x176f6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x176f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x176f70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x176f70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f74: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x176f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x176f78: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x176f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x176f7c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x176f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x176f80: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x176f80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x176f84: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x176f84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x176f88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x176f88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x176f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f90: 0x11a0000c  beqz        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x176F90u;
    {
        const bool branch_taken_0x176f90 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x176F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176F90u;
        // 0x176f94: 0x1ee9025  or          $s2, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176f90) {
            ctx->pc = 0x176FC4u;
            goto label_176fc4;
        }
    }
    ctx->pc = 0x176F98u;
    // 0x176f98: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x176F98u;
    SET_GPR_U32(ctx, 31, 0x176FA0u);
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x176F98u, 0x176FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176FA0u;
label_176fa0:
    // 0x176fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x176fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176fa4: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x176FA4u;
    SET_GPR_U32(ctx, 31, 0x176FACu);
    ctx->pc = 0x176FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176FA4u;
    // 0x176fa8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x176FA4u, 0x176FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176FACu;
label_176fac:
    // 0x176fac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x176facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176fb0: 0xc05e088  jal         func_178220
    ctx->pc = 0x176FB0u;
    SET_GPR_U32(ctx, 31, 0x176FB8u);
    ctx->pc = 0x176FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176FB0u;
    // 0x176fb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178220u, 0x176FB0u, 0x176FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176FB8u;
label_176fb8:
    // 0x176fb8: 0x938f99a8  lbu         $t7, -0x6658($gp)
    ctx->pc = 0x176fb8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941096)));
    // 0x176fbc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x176fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x176fc0: 0xa38f99a8  sb          $t7, -0x6658($gp)
    ctx->pc = 0x176fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
label_176fc4:
    // 0x176fc4: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x176fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x176fc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176fcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x176fccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176fd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x176fd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x176fd4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x176fd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176fd8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x176fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x176fdc: 0x8068c40  j           func_1A3100
    ctx->pc = 0x176FDCu;
    ctx->pc = 0x176FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176FDCu;
    // 0x176fe0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3100u;
    sub_001A3100_0x1a3100(rdram, ctx, runtime); return;
    ctx->pc = 0x176FE4u;
    // 0x176fe4: 0x0  nop
    ctx->pc = 0x176fe4u;
    // NOP
    ctx->pc = 0x176fe8u;
}
