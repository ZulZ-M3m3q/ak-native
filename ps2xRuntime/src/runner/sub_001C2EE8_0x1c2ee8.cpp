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

// Function: sub_001C2EE8
// Address: 0x1c2ee8 - 0x1c31f0
void sub_001C2EE8_0x1c2ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2EE8_0x1c2ee8");
#endif

    switch (ctx->pc) {
        case 0x1c2f70u: goto label_1c2f70;
        case 0x1c2ffcu: goto label_1c2ffc;
        case 0x1c3048u: goto label_1c3048;
        case 0x1c305cu: goto label_1c305c;
        case 0x1c3074u: goto label_1c3074;
        case 0x1c3094u: goto label_1c3094;
        case 0x1c30e4u: goto label_1c30e4;
        case 0x1c30f8u: goto label_1c30f8;
        case 0x1c3110u: goto label_1c3110;
        case 0x1c312cu: goto label_1c312c;
        case 0x1c3150u: goto label_1c3150;
        case 0x1c31dcu: goto label_1c31dc;
        default: break;
    }

    ctx->pc = 0x1c2ee8u;

    // 0x1c2ee8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c2ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c2eec: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c2eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c2ef0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c2ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c2ef4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c2ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c2ef8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c2ef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2efc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c2efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1c2f00: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x1c2f00u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1c2f04: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1c2f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1c2f08: 0x31330004  andi        $s3, $t1, 0x4
    ctx->pc = 0x1c2f08u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)4);
    // 0x1c2f0c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1c2f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1c2f10: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1c2f10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f14: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c2f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c2f18: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1c2f18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f1c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1c2f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1c2f20: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1c2f20u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f24: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c2f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c2f28: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c2f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c2f2c: 0x948f0016  lhu         $t7, 0x16($a0)
    ctx->pc = 0x1c2f2cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1c2f30: 0x8c95000c  lw          $s5, 0xC($a0)
    ctx->pc = 0x1c2f30u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c2f34: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x1c2f34u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1c2f38: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1c2f38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1c2f3c: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x1c2f3cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1c2f40: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x1c2f40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1c2f44: 0x11c0006c  beqz        $t6, . + 4 + (0x6C << 2)
    ctx->pc = 0x1C2F44u;
    {
        const bool branch_taken_0x1c2f44 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F44u;
        // 0x1c2f48: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f44) {
            ctx->pc = 0x1C30F8u;
            goto label_1c30f8;
        }
    }
    ctx->pc = 0x1C2F4Cu;
    // 0x1c2f4c: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c2f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c2f50: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1c2f50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x1c2f54: 0x25ce3c80  addiu       $t6, $t6, 0x3C80
    ctx->pc = 0x1c2f54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
    // 0x1c2f58: 0x26103c40  addiu       $s0, $s0, 0x3C40
    ctx->pc = 0x1c2f58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15424));
    // 0x1c2f5c: 0x8dde0014  lw          $fp, 0x14($t6)
    ctx->pc = 0x1c2f5cu;
    SET_GPR_S32(ctx, 30, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1c2f60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c2f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f64: 0x3d27821  addu        $t7, $fp, $s2
    ctx->pc = 0x1c2f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1c2f68: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x1C2F68u;
    SET_GPR_U32(ctx, 31, 0x1C2F70u);
    ctx->pc = 0x1C2F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2F68u;
    // 0x1c2f6c: 0xadcf0014  sw          $t7, 0x14($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1C2F68u, 0x1C2F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F70u;
label_1c2f70:
    // 0x1c2f70: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c2f70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c2f74: 0x126102  srl         $t4, $s2, 4
    ctx->pc = 0x1c2f74u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 18), 4));
    // 0x1c2f78: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x1c2f78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
    // 0x1c2f7c: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x1c2f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
    // 0x1c2f80: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1c2f80u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
    // 0x1c2f84: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1c2f84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1c2f88: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c2f88u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1c2f8c: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x1c2f8cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
    // 0x1c2f90: 0x3ce7024  and         $t6, $fp, $t6
    ctx->pc = 0x1c2f90u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 30) & GPR_U64(ctx, 14));
    // 0x1c2f94: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c2f94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c2f98: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1c2f98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1c2f9c: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x1c2f9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
    // 0x1c2fa0: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x1c2fa0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c2fa4: 0x328d3fff  andi        $t5, $s4, 0x3FFF
    ctx->pc = 0x1c2fa4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)16383);
    // 0x1c2fa8: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1c2fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1c2fac: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1c2facu;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 13)); // MMIO: 0x1000d080
    // 0x1c2fb0: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x1c2fb0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
    // 0x1c2fb4: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x1c2fb4u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 12)); // MMIO: 0x1000e010
    // 0x1c2fb8: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c2fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c2fbc: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x1c2fbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
    // 0x1c2fc0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1c2fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1c2fc4: 0x2d47023  subu        $t6, $s6, $s4
    ctx->pc = 0x1c2fc4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x1c2fc8: 0x1deb021  addu        $s6, $t6, $fp
    ctx->pc = 0x1c2fc8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 30)));
    // 0x1c2fcc: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1c2fccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
    // 0x1c2fd0: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x1c2fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
    // 0x1c2fd4: 0x962f0016  lhu         $t7, 0x16($s1)
    ctx->pc = 0x1c2fd4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x1c2fd8: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1c2fd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1c2fdc: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C2FDCu;
    {
        const bool branch_taken_0x1c2fdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2fdc) {
            ctx->pc = 0x1C305Cu;
            goto label_1c305c;
        }
    }
    ctx->pc = 0x1C2FE4u;
    // 0x1c2fe4: 0x16600018  bnez        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C2FE4u;
    {
        const bool branch_taken_0x1c2fe4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2FE4u;
        // 0x1c2fe8: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2fe4) {
            ctx->pc = 0x1C3048u;
            goto label_1c3048;
        }
    }
    ctx->pc = 0x1C2FECu;
    // 0x1c2fec: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c2fecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c2ff0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c2ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c2ff4: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x1c2ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x1c2ff8: 0x25e80010  addiu       $t0, $t7, 0x10
    ctx->pc = 0x1c2ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_1c2ffc:
    // 0x1c2ffc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c2ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3000: 0xdd080000  ld          $t0, 0x0($t0)
    ctx->pc = 0x1c3000u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c3004: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1c3004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3008: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1c3008u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c300c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1c300cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3010: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c3010u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3014: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1c3014u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1c3018: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c3018u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c301c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c301cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3020: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1c3020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    // 0x1c3024: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c3024u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c3028: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c3028u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c302c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c302cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c3030: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c3030u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3034: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1c3034u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c3038: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c3038u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c303c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c303cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c3040: 0x806599c  j           func_196670
    ctx->pc = 0x1C3040u;
    ctx->pc = 0x1C3044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3040u;
    // 0x1c3044: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196670u, 0x1C3040u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C3048u;
