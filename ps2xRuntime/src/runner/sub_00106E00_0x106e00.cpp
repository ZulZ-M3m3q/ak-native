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

// Function: sub_00106E00
// Address: 0x106e00 - 0x107050
void sub_00106E00_0x106e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106E00_0x106e00");
#endif

    switch (ctx->pc) {
        case 0x106e24u: goto label_106e24;
        case 0x106e4cu: goto label_106e4c;
        case 0x106e84u: goto label_106e84;
        case 0x106ea0u: goto label_106ea0;
        case 0x106f0cu: goto label_106f0c;
        case 0x106f18u: goto label_106f18;
        case 0x106f1cu: goto label_106f1c;
        case 0x106f38u: goto label_106f38;
        case 0x106f40u: goto label_106f40;
        case 0x106f54u: goto label_106f54;
        case 0x106f68u: goto label_106f68;
        case 0x106f88u: goto label_106f88;
        case 0x106fa0u: goto label_106fa0;
        case 0x106fb0u: goto label_106fb0;
        case 0x106fccu: goto label_106fcc;
        case 0x107014u: goto label_107014;
        case 0x107028u: goto label_107028;
        case 0x107030u: goto label_107030;
        case 0x107040u: goto label_107040;
        case 0x107048u: goto label_107048;
        default: break;
    }

    ctx->pc = 0x106e00u;

    // 0x106e00: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x106e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x106e04: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x106e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x106e08: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x106e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x106e0c: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x106e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x106e10: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x106e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x106e14: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x106e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x106e18: 0xffbf0128  sd          $ra, 0x128($sp)
    ctx->pc = 0x106e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 31));
    // 0x106e1c: 0xc041cea  jal         func_1073A8
    ctx->pc = 0x106E1Cu;
    SET_GPR_U32(ctx, 31, 0x106E24u);
    ctx->pc = 0x106E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106E1Cu;
    // 0x106e20: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1073A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1073A8u, 0x106E1Cu, 0x106E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106E24u;
label_106e24:
    // 0x106e24: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x106E24u;
    {
        const bool branch_taken_0x106e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E24u;
        // 0x106e28: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e24) {
            ctx->pc = 0x107040u;
            goto label_107040;
        }
    }
    ctx->pc = 0x106E2Cu;
    // 0x106e2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x106e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e30: 0x25ef7180  addiu       $t7, $t7, 0x7180
    ctx->pc = 0x106e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29056));
    // 0x106e34: 0x26300054  addiu       $s0, $s1, 0x54
    ctx->pc = 0x106e34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x106e38: 0xc5e000c0  lwc1        $f0, 0xC0($t7)
    ctx->pc = 0x106e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x106e3c: 0xe620004c  swc1        $f0, 0x4C($s1)
    ctx->pc = 0x106e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
    // 0x106e40: 0xc5e100c4  lwc1        $f1, 0xC4($t7)
    ctx->pc = 0x106e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x106e44: 0xc041d30  jal         func_1074C0
    ctx->pc = 0x106E44u;
    SET_GPR_U32(ctx, 31, 0x106E4Cu);
    ctx->pc = 0x106E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106E44u;
    // 0x106e48: 0xe6210050  swc1        $f1, 0x50($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1074C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1074C0u, 0x106E44u, 0x106E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106E4Cu;
