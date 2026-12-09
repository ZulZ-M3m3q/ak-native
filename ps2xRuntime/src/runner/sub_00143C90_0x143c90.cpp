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

// Function: sub_00143C90
// Address: 0x143c90 - 0x143f58
void sub_00143C90_0x143c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143C90_0x143c90");
#endif

    switch (ctx->pc) {
        case 0x143cc8u: goto label_143cc8;
        case 0x143d20u: goto label_143d20;
        case 0x143d38u: goto label_143d38;
        case 0x143d3cu: goto label_143d3c;
        case 0x143d44u: goto label_143d44;
        case 0x143d48u: goto label_143d48;
        case 0x143d50u: goto label_143d50;
        case 0x143d58u: goto label_143d58;
        case 0x143d5cu: goto label_143d5c;
        case 0x143d64u: goto label_143d64;
        case 0x143d74u: goto label_143d74;
        case 0x143dbcu: goto label_143dbc;
        case 0x143dd4u: goto label_143dd4;
        case 0x143ddcu: goto label_143ddc;
        case 0x143de4u: goto label_143de4;
        case 0x143decu: goto label_143dec;
        case 0x143e44u: goto label_143e44;
        case 0x143e60u: goto label_143e60;
        case 0x143eb8u: goto label_143eb8;
        case 0x143ed8u: goto label_143ed8;
        case 0x143f28u: goto label_143f28;
        case 0x143f44u: goto label_143f44;
        case 0x143f4cu: goto label_143f4c;
        default: break;
    }

    ctx->pc = 0x143c90u;

    // 0x143c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143c94: 0xaf848d78  sw          $a0, -0x7288($gp)
    ctx->pc = 0x143c94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937976), GPR_U32(ctx, 4));
    // 0x143c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x143c9c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x143c9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x143ca0: 0x10a000a8  beqz        $a1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x143CA0u;
    {
        const bool branch_taken_0x143ca0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x143CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143CA0u;
        // 0x143ca4: 0x2c8f0006  sltiu       $t7, $a0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x143ca0) {
            ctx->pc = 0x143F44u;
            goto label_143f44;
        }
    }
    ctx->pc = 0x143CA8u;
    // 0x143ca8: 0x11e000a6  beqz        $t7, . + 4 + (0xA6 << 2)
    ctx->pc = 0x143CA8u;
    {
        const bool branch_taken_0x143ca8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x143CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143CA8u;
        // 0x143cac: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143ca8) {
            ctx->pc = 0x143F44u;
            goto label_143f44;
        }
    }
    ctx->pc = 0x143CB0u;
    // 0x143cb0: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x143cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x143cb4: 0x25ce03c0  addiu       $t6, $t6, 0x3C0
    ctx->pc = 0x143cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 960));
    // 0x143cb8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x143cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x143cbc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x143cbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x143cc0: 0x1a00008  jr          $t5
    ctx->pc = 0x143CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x143CC8u: goto label_143cc8;
            case 0x143D74u: goto label_143d74;
            case 0x143DECu: goto label_143dec;
            case 0x143E60u: goto label_143e60;
            case 0x143ED8u: goto label_143ed8;
            case 0x143F44u: goto label_143f44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143CC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x143CC8u;
