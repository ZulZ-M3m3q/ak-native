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

// Function: sub_001A2D08
// Address: 0x1a2d08 - 0x1a2e98
void sub_001A2D08_0x1a2d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2D08_0x1a2d08");
#endif

    switch (ctx->pc) {
        case 0x1a2d40u: goto label_1a2d40;
        case 0x1a2dccu: goto label_1a2dcc;
        case 0x1a2df4u: goto label_1a2df4;
        case 0x1a2e48u: goto label_1a2e48;
        case 0x1a2e84u: goto label_1a2e84;
        default: break;
    }

    ctx->pc = 0x1a2d08u;

    // 0x1a2d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a2d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a2d0c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1a2d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1a2d10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a2d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a2d14: 0x630c2  srl         $a2, $a2, 3
    ctx->pc = 0x1a2d14u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    // 0x1a2d18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1a2d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1a2d1c: 0x10c00022  beqz        $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A2D1Cu;
    {
        const bool branch_taken_0x1a2d1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D1Cu;
        // 0x1a2d20: 0x25ebe480  addiu       $t3, $t7, -0x1B80 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d1c) {
            ctx->pc = 0x1A2DA8u;
            goto label_1a2da8;
        }
    }
    ctx->pc = 0x1A2D24u;
    // 0x1a2d24: 0x3c090fff  lui         $t1, 0xFFF
    ctx->pc = 0x1a2d24u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4095 << 16));
    // 0x1a2d28: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1a2d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a2d2c: 0x3c073000  lui         $a3, 0x3000
    ctx->pc = 0x1a2d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)12288 << 16));
    // 0x1a2d30: 0x3c0a7000  lui         $t2, 0x7000
    ctx->pc = 0x1a2d30u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28672 << 16));
    // 0x1a2d34: 0x3c02f000  lui         $v0, 0xF000
    ctx->pc = 0x1a2d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61440 << 16));
    // 0x1a2d38: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x1a2d38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x1a2d3c: 0x3c084a00  lui         $t0, 0x4A00
    ctx->pc = 0x1a2d3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18944 << 16));
label_1a2d40:
    // 0x1a2d40: 0x2ccf0101  sltiu       $t7, $a2, 0x101
    ctx->pc = 0x1a2d40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x1a2d44: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1a2d44u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2d48: 0xcf600b  movn        $t4, $a2, $t7
    ctx->pc = 0x1a2d48u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 6));
    // 0x1a2d4c: 0xaa6824  and         $t5, $a1, $t2
    ctx->pc = 0x1a2d4cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & GPR_U64(ctx, 10));
    // 0x1a2d50: 0x258e0001  addiu       $t6, $t4, 0x1
    ctx->pc = 0x1a2d50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1a2d54: 0xa27825  or          $t7, $a1, $v0
    ctx->pc = 0x1a2d54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1a2d58: 0xe7043  sra         $t6, $t6, 1
    ctx->pc = 0x1a2d58u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 1));
    // 0x1a2d5c: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x1a2d5cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x1a2d60: 0x11aa0002  beq         $t5, $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A2D60u;
    {
        const bool branch_taken_0x1a2d60 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 10));
        ctx->pc = 0x1A2D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D60u;
        // 0x1a2d64: 0x1c0702d  daddu       $t6, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d60) {
            ctx->pc = 0x1A2D6Cu;
            goto label_1a2d6c;
        }
    }
    ctx->pc = 0x1A2D68u;
    // 0x1a2d68: 0xa97824  and         $t7, $a1, $t1
    ctx->pc = 0x1a2d68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 9));
label_1a2d6c:
    // 0x1a2d6c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1a2d6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1a2d70: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a2d70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a2d74: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1a2d74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1a2d78: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x1a2d78u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1a2d7c: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1a2d7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
    // 0x1a2d80: 0x1e87825  or          $t7, $t7, $t0
    ctx->pc = 0x1a2d80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 8));
    // 0x1a2d84: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1a2d84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1a2d88: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1a2d88u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1a2d8c: 0x7d6e0000  sq          $t6, 0x0($t3)
    ctx->pc = 0x1a2d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 14));
    // 0x1a2d90: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x1a2d90u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x1a2d94: 0xcc3023  subu        $a2, $a2, $t4
    ctx->pc = 0x1a2d94u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1a2d98: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x1a2d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x1a2d9c: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1a2d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1a2da0: 0x14c0ffe7  bnez        $a2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1A2DA0u;
    {
        const bool branch_taken_0x1a2da0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2DA0u;
        // 0x1a2da4: 0x256b0010  addiu       $t3, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2da0) {
            ctx->pc = 0x1A2D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2d40;
        }
    }
    ctx->pc = 0x1A2DA8u;
label_1a2da8:
    // 0x1a2da8: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1a2da8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x1a2dac: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1a2dacu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2db0: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x1a2db0u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
    // 0x1a2db4: 0x7d6d0000  sq          $t5, 0x0($t3)
    ctx->pc = 0x1a2db4u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 13));
    // 0x1a2db8: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1a2db8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1a2dbc: 0x25d0e480  addiu       $s0, $t6, -0x1B80
    ctx->pc = 0x1a2dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294960256));
    // 0x1a2dc0: 0x260500ff  addiu       $a1, $s0, 0xFF
    ctx->pc = 0x1a2dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 255));
    // 0x1a2dc4: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1A2DC4u;
    SET_GPR_U32(ctx, 31, 0x1A2DCCu);
    ctx->pc = 0x1A2DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2DC4u;
    // 0x1a2dc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1A2DC4u, 0x1A2DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2DCCu;
