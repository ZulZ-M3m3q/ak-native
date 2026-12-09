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

// Function: sub_00193AC8
// Address: 0x193ac8 - 0x193b28
void sub_00193AC8_0x193ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193AC8_0x193ac8");
#endif

    switch (ctx->pc) {
        case 0x193adcu: goto label_193adc;
        case 0x193b00u: goto label_193b00;
        case 0x193b10u: goto label_193b10;
        default: break;
    }

    ctx->pc = 0x193ac8u;

    // 0x193ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x193ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x193acc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193ad0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x193ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x193ad4: 0xc065068  jal         func_1941A0
    ctx->pc = 0x193AD4u;
    SET_GPR_U32(ctx, 31, 0x193ADCu);
    ctx->pc = 0x193AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193AD4u;
    // 0x193ad8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1941A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1941A0u, 0x193AD4u, 0x193ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193ADCu;
label_193adc:
    // 0x193adc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x193adcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x193ae0: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x193ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x193ae4: 0x25ef8aa8  addiu       $t7, $t7, -0x7558
    ctx->pc = 0x193ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937256));
    // 0x193ae8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x193ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x193aec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x193aecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x193af0: 0x8deeba98  lw          $t6, -0x4568($t7)
    ctx->pc = 0x193af0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BA98u));
    // 0x193af4: 0xfe000038  sd          $zero, 0x38($s0)
    ctx->pc = 0x193af4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 0));
    // 0x193af8: 0xc065636  jal         func_1958D8
    ctx->pc = 0x193AF8u;
    SET_GPR_U32(ctx, 31, 0x193B00u);
    ctx->pc = 0x193AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193AF8u;
    // 0x193afc: 0xae0e0030  sw          $t6, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1958D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1958D8u, 0x193AF8u, 0x193B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B00u;
label_193b00:
    // 0x193b00: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x193b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x193b04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x193b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b08: 0xc06dace  jal         func_1B6B38
    ctx->pc = 0x193B08u;
    SET_GPR_U32(ctx, 31, 0x193B10u);
    ctx->pc = 0x193B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B08u;
    // 0x193b0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6B38u, 0x193B08u, 0x193B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B10u;
label_193b10:
    // 0x193b10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b14: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x193b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x193b18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193b18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193b1c: 0x8064f8e  j           func_193E38
    ctx->pc = 0x193B1Cu;
    ctx->pc = 0x193B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B1Cu;
    // 0x193b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193E38u, 0x193B1Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x193B24u;
    // 0x193b24: 0x0  nop
    ctx->pc = 0x193b24u;
    // NOP
    ctx->pc = 0x193b28u;
}