label_143cc8:
    // 0x143cc8: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143cc8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143ccc: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x143cccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x143cd0: 0x25ada8ec  addiu       $t5, $t5, -0x5714
    ctx->pc = 0x143cd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945004));
    // 0x143cd4: 0x25eee8b8  addiu       $t6, $t7, -0x1748
    ctx->pc = 0x143cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961336));
    // 0x143cd8: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x143cd8u;
    { uint32_t bits = FAST_READ32(0x37A8ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x143cdc: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143cdcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143ce0: 0x46001386  mov.s       $f14, $f2
    ctx->pc = 0x143ce0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[2]);
    // 0x143ce4: 0x25ada8f0  addiu       $t5, $t5, -0x5710
    ctx->pc = 0x143ce4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945008));
    // 0x143ce8: 0xe5c20008  swc1        $f2, 0x8($t6)
    ctx->pc = 0x143ce8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8C0u, _value); } while (0); }
    // 0x143cec: 0xc5ac0000  lwc1        $f12, 0x0($t5)
    ctx->pc = 0x143cecu;
    { uint32_t bits = FAST_READ32(0x37A8F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143cf0: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143cf0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143cf4: 0x25ada8f4  addiu       $t5, $t5, -0x570C
    ctx->pc = 0x143cf4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945012));
    // 0x143cf8: 0xc5ad0000  lwc1        $f13, 0x0($t5)
    ctx->pc = 0x143cf8u;
    { uint32_t bits = FAST_READ32(0x37A8F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x143cfc: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143cfcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143d00: 0x25ada8f8  addiu       $t5, $t5, -0x5708
    ctx->pc = 0x143d00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945016));
    // 0x143d04: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x143d04u;
    { uint32_t bits = FAST_READ32(0x37A8F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143d08: 0xe5e0e8b8  swc1        $f0, -0x1748($t7)
    ctx->pc = 0x143d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8B8u, _value); } while (0); }
    // 0x143d0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143d10: 0x25efa8fc  addiu       $t7, $t7, -0x5704
    ctx->pc = 0x143d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945020));
    // 0x143d14: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x143d14u;
    { uint32_t bits = FAST_READ32(0x37A8FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143d18: 0xc067fb6  jal         func_19FED8
    ctx->pc = 0x143D18u;
    SET_GPR_U32(ctx, 31, 0x143D20u);
    ctx->pc = 0x143D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143D18u;
    // 0x143d1c: 0xe5c10004  swc1        $f1, 0x4($t6) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FED8u, 0x143D18u, 0x143D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D20u;
label_143d20:
    // 0x143d20: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143d20u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143d24: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x143d24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x143d28: 0x25ada900  addiu       $t5, $t5, -0x5700
    ctx->pc = 0x143d28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945024));
    // 0x143d2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x143d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143d30: 0xc5ac0000  lwc1        $f12, 0x0($t5)
    ctx->pc = 0x143d30u;
    { uint32_t bits = FAST_READ32(0x37A900u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143d34: 0x25cea904  addiu       $t6, $t6, -0x56FC
    ctx->pc = 0x143d34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945028));
label_143d38:
    // 0x143d38: 0xc5cd0000  lwc1        $f13, 0x0($t6)
    ctx->pc = 0x143d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_143d3c:
    // 0x143d3c: 0xc067fbe  jal         func_19FEF8
    ctx->pc = 0x143D3Cu;
    SET_GPR_U32(ctx, 31, 0x143D44u);
    ctx->pc = 0x19FEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FEF8u, 0x143D3Cu, 0x143D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D44u;
label_143d44:
    // 0x143d44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x143d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_143d48:
    // 0x143d48: 0xc067fae  jal         func_19FEB8
    ctx->pc = 0x143D48u;
    SET_GPR_U32(ctx, 31, 0x143D50u);
    ctx->pc = 0x19FEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FEB8u, 0x143D48u, 0x143D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D50u;
label_143d50:
    // 0x143d50: 0xc05142a  jal         func_1450A8
    ctx->pc = 0x143D50u;
    SET_GPR_U32(ctx, 31, 0x143D58u);
    ctx->pc = 0x143D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143D50u;
    // 0x143d54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1450A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1450A8u, 0x143D50u, 0x143D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D58u;
label_143d58:
    // 0x143d58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x143d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_143d5c:
    // 0x143d5c: 0xc0426f6  jal         func_109BD8
    ctx->pc = 0x143D5Cu;
    SET_GPR_U32(ctx, 31, 0x143D64u);
    ctx->pc = 0x109BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109BD8u, 0x143D5Cu, 0x143D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D64u;
label_143d64:
    // 0x143d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x143d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143d68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x143d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143d6c: 0x8042716  j           func_109C58
    ctx->pc = 0x143D6Cu;
    ctx->pc = 0x143D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143D6Cu;
    // 0x143d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C58u;
    sub_00109C58_0x109c58(rdram, ctx, runtime); return;
    ctx->pc = 0x143D74u;