label_1c3048:
    // 0x1c3048: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c3048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c304c: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c304cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c3050: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x1c3050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x1c3054: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C3054u;
    {
        const bool branch_taken_0x1c3054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3054u;
        // 0x1c3058: 0x25e80028  addiu       $t0, $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3054) {
            ctx->pc = 0x1C2FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2ffc;
        }
    }
    ctx->pc = 0x1C305Cu;
label_1c305c:
    // 0x1c305c: 0x16600021  bnez        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C305Cu;
    {
        const bool branch_taken_0x1c305c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C305Cu;
        // 0x1c3060: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c305c) {
            ctx->pc = 0x1C30E4u;
            goto label_1c30e4;
        }
    }
    ctx->pc = 0x1C3064u;
    // 0x1c3064: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c3064u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c3068: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c3068u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c306c: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x1c306cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x1c3070: 0x25e80010  addiu       $t0, $t7, 0x10
    ctx->pc = 0x1c3070u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_1c3074:
    // 0x1c3074: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c3074u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c3078: 0x25ef4580  addiu       $t7, $t7, 0x4580
    ctx->pc = 0x1c3078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1c307c: 0x25f00068  addiu       $s0, $t7, 0x68
    ctx->pc = 0x1c307cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 104));
    // 0x1c3080: 0x8e0e005c  lw          $t6, 0x5C($s0)
    ctx->pc = 0x1c3080u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E4644u));
    // 0x1c3084: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3084u;
    {
        const bool branch_taken_0x1c3084 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3084u;
        // 0x1c3088: 0xdd110000  ld          $s1, 0x0($t0) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3084) {
            ctx->pc = 0x1C3094u;
            goto label_1c3094;
        }
    }
    ctx->pc = 0x1C308Cu;
    // 0x1c308c: 0xc066218  jal         func_198860
    ctx->pc = 0x1C308Cu;
    SET_GPR_U32(ctx, 31, 0x1C3094u);
    ctx->pc = 0x1C3090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C308Cu;
    // 0x1c3090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1C308Cu, 0x1C3094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3094u;
label_1c3094:
    // 0x1c3094: 0xc60c0054  lwc1        $f12, 0x54($s0)
    ctx->pc = 0x1c3094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c3098: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c3098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c309c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1c309cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c30a0: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1c30a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c30a4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1c30a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c30a8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c30a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c30ac: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1c30acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c30b0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c30b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c30b4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1c30b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1c30b8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c30b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c30bc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c30bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c30c0: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1c30c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    // 0x1c30c4: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c30c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c30c8: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c30c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c30cc: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c30ccu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c30d0: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1c30d0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c30d4: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c30d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c30d8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c30d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c30dc: 0x806595e  j           func_196578
    ctx->pc = 0x1C30DCu;
    ctx->pc = 0x1C30E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C30DCu;
    // 0x1c30e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196578u, 0x1C30DCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C30E4u;