label_106e4c:
    // 0x106e4c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x106e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x106e50: 0x51e00053  beql        $t7, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x106E50u;
    {
        const bool branch_taken_0x106e50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x106e50) {
            ctx->pc = 0x106E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106E50u;
            // 0x106e54: 0x822f0054  lb          $t7, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106FA0u;
            goto label_106fa0;
        }
    }
    ctx->pc = 0x106E58u;
    // 0x106e58: 0x5e0002f  bltz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x106E58u;
    {
        const bool branch_taken_0x106e58 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x106E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E58u;
        // 0x106e5c: 0x29ef0003  slti        $t7, $t7, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e58) {
            ctx->pc = 0x106F18u;
            goto label_106f18;
        }
    }
    ctx->pc = 0x106E60u;
    // 0x106e60: 0x51e0002e  beql        $t7, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x106E60u;
    {
        const bool branch_taken_0x106e60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x106e60) {
            ctx->pc = 0x106E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106E60u;
            // 0x106e64: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106F1Cu;
            goto label_106f1c;
        }
    }
    ctx->pc = 0x106E68u;
    // 0x106e68: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x106e68u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x106e6c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x106E6Cu;
    {
        const bool branch_taken_0x106e6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x106E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E6Cu;
        // 0x106e70: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e6c) {
            ctx->pc = 0x106F18u;
            goto label_106f18;
        }
    }
    ctx->pc = 0x106E74u;
    // 0x106e74: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x106e74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x106e78: 0x25f27180  addiu       $s2, $t7, 0x7180
    ctx->pc = 0x106e78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 29056));
    // 0x106e7c: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x106e7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e80: 0x820e0000  lb          $t6, 0x0($s0)
    ctx->pc = 0x106e80u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_106e84:
    // 0x106e84: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x106e84u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e88: 0x11d3000d  beq         $t6, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x106E88u;
    {
        const bool branch_taken_0x106e88 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 19));
        ctx->pc = 0x106E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E88u;
        // 0x106e8c: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e88) {
            ctx->pc = 0x106EC0u;
            goto label_106ec0;
        }
    }
    ctx->pc = 0x106E90u;
    // 0x106e90: 0x51c0000c  beql        $t6, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x106E90u;
    {
        const bool branch_taken_0x106e90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x106e90) {
            ctx->pc = 0x106E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106E90u;
            // 0x106e94: 0xa1a00000  sb          $zero, 0x0($t5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106EC4u;
            goto label_106ec4;
        }
    }
    ctx->pc = 0x106E98u;
    // 0x106e98: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x106e98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x106e9c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x106e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_106ea0:
    // 0x106ea0: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x106ea0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x106ea4: 0x820e0000  lb          $t6, 0x0($s0)
    ctx->pc = 0x106ea4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x106ea8: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x106ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x106eac: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x106eacu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106eb0: 0x11cc0003  beq         $t6, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x106EB0u;
    {
        const bool branch_taken_0x106eb0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x106EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106EB0u;
        // 0x106eb4: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106eb0) {
            ctx->pc = 0x106EC0u;
            goto label_106ec0;
        }
    }
    ctx->pc = 0x106EB8u;
    // 0x106eb8: 0x55c0fff9  bnel        $t6, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x106EB8u;
    {
        const bool branch_taken_0x106eb8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x106eb8) {
            ctx->pc = 0x106EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106EB8u;
            // 0x106ebc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106ea0;
        }
    }
    ctx->pc = 0x106EC0u;
label_106ec0:
    // 0x106ec0: 0xa1a00000  sb          $zero, 0x0($t5)
    ctx->pc = 0x106ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
label_106ec4:
    // 0x106ec4: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x106ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x106ec8: 0x820e0000  lb          $t6, 0x0($s0)
    ctx->pc = 0x106ec8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x106ecc: 0x15cf001a  bne         $t6, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x106ECCu;
    {
        const bool branch_taken_0x106ecc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x106ecc) {
            ctx->pc = 0x106F38u;
            goto label_106f38;
        }
    }
    ctx->pc = 0x106ED4u;
    // 0x106ed4: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x106ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x106ed8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x106ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x106edc: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x106edcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x106ee0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x106ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x106ee4: 0xc6230044  lwc1        $f3, 0x44($s1)
    ctx->pc = 0x106ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x106ee8: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x106ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x106eec: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x106eecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x106ef0: 0xc6220034  lwc1        $f2, 0x34($s1)
    ctx->pc = 0x106ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x106ef4: 0xc64000c8  lwc1        $f0, 0xC8($s2)
    ctx->pc = 0x106ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x106ef8: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x106ef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x106efc: 0xc64100c4  lwc1        $f1, 0xC4($s2)
    ctx->pc = 0x106efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x106f00: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x106f00u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x106f04: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x106f04u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x106f08: 0xe6220034  swc1        $f2, 0x34($s1)
    ctx->pc = 0x106f08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
