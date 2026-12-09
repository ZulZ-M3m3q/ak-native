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

// Function: sub_0019EC00
// Address: 0x19ec00 - 0x19ed40
void sub_0019EC00_0x19ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EC00_0x19ec00");
#endif

    switch (ctx->pc) {
        case 0x19ec30u: goto label_19ec30;
        case 0x19ec48u: goto label_19ec48;
        case 0x19ec54u: goto label_19ec54;
        case 0x19ec64u: goto label_19ec64;
        case 0x19ec70u: goto label_19ec70;
        case 0x19ec80u: goto label_19ec80;
        case 0x19ece0u: goto label_19ece0;
        case 0x19ecf4u: goto label_19ecf4;
        case 0x19ed08u: goto label_19ed08;
        default: break;
    }

    ctx->pc = 0x19ec00u;

    // 0x19ec00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19ec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19ec04: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x19ec04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x19ec08: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x19ec08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x19ec0c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x19ec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x19ec10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19ec10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec14: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19ec14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19ec18: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19ec18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec1c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x19ec1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x19ec20: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x19ec20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19ec24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec28: 0xc068724  jal         func_1A1C90
    ctx->pc = 0x19EC28u;
    SET_GPR_U32(ctx, 31, 0x19EC30u);
    ctx->pc = 0x19EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC28u;
    // 0x19ec2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C90u, 0x19EC28u, 0x19EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC30u;
label_19ec30:
    // 0x19ec30: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x19ec30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19ec34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19ec34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19ec38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x19ec3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec40: 0xc06870a  jal         func_1A1C28
    ctx->pc = 0x19EC40u;
    SET_GPR_U32(ctx, 31, 0x19EC48u);
    ctx->pc = 0x19EC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC40u;
    // 0x19ec44: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C28u, 0x19EC40u, 0x19EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC48u;
label_19ec48:
    // 0x19ec48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19ec48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec4c: 0xc068724  jal         func_1A1C90
    ctx->pc = 0x19EC4Cu;
    SET_GPR_U32(ctx, 31, 0x19EC54u);
    ctx->pc = 0x19EC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC4Cu;
    // 0x19ec50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C90u, 0x19EC4Cu, 0x19EC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC54u;
label_19ec54:
    // 0x19ec54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x19ec54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19ec58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec5c: 0xc0687ba  jal         func_1A1EE8
    ctx->pc = 0x19EC5Cu;
    SET_GPR_U32(ctx, 31, 0x19EC64u);
    ctx->pc = 0x19EC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC5Cu;
    // 0x19ec60: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1EE8u, 0x19EC5Cu, 0x19EC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC64u;
label_19ec64:
    // 0x19ec64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19ec64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec68: 0xc068724  jal         func_1A1C90
    ctx->pc = 0x19EC68u;
    SET_GPR_U32(ctx, 31, 0x19EC70u);
    ctx->pc = 0x19EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC68u;
    // 0x19ec6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C90u, 0x19EC68u, 0x19EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC70u;
label_19ec70:
    // 0x19ec70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19ec70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19ec74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec78: 0xc0687ba  jal         func_1A1EE8
    ctx->pc = 0x19EC78u;
    SET_GPR_U32(ctx, 31, 0x19EC80u);
    ctx->pc = 0x19EC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC78u;
    // 0x19ec7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1EE8u, 0x19EC78u, 0x19EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC80u;
label_19ec80:
    // 0x19ec80: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x19ec80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ec84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19ec84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec88: 0xc7a80024  lwc1        $f8, 0x24($sp)
    ctx->pc = 0x19ec88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x19ec8c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x19ec8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec90: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x19ec90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19ec94: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x19ec94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19ec98: 0xc7a40008  lwc1        $f4, 0x8($sp)
    ctx->pc = 0x19ec98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19ec9c: 0xc7a50010  lwc1        $f5, 0x10($sp)
    ctx->pc = 0x19ec9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x19eca0: 0xc7a60014  lwc1        $f6, 0x14($sp)
    ctx->pc = 0x19eca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x19eca4: 0xc7a70018  lwc1        $f7, 0x18($sp)
    ctx->pc = 0x19eca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x19eca8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x19eca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ecac: 0xe6080010  swc1        $f8, 0x10($s0)
    ctx->pc = 0x19ecacu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x19ecb0: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x19ecb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x19ecb4: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x19ecb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x19ecb8: 0xe6030014  swc1        $f3, 0x14($s0)
    ctx->pc = 0x19ecb8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x19ecbc: 0xe6040024  swc1        $f4, 0x24($s0)
    ctx->pc = 0x19ecbcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x19ecc0: 0xe6050008  swc1        $f5, 0x8($s0)
    ctx->pc = 0x19ecc0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x19ecc4: 0xe6060018  swc1        $f6, 0x18($s0)
    ctx->pc = 0x19ecc4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x19ecc8: 0xe6070028  swc1        $f7, 0x28($s0)
    ctx->pc = 0x19ecc8u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x19eccc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x19ecccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x19ecd0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x19ecd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x19ecd4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x19ecd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x19ecd8: 0xc0687d4  jal         func_1A1F50
    ctx->pc = 0x19ECD8u;
    SET_GPR_U32(ctx, 31, 0x19ECE0u);
    ctx->pc = 0x19ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ECD8u;
    // 0x19ecdc: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F50u, 0x19ECD8u, 0x19ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECE0u;
label_19ece0:
    // 0x19ece0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x19ece0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x19ece4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19ece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ece8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x19ece8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ecec: 0xc0687d4  jal         func_1A1F50
    ctx->pc = 0x19ECECu;
    SET_GPR_U32(ctx, 31, 0x19ECF4u);
    ctx->pc = 0x19ECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ECECu;
    // 0x19ecf0: 0xe6000030  swc1        $f0, 0x30($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F50u, 0x19ECECu, 0x19ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECF4u;
label_19ecf4:
    // 0x19ecf4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x19ecf4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x19ecf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19ecf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ecfc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x19ecfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ed00: 0xc0687d4  jal         func_1A1F50
    ctx->pc = 0x19ED00u;
    SET_GPR_U32(ctx, 31, 0x19ED08u);
    ctx->pc = 0x19ED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED00u;
    // 0x19ed04: 0xe6000034  swc1        $f0, 0x34($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F50u, 0x19ED00u, 0x19ED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED08u;
label_19ed08:
    // 0x19ed08: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x19ed08u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x19ed0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19ed0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19ed10: 0x25efb8dc  addiu       $t7, $t7, -0x4724
    ctx->pc = 0x19ed10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949084));
    // 0x19ed14: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x19ed14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x19ed18: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x19ed18u;
    { uint32_t bits = FAST_READ32(0x37B8DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ed1c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x19ed1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19ed20: 0xe601003c  swc1        $f1, 0x3C($s0)
    ctx->pc = 0x19ed20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x19ed24: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x19ed24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x19ed28: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x19ed28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x19ed2c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x19ed2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ed30: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19ed30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19ed34: 0x3e00008  jr          $ra
    ctx->pc = 0x19ED34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED34u;
        // 0x19ed38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19ED34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19ED3Cu;
    // 0x19ed3c: 0x0  nop
    ctx->pc = 0x19ed3cu;
    // NOP
    ctx->pc = 0x19ed40u;
}