label_1a2dcc:
    // 0x1a2dcc: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1a2dccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1a2dd0: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1a2dd0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1a2dd4: 0x35ef8020  ori         $t7, $t7, 0x8020
    ctx->pc = 0x1a2dd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32800);
    // 0x1a2dd8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1a2dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1a2ddc: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1a2ddcu;
    runtime->Store32(rdram, ctx, 0x10008020u, GPR_U32(ctx, 0)); // MMIO: 0x10008020
    // 0x1a2de0: 0x20e7824  and         $t7, $s0, $t6
    ctx->pc = 0x1a2de0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x1a2de4: 0x15ee0027  bne         $t7, $t6, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A2DE4u;
    {
        const bool branch_taken_0x1a2de4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1A2DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2DE4u;
        // 0x1a2de8: 0x35ad8030  ori         $t5, $t5, 0x8030 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32816);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2de4) {
            ctx->pc = 0x1A2E84u;
            goto label_1a2e84;
        }
    }
    ctx->pc = 0x1A2DECu;
    // 0x1a2dec: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1a2decu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1a2df0: 0x20f2025  or          $a0, $s0, $t7
    ctx->pc = 0x1a2df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
label_1a2df4:
    // 0x1a2df4: 0xada40000  sw          $a0, 0x0($t5)
    ctx->pc = 0x1a2df4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 4));
    // 0x1a2df8: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1a2df8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1a2dfc: 0x35efe010  ori         $t7, $t7, 0xE010
    ctx->pc = 0x1a2dfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)57360);
    // 0x1a2e00: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1a2e00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1a2e04: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1a2e04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2e08: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1a2e08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1a2e0c: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1a2e0cu;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 13)); // MMIO: 0x1000e010
    // 0x1a2e10: 0x240d0145  addiu       $t5, $zero, 0x145
    ctx->pc = 0x1a2e10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 325));
    // 0x1a2e14: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x1a2e14u;
    runtime->Store32(rdram, ctx, 0x10008000u, GPR_U32(ctx, 13)); // MMIO: 0x10008000
    // 0x1a2e18: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1a2e18u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, 0x10008000u)); // MMIO: 0x10008000
    // 0x1a2e1c: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1a2e1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1a2e20: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A2E20u;
    {
        const bool branch_taken_0x1a2e20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2E20u;
        // 0x1a2e24: 0x3c0e1000  lui         $t6, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2e20) {
            ctx->pc = 0x1A2E74u;
            goto label_1a2e74;
        }
    }
    ctx->pc = 0x1A2E28u;
    // 0x1a2e28: 0x240dfc00  addiu       $t5, $zero, -0x400
    ctx->pc = 0x1a2e28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x1a2e2c: 0x35cee020  ori         $t6, $t6, 0xE020
    ctx->pc = 0x1a2e2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57376);
    // 0x1a2e30: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1a2e30u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0))); // MMIO: 0x1000e020
    // 0x1a2e34: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1a2e34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1a2e38: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1a2e38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1a2e3c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1a2e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1a2e40: 0x40f  sync.p
    ctx->pc = 0x1a2e40u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1a2e44: 0xf  sync
    ctx->pc = 0x1a2e44u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1a2e48:
    // 0x1a2e48: 0x0  nop
    ctx->pc = 0x1a2e48u;
    // NOP
    // 0x1a2e4c: 0x0  nop
    ctx->pc = 0x1a2e4cu;
    // NOP
    // 0x1a2e50: 0x0  nop
    ctx->pc = 0x1a2e50u;
    // NOP
    // 0x1a2e54: 0x0  nop
    ctx->pc = 0x1a2e54u;
    // NOP
    // 0x1a2e58: 0x0  nop
    ctx->pc = 0x1a2e58u;
    // NOP
    // 0x1a2e5c: 0x4100fffa  bc0f        . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A2E5Cu;
    {
        const bool branch_taken_0x1a2e5c = (false);
        if (branch_taken_0x1a2e5c) {
            ctx->pc = 0x1A2E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2e48;
        }
    }
    ctx->pc = 0x1A2E64u;
    // 0x1a2e64: 0x0  nop
    ctx->pc = 0x1a2e64u;
    // NOP
    // 0x1a2e68: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1a2e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a2e6c: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1a2e6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1a2e70: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1a2e70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1a2e74:
    // 0x1a2e74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a2e74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2e78: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1a2e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a2e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2E7Cu;
        // 0x1a2e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2E84u;
label_1a2e84:
    // 0x1a2e84: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1a2e84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1a2e88: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a2e88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a2e8c: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1A2E8Cu;
    {
        const bool branch_taken_0x1a2e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2E8Cu;
        // 0x1a2e90: 0x20f2024  and         $a0, $s0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2e8c) {
            ctx->pc = 0x1A2DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2df4;
        }
    }
    ctx->pc = 0x1A2E94u;
    // 0x1a2e94: 0x0  nop
    ctx->pc = 0x1a2e94u;
    // NOP
    ctx->pc = 0x1a2e98u;
}