label_1c30e4:
    // 0x1c30e4: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c30e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c30e8: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c30e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c30ec: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x1c30ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x1c30f0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1C30F0u;
    {
        const bool branch_taken_0x1c30f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C30F0u;
        // 0x1c30f4: 0x25e80028  addiu       $t0, $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c30f0) {
            ctx->pc = 0x1C3074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3074;
        }
    }
    ctx->pc = 0x1C30F8u;
label_1c30f8:
    // 0x1c30f8: 0x16600038  bnez        $s3, . + 4 + (0x38 << 2)
    ctx->pc = 0x1C30F8u;
    {
        const bool branch_taken_0x1c30f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C30FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C30F8u;
        // 0x1c30fc: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c30f8) {
            ctx->pc = 0x1C31DCu;
            goto label_1c31dc;
        }
    }
    ctx->pc = 0x1C3100u;
    // 0x1c3100: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c3100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c3104: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c3104u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c3108: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x1c3108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x1c310c: 0x25e70010  addiu       $a3, $t7, 0x10
    ctx->pc = 0x1c310cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_1c3110:
    // 0x1c3110: 0xdce70000  ld          $a3, 0x0($a3)
    ctx->pc = 0x1c3110u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c3114: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1c3114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1c3118: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x1c3118u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c311c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c311cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3120: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c3120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3124: 0xc06594a  jal         func_196528
    ctx->pc = 0x1C3124u;
    SET_GPR_U32(ctx, 31, 0x1C312Cu);
    ctx->pc = 0x1C3128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3124u;
    // 0x1c3128: 0x24844a00  addiu       $a0, $a0, 0x4A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196528u, 0x1C3124u, 0x1C312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C312Cu;
label_1c312c:
    // 0x1c312c: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x1c312cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x1c3130: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c3130u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c3134: 0x26313c40  addiu       $s1, $s1, 0x3C40
    ctx->pc = 0x1c3134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15424));
    // 0x1c3138: 0x25ce3c80  addiu       $t6, $t6, 0x3C80
    ctx->pc = 0x1c3138u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
    // 0x1c313c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c313cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3140: 0x8dd00014  lw          $s0, 0x14($t6)
    ctx->pc = 0x1c3140u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1c3144: 0x2127821  addu        $t7, $s0, $s2
    ctx->pc = 0x1c3144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1c3148: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x1C3148u;
    SET_GPR_U32(ctx, 31, 0x1C3150u);
    ctx->pc = 0x1C314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3148u;
    // 0x1c314c: 0xadcf0014  sw          $t7, 0x14($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1C3148u, 0x1C3150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3150u;
label_1c3150:
    // 0x1c3150: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c3150u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3154: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c3154u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c3158: 0x126102  srl         $t4, $s2, 4
    ctx->pc = 0x1c3158u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 18), 4));
    // 0x1c315c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c315cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c3160: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x1c3160u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
    // 0x1c3164: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c3164u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3168: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x1c3168u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
    // 0x1c316c: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1c316cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
    // 0x1c3170: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c3170u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1c3174: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c3174u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3178: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1c3178u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1c317c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1c317cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c3180: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x1c3180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x1c3184: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c3184u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c3188: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x1c3188u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
    // 0x1c318c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c318cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c3190: 0xadb00000  sw          $s0, 0x0($t5)
    ctx->pc = 0x1c3190u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 16));
    // 0x1c3194: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c3194u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3198: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x1c3198u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
    // 0x1c319c: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1c319cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1c31a0: 0x328d3fff  andi        $t5, $s4, 0x3FFF
    ctx->pc = 0x1c31a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)16383);
    // 0x1c31a4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c31a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c31a8: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1c31a8u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 13)); // MMIO: 0x1000d080
    // 0x1c31ac: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x1c31acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c31b0: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x1c31b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
    // 0x1c31b4: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x1c31b4u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 12)); // MMIO: 0x1000e010
    // 0x1c31b8: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c31b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c31bc: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x1c31bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
    // 0x1c31c0: 0xae340004  sw          $s4, 0x4($s1)
    ctx->pc = 0x1c31c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
    // 0x1c31c4: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1c31c4u;
    runtime->Store32(rdram, ctx, 0x1000D000u, GPR_U32(ctx, 12)); // MMIO: 0x1000d000
    // 0x1c31c8: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c31c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c31cc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1c31ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x1c31d0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c31d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c31d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C31D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31D4u;
        // 0x1c31d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C31D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C31DCu;
label_1c31dc:
    // 0x1c31dc: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c31dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c31e0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c31e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c31e4: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x1c31e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x1c31e8: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1C31E8u;
    {
        const bool branch_taken_0x1c31e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C31ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31E8u;
        // 0x1c31ec: 0x25e70028  addiu       $a3, $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31e8) {
            ctx->pc = 0x1C3110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3110;
        }
    }
    ctx->pc = 0x1C31F0u;
}