label_106f0c:
    // 0x106f0c: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x106f0cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x106f10: 0x55e0ffdc  bnel        $t7, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x106F10u;
    {
        const bool branch_taken_0x106f10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x106f10) {
            ctx->pc = 0x106F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106F10u;
            // 0x106f14: 0x820e0000  lb          $t6, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106e84;
        }
    }
    ctx->pc = 0x106F18u;
label_106f18:
    // 0x106f18: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x106f18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_106f1c:
    // 0x106f1c: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x106f1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x106f20: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x106f20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x106f24: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x106f24u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x106f28: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x106f28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x106f2c: 0xdfbf0128  ld          $ra, 0x128($sp)
    ctx->pc = 0x106f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x106f30: 0x3e00008  jr          $ra
    ctx->pc = 0x106F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F30u;
        // 0x106f34: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106F38u;
label_106f38:
    // 0x106f38: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x106F38u;
    SET_GPR_U32(ctx, 31, 0x106F40u);
    ctx->pc = 0x106F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106F38u;
    // 0x106f3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x106F38u, 0x106F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106F40u;
label_106f40:
    // 0x106f40: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x106f40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x106f44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x106f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106f48: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x106f48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x106f4c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x106F4Cu;
    SET_GPR_U32(ctx, 31, 0x106F54u);
    ctx->pc = 0x106F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106F4Cu;
    // 0x106f50: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x106F4Cu, 0x106F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106F54u;
label_106f54:
    // 0x106f54: 0x27842  srl         $t7, $v0, 1
    ctx->pc = 0x106f54u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x106f58: 0x5e2000b  bltzl       $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x106F58u;
    {
        const bool branch_taken_0x106f58 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x106f58) {
            ctx->pc = 0x106F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106F58u;
            // 0x106f5c: 0x31ef0001  andi        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x106F88u;
            goto label_106f88;
        }
    }
    ctx->pc = 0x106F60u;
    // 0x106f60: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x106f60u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x106f64: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x106f64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_106f68:
    // 0x106f68: 0xc68000c0  lwc1        $f0, 0xC0($s4)
    ctx->pc = 0x106f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x106f6c: 0xc6210040  lwc1        $f1, 0x40($s1)
    ctx->pc = 0x106f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x106f70: 0xc6220030  lwc1        $f2, 0x30($s1)
    ctx->pc = 0x106f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x106f74: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x106f74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x106f78: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x106f78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x106f7c: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x106f7cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x106f80: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x106F80u;
    {
        const bool branch_taken_0x106f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F80u;
        // 0x106f84: 0xe6220030  swc1        $f2, 0x30($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x106f80) {
            ctx->pc = 0x106F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106f0c;
        }
    }
    ctx->pc = 0x106F88u;
label_106f88:
    // 0x106f88: 0x27082  srl         $t6, $v0, 2
    ctx->pc = 0x106f88u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x106f8c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x106f8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x106f90: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x106f90u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x106f94: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x106f94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x106f98: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x106F98u;
    {
        const bool branch_taken_0x106f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F98u;
        // 0x106f9c: 0x460318c0  add.s       $f3, $f3, $f3 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106f98) {
            ctx->pc = 0x106F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106f68;
        }
    }
    ctx->pc = 0x106FA0u;