label_143d74:
    // 0x143d74: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143d74u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143d78: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143d78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143d7c: 0x25ada90c  addiu       $t5, $t5, -0x56F4
    ctx->pc = 0x143d7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945036));
    // 0x143d80: 0x25efa908  addiu       $t7, $t7, -0x56F8
    ctx->pc = 0x143d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945032));
    // 0x143d84: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x143d84u;
    { uint32_t bits = FAST_READ32(0x37A90Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x143d88: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x143d88u;
    { uint32_t bits = FAST_READ32(0x37A908u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143d8c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143d8cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143d90: 0x46001346  mov.s       $f13, $f2
    ctx->pc = 0x143d90u;
    ctx->f[13] = FPU_MOV_S(ctx->f[2]);
    // 0x143d94: 0x25ada910  addiu       $t5, $t5, -0x56F0
    ctx->pc = 0x143d94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945040));
    // 0x143d98: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x143d98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x143d9c: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x143d9cu;
    { uint32_t bits = FAST_READ32(0x37A910u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143da0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x143da0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x143da4: 0x25eee8b8  addiu       $t6, $t7, -0x1748
    ctx->pc = 0x143da4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961336));
    // 0x143da8: 0xe5e1e8b8  swc1        $f1, -0x1748($t7)
    ctx->pc = 0x143da8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8B8u, _value); } while (0); }
    // 0x143dac: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x143dacu;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    // 0x143db0: 0xe5c00008  swc1        $f0, 0x8($t6)
    ctx->pc = 0x143db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8C0u, _value); } while (0); }
    // 0x143db4: 0xc067fb6  jal         func_19FED8
    ctx->pc = 0x143DB4u;
    SET_GPR_U32(ctx, 31, 0x143DBCu);
    ctx->pc = 0x143DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143DB4u;
    // 0x143db8: 0xe5c20004  swc1        $f2, 0x4($t6) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FED8u, 0x143DB4u, 0x143DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DBCu;
label_143dbc:
    // 0x143dbc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x143dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x143dc0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x143dc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x143dc4: 0x25cea914  addiu       $t6, $t6, -0x56EC
    ctx->pc = 0x143dc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945044));
    // 0x143dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x143dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143dcc: 0xc067fbe  jal         func_19FEF8
    ctx->pc = 0x143DCCu;
    SET_GPR_U32(ctx, 31, 0x143DD4u);
    ctx->pc = 0x143DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143DCCu;
    // 0x143dd0: 0xc5cd0000  lwc1        $f13, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FEF8u, 0x143DCCu, 0x143DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DD4u;
label_143dd4:
    // 0x143dd4: 0xc067fae  jal         func_19FEB8
    ctx->pc = 0x143DD4u;
    SET_GPR_U32(ctx, 31, 0x143DDCu);
    ctx->pc = 0x143DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143DD4u;
    // 0x143dd8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FEB8u, 0x143DD4u, 0x143DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DDCu;
label_143ddc:
    // 0x143ddc: 0xc05142a  jal         func_1450A8
    ctx->pc = 0x143DDCu;
    SET_GPR_U32(ctx, 31, 0x143DE4u);
    ctx->pc = 0x143DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143DDCu;
    // 0x143de0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1450A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1450A8u, 0x143DDCu, 0x143DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DE4u;
label_143de4:
    // 0x143de4: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x143DE4u;
    {
        const bool branch_taken_0x143de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143DE4u;
        // 0x143de8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143de4) {
            ctx->pc = 0x143D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143d5c;
        }
    }
    ctx->pc = 0x143DECu;
