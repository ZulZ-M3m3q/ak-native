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

// Function: sub_0019AD38
// Address: 0x19ad38 - 0x19ae38
void sub_0019AD38_0x19ad38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AD38_0x19ad38");
#endif

    switch (ctx->pc) {
        case 0x19ad84u: goto label_19ad84;
        case 0x19ada8u: goto label_19ada8;
        case 0x19ade0u: goto label_19ade0;
        case 0x19ae08u: goto label_19ae08;
        case 0x19ae1cu: goto label_19ae1c;
        default: break;
    }

    ctx->pc = 0x19ad38u;

    // 0x19ad38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19ad38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19ad3c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x19ad3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x19ad40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19ad40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19ad44: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x19ad44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad48: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19ad48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19ad4c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19ad4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x19ad50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19ad50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad54: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x19ad54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x19ad58: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19ad58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19ad5c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x19ad5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x19ad60: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x19ad60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad64: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x19ad64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x19ad68: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x19ad68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19ad6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19ad70: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x19ad70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad74: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x19ad74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad78: 0x24844780  addiu       $a0, $a0, 0x4780
    ctx->pc = 0x19ad78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18304));
    // 0x19ad7c: 0xc092dbc  jal         func_24B6F0
    ctx->pc = 0x19AD7Cu;
    SET_GPR_U32(ctx, 31, 0x19AD84u);
    ctx->pc = 0x19AD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AD7Cu;
    // 0x19ad80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B6F0u, 0x19AD7Cu, 0x19AD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD84u;
label_19ad84:
    // 0x19ad84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ad84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ad88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad8c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x19ad8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19ad90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad94: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x19ad94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad98: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x19ad98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad9c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x19ad9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ada0: 0xc092dca  jal         func_24B728
    ctx->pc = 0x19ADA0u;
    SET_GPR_U32(ctx, 31, 0x19ADA8u);
    ctx->pc = 0x19ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ADA0u;
    // 0x19ada4: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B728u, 0x19ADA0u, 0x19ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ADA8u;
label_19ada8:
    // 0x19ada8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x19ada8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19adac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19adacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19adb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19adb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19adb4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19adb4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19adb8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19adb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19adbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19adbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19adc0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19adc0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19adc4: 0x248447c0  addiu       $a0, $a0, 0x47C0
    ctx->pc = 0x19adc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18368));
    // 0x19adc8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x19adc8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19adcc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x19adccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19add0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x19add0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19add4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x19add4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x19add8: 0x8067f10  j           func_19FC40
    ctx->pc = 0x19ADD8u;
    ctx->pc = 0x19ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ADD8u;
    // 0x19addc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC40u;
    sub_0019FC40_0x19fc40(rdram, ctx, runtime); return;
    ctx->pc = 0x19ADE0u;
label_19ade0:
    // 0x19ade0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19ade0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19ade4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19ade4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ade8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19ade8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19adec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19adecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19adf0: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x19adf0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x19adf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19adf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19adf8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19adf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19adfc: 0x261047c0  addiu       $s0, $s0, 0x47C0
    ctx->pc = 0x19adfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18368));
    // 0x19ae00: 0xc067fa2  jal         func_19FE88
    ctx->pc = 0x19AE00u;
    SET_GPR_U32(ctx, 31, 0x19AE08u);
    ctx->pc = 0x19AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE00u;
    // 0x19ae04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x19AE00u, 0x19AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE08u;
label_19ae08:
    // 0x19ae08: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19ae08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19ae0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19ae0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19ae10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae14: 0xc092dc2  jal         func_24B708
    ctx->pc = 0x19AE14u;
    SET_GPR_U32(ctx, 31, 0x19AE1Cu);
    ctx->pc = 0x19AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE14u;
    // 0x19ae18: 0x24844780  addiu       $a0, $a0, 0x4780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B708u, 0x19AE14u, 0x19AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE1Cu;
label_19ae1c:
    // 0x19ae1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19ae1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19ae20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ae24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19ae24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19ae28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ae2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19ae2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19ae30: 0x8067f5a  j           func_19FD68
    ctx->pc = 0x19AE30u;
    ctx->pc = 0x19AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE30u;
    // 0x19ae34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD68u, 0x19AE30u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19AE38u;
}