label_106fa0:
    // 0x106fa0: 0x11e0ffdd  beqz        $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x106FA0u;
    {
        const bool branch_taken_0x106fa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x106FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FA0u;
        // 0x106fa4: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106fa0) {
            ctx->pc = 0x106F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106f18;
        }
    }
    ctx->pc = 0x106FA8u;
    // 0x106fa8: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x106fa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x106fac: 0x820e0000  lb          $t6, 0x0($s0)
    ctx->pc = 0x106facu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_106fb0:
    // 0x106fb0: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x106fb0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106fb4: 0x11d3000d  beq         $t6, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x106FB4u;
    {
        const bool branch_taken_0x106fb4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 19));
        ctx->pc = 0x106FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FB4u;
        // 0x106fb8: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106fb4) {
            ctx->pc = 0x106FECu;
            goto label_106fec;
        }
    }
    ctx->pc = 0x106FBCu;
    // 0x106fbc: 0x51c0000c  beql        $t6, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x106FBCu;
    {
        const bool branch_taken_0x106fbc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x106fbc) {
            ctx->pc = 0x106FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106FBCu;
            // 0x106fc0: 0xa1a00000  sb          $zero, 0x0($t5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106FF0u;
            goto label_106ff0;
        }
    }
    ctx->pc = 0x106FC4u;
    // 0x106fc4: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x106fc4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x106fc8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x106fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_106fcc:
    // 0x106fcc: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x106fccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x106fd0: 0x820e0000  lb          $t6, 0x0($s0)
    ctx->pc = 0x106fd0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x106fd4: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x106fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x106fd8: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x106fd8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106fdc: 0x11cc0003  beq         $t6, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x106FDCu;
    {
        const bool branch_taken_0x106fdc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x106FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FDCu;
        // 0x106fe0: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106fdc) {
            ctx->pc = 0x106FECu;
            goto label_106fec;
        }
    }
    ctx->pc = 0x106FE4u;
    // 0x106fe4: 0x55c0fff9  bnel        $t6, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x106FE4u;
    {
        const bool branch_taken_0x106fe4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x106fe4) {
            ctx->pc = 0x106FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106FE4u;
            // 0x106fe8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106fcc;
        }
    }
    ctx->pc = 0x106FECu;
label_106fec:
    // 0x106fec: 0xa1a00000  sb          $zero, 0x0($t5)
    ctx->pc = 0x106fecu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
label_106ff0:
    // 0x106ff0: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x106ff0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x106ff4: 0x15f2000c  bne         $t7, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x106FF4u;
    {
        const bool branch_taken_0x106ff4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        if (branch_taken_0x106ff4) {
            ctx->pc = 0x107028u;
            goto label_107028;
        }
    }
    ctx->pc = 0x106FFCu;
    // 0x106ffc: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x106ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x107000: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x107004: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x107004u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x107008: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x107008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10700c: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x10700cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x107010: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x107010u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_107014:
    // 0x107014: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x107014u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x107018: 0x55e0ffe5  bnel        $t7, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x107018u;
    {
        const bool branch_taken_0x107018 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x107018) {
            ctx->pc = 0x10701Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107018u;
            // 0x10701c: 0x820e0000  lb          $t6, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106fb0;
        }
    }
    ctx->pc = 0x107020u;
    // 0x107020: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x107020u;
    {
        const bool branch_taken_0x107020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107020u;
        // 0x107024: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107020) {
            ctx->pc = 0x106F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106f1c;
        }
    }
    ctx->pc = 0x107028u;
label_107028:
    // 0x107028: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x107028u;
    SET_GPR_U32(ctx, 31, 0x107030u);
    ctx->pc = 0x10702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107028u;
    // 0x10702c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x107028u, 0x107030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107030u;
label_107030:
    // 0x107030: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x107030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x107034: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x107034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x107038: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x107038u;
    {
        const bool branch_taken_0x107038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107038u;
        // 0x10703c: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107038) {
            ctx->pc = 0x107014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107014;
        }
    }
    ctx->pc = 0x107040u;
label_107040:
    // 0x107040: 0xc041c14  jal         func_107050
    ctx->pc = 0x107040u;
    SET_GPR_U32(ctx, 31, 0x107048u);
    ctx->pc = 0x107044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107040u;
    // 0x107044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107050u, 0x107040u, 0x107048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107048u;
label_107048:
    // 0x107048: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x107048u;
    {
        const bool branch_taken_0x107048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107048u;
        // 0x10704c: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107048) {
            ctx->pc = 0x106F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106f1c;
        }
    }
    ctx->pc = 0x107050u;
}