label_143dec:
    // 0x143dec: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143decu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143df0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143df0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143df4: 0x25ada91c  addiu       $t5, $t5, -0x56E4
    ctx->pc = 0x143df4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945052));
    // 0x143df8: 0x25efa918  addiu       $t7, $t7, -0x56E8
    ctx->pc = 0x143df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945048));
    // 0x143dfc: 0xc5ac0000  lwc1        $f12, 0x0($t5)
    ctx->pc = 0x143dfcu;
    { uint32_t bits = FAST_READ32(0x37A91Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143e00: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x143e00u;
    { uint32_t bits = FAST_READ32(0x37A918u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x143e04: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143e04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143e08: 0x25ada920  addiu       $t5, $t5, -0x56E0
    ctx->pc = 0x143e08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945056));
    // 0x143e0c: 0x46001346  mov.s       $f13, $f2
    ctx->pc = 0x143e0cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[2]);
    // 0x143e10: 0xc5ae0000  lwc1        $f14, 0x0($t5)
    ctx->pc = 0x143e10u;
    { uint32_t bits = FAST_READ32(0x37A920u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x143e14: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x143e14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x143e18: 0x25eee8b8  addiu       $t6, $t7, -0x1748
    ctx->pc = 0x143e18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961336));
    // 0x143e1c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143e1cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143e20: 0xe5c20004  swc1        $f2, 0x4($t6)
    ctx->pc = 0x143e20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8BCu, _value); } while (0); }
    // 0x143e24: 0x25ada924  addiu       $t5, $t5, -0x56DC
    ctx->pc = 0x143e24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945060));
    // 0x143e28: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x143e28u;
    { uint32_t bits = FAST_READ32(0x37A924u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143e2c: 0xe5e0e8b8  swc1        $f0, -0x1748($t7)
    ctx->pc = 0x143e2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8B8u, _value); } while (0); }
    // 0x143e30: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143e30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143e34: 0x25efa928  addiu       $t7, $t7, -0x56D8
    ctx->pc = 0x143e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945064));
    // 0x143e38: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x143e38u;
    { uint32_t bits = FAST_READ32(0x37A928u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143e3c: 0xc067fb6  jal         func_19FED8
    ctx->pc = 0x143E3Cu;
    SET_GPR_U32(ctx, 31, 0x143E44u);
    ctx->pc = 0x143E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143E3Cu;
    // 0x143e40: 0xe5c10008  swc1        $f1, 0x8($t6) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FED8u, 0x143E3Cu, 0x143E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143E44u;
label_143e44:
    // 0x143e44: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143e44u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143e48: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x143e48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x143e4c: 0x25ada92c  addiu       $t5, $t5, -0x56D4
    ctx->pc = 0x143e4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945068));
    // 0x143e50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x143e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143e54: 0xc5ac0000  lwc1        $f12, 0x0($t5)
    ctx->pc = 0x143e54u;
    { uint32_t bits = FAST_READ32(0x37A92Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143e58: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x143E58u;
    {
        const bool branch_taken_0x143e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E58u;
        // 0x143e5c: 0x25cea930  addiu       $t6, $t6, -0x56D0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143e58) {
            ctx->pc = 0x143D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143d38;
        }
    }
    ctx->pc = 0x143E60u;
label_143e60:
    // 0x143e60: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143e60u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143e64: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143e64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143e68: 0x25ada920  addiu       $t5, $t5, -0x56E0
    ctx->pc = 0x143e68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945056));
    // 0x143e6c: 0x25efa918  addiu       $t7, $t7, -0x56E8
    ctx->pc = 0x143e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945048));
    // 0x143e70: 0xc5ad0000  lwc1        $f13, 0x0($t5)
    ctx->pc = 0x143e70u;
    { uint32_t bits = FAST_READ32(0x37A920u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x143e74: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x143e74u;
    { uint32_t bits = FAST_READ32(0x37A918u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143e78: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143e78u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143e7c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x143e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x143e80: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x143e80u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x143e84: 0x25ada934  addiu       $t5, $t5, -0x56CC
    ctx->pc = 0x143e84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945076));
    // 0x143e88: 0xe5e1e8b8  swc1        $f1, -0x1748($t7)
    ctx->pc = 0x143e88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8B8u, _value); } while (0); }
    // 0x143e8c: 0xc5ae0000  lwc1        $f14, 0x0($t5)
    ctx->pc = 0x143e8cu;
    { uint32_t bits = FAST_READ32(0x37A934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x143e90: 0x25eee8b8  addiu       $t6, $t7, -0x1748
    ctx->pc = 0x143e90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961336));
    // 0x143e94: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143e94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143e98: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143e98u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143e9c: 0x25efa938  addiu       $t7, $t7, -0x56C8
    ctx->pc = 0x143e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945080));
    // 0x143ea0: 0x25ada928  addiu       $t5, $t5, -0x56D8
    ctx->pc = 0x143ea0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945064));
    // 0x143ea4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x143ea4u;
    { uint32_t bits = FAST_READ32(0x37A938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143ea8: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x143ea8u;
    { uint32_t bits = FAST_READ32(0x37A928u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143eac: 0xe5c00008  swc1        $f0, 0x8($t6)
    ctx->pc = 0x143eacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8C0u, _value); } while (0); }
    // 0x143eb0: 0xc067fb6  jal         func_19FED8
    ctx->pc = 0x143EB0u;
    SET_GPR_U32(ctx, 31, 0x143EB8u);
    ctx->pc = 0x143EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143EB0u;
    // 0x143eb4: 0xe5c10004  swc1        $f1, 0x4($t6) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FED8u, 0x143EB0u, 0x143EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143EB8u;
label_143eb8:
    // 0x143eb8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x143eb8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x143ebc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143ec0: 0x25cea93c  addiu       $t6, $t6, -0x56C4
    ctx->pc = 0x143ec0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945084));
    // 0x143ec4: 0x25efa940  addiu       $t7, $t7, -0x56C0
    ctx->pc = 0x143ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945088));
    // 0x143ec8: 0xc5cc0000  lwc1        $f12, 0x0($t6)
    ctx->pc = 0x143ec8u;
    { uint32_t bits = FAST_READ32(0x37A93Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143ecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x143eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143ed0: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x143ED0u;
    {
        const bool branch_taken_0x143ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143ED0u;
        // 0x143ed4: 0xc5ed0000  lwc1        $f13, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x143ed0) {
            ctx->pc = 0x143D3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143d3c;
        }
    }
    ctx->pc = 0x143ED8u;
label_143ed8:
    // 0x143ed8: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143ed8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143edc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x143edcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x143ee0: 0x25ada944  addiu       $t5, $t5, -0x56BC
    ctx->pc = 0x143ee0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945092));
    // 0x143ee4: 0x25cea90c  addiu       $t6, $t6, -0x56F4
    ctx->pc = 0x143ee4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945036));
    // 0x143ee8: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x143ee8u;
    { uint32_t bits = FAST_READ32(0x37A944u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143eec: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x143eecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x143ef0: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x143ef0u;
    { uint32_t bits = FAST_READ32(0x37A90Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x143ef4: 0xe5e1e8b8  swc1        $f1, -0x1748($t7)
    ctx->pc = 0x143ef4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8B8u, _value); } while (0); }
    // 0x143ef8: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143ef8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143efc: 0x25eee8b8  addiu       $t6, $t7, -0x1748
    ctx->pc = 0x143efcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961336));
    // 0x143f00: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x143f00u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x143f04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143f04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143f08: 0x46001346  mov.s       $f13, $f2
    ctx->pc = 0x143f08u;
    ctx->f[13] = FPU_MOV_S(ctx->f[2]);
    // 0x143f0c: 0x25efa94c  addiu       $t7, $t7, -0x56B4
    ctx->pc = 0x143f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945100));
    // 0x143f10: 0xe5c20004  swc1        $f2, 0x4($t6)
    ctx->pc = 0x143f10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28E8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E8BCu, _value); } while (0); }
    // 0x143f14: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x143f14u;
    { uint32_t bits = FAST_READ32(0x37A94Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143f18: 0x25ada948  addiu       $t5, $t5, -0x56B8
    ctx->pc = 0x143f18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945096));
    // 0x143f1c: 0xc5ae0000  lwc1        $f14, 0x0($t5)
    ctx->pc = 0x143f1cu;
    { uint32_t bits = FAST_READ32(0x37A948u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x143f20: 0xc067fb6  jal         func_19FED8
    ctx->pc = 0x143F20u;
    SET_GPR_U32(ctx, 31, 0x143F28u);
    ctx->pc = 0x143F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143F20u;
    // 0x143f24: 0xe5c00008  swc1        $f0, 0x8($t6) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FED8u, 0x143F20u, 0x143F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143F28u;
label_143f28:
    // 0x143f28: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x143f28u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x143f2c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x143f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x143f30: 0x25ada950  addiu       $t5, $t5, -0x56B0
    ctx->pc = 0x143f30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945104));
    // 0x143f34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x143f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143f38: 0xc5ac0000  lwc1        $f12, 0x0($t5)
    ctx->pc = 0x143f38u;
    { uint32_t bits = FAST_READ32(0x37A950u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143f3c: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x143F3Cu;
    {
        const bool branch_taken_0x143f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143F3Cu;
        // 0x143f40: 0x25cea954  addiu       $t6, $t6, -0x56AC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143f3c) {
            ctx->pc = 0x143D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143d38;
        }
    }
    ctx->pc = 0x143F44u;
label_143f44:
    // 0x143f44: 0xc067fae  jal         func_19FEB8
    ctx->pc = 0x143F44u;
    SET_GPR_U32(ctx, 31, 0x143F4Cu);
    ctx->pc = 0x143F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143F44u;
    // 0x143f48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FEB8u, 0x143F44u, 0x143F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143F4Cu;
label_143f4c:
    // 0x143f4c: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x143F4Cu;
    {
        const bool branch_taken_0x143f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143F4Cu;
        // 0x143f50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143f4c) {
            ctx->pc = 0x143D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143d48;
        }
    }
    ctx->pc = 0x143F54u;
    // 0x143f54: 0x0  nop
    ctx->pc = 0x143f54u;
    // NOP
    ctx->pc = 0x143f58u;
}
