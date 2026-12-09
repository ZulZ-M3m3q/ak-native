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

// Function: sub_001F8930
// Address: 0x1f8930 - 0x1f8e40
void sub_001F8930_0x1f8930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8930_0x1f8930");
#endif

    switch (ctx->pc) {
        case 0x1f8990u: goto label_1f8990;
        case 0x1f89acu: goto label_1f89ac;
        case 0x1f89b4u: goto label_1f89b4;
        case 0x1f89c4u: goto label_1f89c4;
        case 0x1f89c8u: goto label_1f89c8;
        case 0x1f8a14u: goto label_1f8a14;
        case 0x1f8a34u: goto label_1f8a34;
        case 0x1f8a44u: goto label_1f8a44;
        case 0x1f8a50u: goto label_1f8a50;
        case 0x1f8a5cu: goto label_1f8a5c;
        case 0x1f8a60u: goto label_1f8a60;
        case 0x1f8a68u: goto label_1f8a68;
        case 0x1f8a80u: goto label_1f8a80;
        case 0x1f8a90u: goto label_1f8a90;
        case 0x1f8ab0u: goto label_1f8ab0;
        case 0x1f8ac4u: goto label_1f8ac4;
        case 0x1f8ad8u: goto label_1f8ad8;
        case 0x1f8ae0u: goto label_1f8ae0;
        case 0x1f8af0u: goto label_1f8af0;
        case 0x1f8b10u: goto label_1f8b10;
        case 0x1f8b2cu: goto label_1f8b2c;
        case 0x1f8b38u: goto label_1f8b38;
        case 0x1f8b44u: goto label_1f8b44;
        case 0x1f8b50u: goto label_1f8b50;
        case 0x1f8b58u: goto label_1f8b58;
        case 0x1f8b60u: goto label_1f8b60;
        case 0x1f8b6cu: goto label_1f8b6c;
        case 0x1f8b78u: goto label_1f8b78;
        case 0x1f8b84u: goto label_1f8b84;
        case 0x1f8b90u: goto label_1f8b90;
        case 0x1f8bb4u: goto label_1f8bb4;
        case 0x1f8bc4u: goto label_1f8bc4;
        case 0x1f8bd0u: goto label_1f8bd0;
        case 0x1f8c1cu: goto label_1f8c1c;
        case 0x1f8c24u: goto label_1f8c24;
        case 0x1f8c34u: goto label_1f8c34;
        case 0x1f8c84u: goto label_1f8c84;
        case 0x1f8c90u: goto label_1f8c90;
        case 0x1f8c9cu: goto label_1f8c9c;
        case 0x1f8cb4u: goto label_1f8cb4;
        case 0x1f8cc0u: goto label_1f8cc0;
        case 0x1f8cc4u: goto label_1f8cc4;
        case 0x1f8cd0u: goto label_1f8cd0;
        case 0x1f8cdcu: goto label_1f8cdc;
        case 0x1f8cecu: goto label_1f8cec;
        case 0x1f8cf8u: goto label_1f8cf8;
        case 0x1f8d10u: goto label_1f8d10;
        case 0x1f8d1cu: goto label_1f8d1c;
        case 0x1f8d28u: goto label_1f8d28;
        case 0x1f8d48u: goto label_1f8d48;
        case 0x1f8d54u: goto label_1f8d54;
        case 0x1f8d60u: goto label_1f8d60;
        case 0x1f8d70u: goto label_1f8d70;
        case 0x1f8d7cu: goto label_1f8d7c;
        case 0x1f8d88u: goto label_1f8d88;
        case 0x1f8d90u: goto label_1f8d90;
        case 0x1f8d9cu: goto label_1f8d9c;
        case 0x1f8da4u: goto label_1f8da4;
        case 0x1f8db4u: goto label_1f8db4;
        case 0x1f8de4u: goto label_1f8de4;
        case 0x1f8df0u: goto label_1f8df0;
        case 0x1f8df8u: goto label_1f8df8;
        case 0x1f8e04u: goto label_1f8e04;
        case 0x1f8e10u: goto label_1f8e10;
        case 0x1f8e20u: goto label_1f8e20;
        case 0x1f8e38u: goto label_1f8e38;
        default: break;
    }

    ctx->pc = 0x1f8930u;

    // 0x1f8930: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f8930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f8934: 0xace00b10  sw          $zero, 0xB10($a3)
    ctx->pc = 0x1f8934u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2832), GPR_U32(ctx, 0));
    // 0x1f8938: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x1f8938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x1f893c: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1f893cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f8940: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x1f8940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x1f8944: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x1f8944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x1f8948: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f8948u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f894c: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x1f894cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
    // 0x1f8950: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1f8950u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8954: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x1f8954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x1f8958: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1f8958u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f895c: 0xffbe0078  sd          $fp, 0x78($sp)
    ctx->pc = 0x1f895cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 30));
    // 0x1f8960: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1f8960u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8964: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1f8964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1f8968: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x1f8968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x1f896c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1f896cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8970: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1f8970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1f8974: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F8974u;
    {
        const bool branch_taken_0x1f8974 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8974u;
        // 0x1f8978: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8974) {
            ctx->pc = 0x1F89E4u;
            goto label_1f89e4;
        }
    }
    ctx->pc = 0x1F897Cu;
    // 0x1f897c: 0x8cf00b30  lw          $s0, 0xB30($a3)
    ctx->pc = 0x1f897cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 2864)));
    // 0x1f8980: 0x8ccf02c8  lw          $t7, 0x2C8($a2)
    ctx->pc = 0x1f8980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 712)));
    // 0x1f8984: 0x20f782b  sltu        $t7, $s0, $t7
    ctx->pc = 0x1f8984u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f8988: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F8988u;
    {
        const bool branch_taken_0x1f8988 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8988) {
            ctx->pc = 0x1F89E4u;
            goto label_1f89e4;
        }
    }
    ctx->pc = 0x1F8990u;
label_1f8990:
    // 0x1f8990: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x1f8990u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f8994: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x1f8994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1f8998: 0x308d00c0  andi        $t5, $a0, 0xC0
    ctx->pc = 0x1f8998u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)192);
    // 0x1f899c: 0x15af001d  bne         $t5, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F899Cu;
    {
        const bool branch_taken_0x1f899c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F89A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F899Cu;
        // 0x1f89a0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f899c) {
            ctx->pc = 0x1F8A14u;
            goto label_1f8a14;
        }
    }
    ctx->pc = 0x1F89A4u;
    // 0x1f89a4: 0xde650b40  ld          $a1, 0xB40($s3)
    ctx->pc = 0x1f89a4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 2880)));
    // 0x1f89a8: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x1f89a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_1f89ac:
    // 0x1f89ac: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x1F89ACu;
    SET_GPR_U32(ctx, 31, 0x1F89B4u);
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x1F89ACu, 0x1F89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89B4u;
label_1f89b4:
    // 0x1f89b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f89b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f89b8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1f89b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1f89bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1f89bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1f89c0: 0xae620b30  sw          $v0, 0xB30($s3)
    ctx->pc = 0x1f89c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2864), GPR_U32(ctx, 2));
label_1f89c4:
    // 0x1f89c4: 0x255782b  sltu        $t7, $s2, $s5
    ctx->pc = 0x1f89c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_1f89c8:
    // 0x1f89c8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F89C8u;
    {
        const bool branch_taken_0x1f89c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f89c8) {
            ctx->pc = 0x1F89E4u;
            goto label_1f89e4;
        }
    }
    ctx->pc = 0x1F89D0u;
    // 0x1f89d0: 0x8e6e0b30  lw          $t6, 0xB30($s3)
    ctx->pc = 0x1f89d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x1f89d4: 0x8e8f02c8  lw          $t7, 0x2C8($s4)
    ctx->pc = 0x1f89d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 712)));
    // 0x1f89d8: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1f89d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f89dc: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F89DCu;
    {
        const bool branch_taken_0x1f89dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F89E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F89DCu;
        // 0x1f89e0: 0x1c0802d  daddu       $s0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f89dc) {
            ctx->pc = 0x1F8990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8990;
        }
    }
    ctx->pc = 0x1F89E4u;
label_1f89e4:
    // 0x1f89e4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1f89e4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f89e8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1f89e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f89ec: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x1f89ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1f89f0: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x1f89f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f89f4: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x1f89f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1f89f8: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x1f89f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f89fc: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x1f89fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1f8a00: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1f8a00u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f8a04: 0xdfbe0078  ld          $fp, 0x78($sp)
    ctx->pc = 0x1f8a04u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1f8a08: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1f8a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f8a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8A0Cu;
        // 0x1f8a10: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8A14u;
label_1f8a14:
    // 0x1f8a14: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1f8a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f8a18: 0x15af0013  bne         $t5, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F8A18u;
    {
        const bool branch_taken_0x1f8a18 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F8A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8A18u;
        // 0x1f8a1c: 0x240f00c0  addiu       $t7, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8a18) {
            ctx->pc = 0x1F8A68u;
            goto label_1f8a68;
        }
    }
    ctx->pc = 0x1F8A20u;
    // 0x1f8a20: 0x308d003f  andi        $t5, $a0, 0x3F
    ctx->pc = 0x1f8a20u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x1f8a24: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1f8a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8a28: 0xffcd0008  sd          $t5, 0x8($fp)
    ctx->pc = 0x1f8a28u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 13));
    // 0x1f8a2c: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8A2Cu;
    SET_GPR_U32(ctx, 31, 0x1F8A34u);
    ctx->pc = 0x1F8A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A2Cu;
    // 0x1f8a30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8A2Cu, 0x1F8A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A34u;
label_1f8a34:
    // 0x1f8a34: 0xde650b38  ld          $a1, 0xB38($s3)
    ctx->pc = 0x1f8a34u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 2872)));
    // 0x1f8a38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f8a38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8a3c: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x1F8A3Cu;
    SET_GPR_U32(ctx, 31, 0x1F8A44u);
    ctx->pc = 0x1F8A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A3Cu;
    // 0x1f8a40: 0xdfc40000  ld          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x1F8A3Cu, 0x1F8A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A44u;
label_1f8a44:
    // 0x1f8a44: 0xdfcf0008  ld          $t7, 0x8($fp)
    ctx->pc = 0x1f8a44u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1f8a48: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f8a48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f8a4c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1f8a4cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1f8a50:
    // 0x1f8a50: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1f8a50u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1f8a54: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1f8a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1f8a58: 0xfde20000  sd          $v0, 0x0($t7)
    ctx->pc = 0x1f8a58u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 2));
label_1f8a5c:
    // 0x1f8a5c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1f8a5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f8a60:
    // 0x1f8a60: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1F8A60u;
    {
        const bool branch_taken_0x1f8a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8A60u;
        // 0x1f8a64: 0xadee0008  sw          $t6, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8a60) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8A68u;
label_1f8a68:
    // 0x1f8a68: 0x15af0009  bne         $t5, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F8A68u;
    {
        const bool branch_taken_0x1f8a68 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F8A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8A68u;
        // 0x1f8a6c: 0x2c8f0030  sltiu       $t7, $a0, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8a68) {
            ctx->pc = 0x1F8A90u;
            goto label_1f8a90;
        }
    }
    ctx->pc = 0x1F8A70u;
    // 0x1f8a70: 0x308d003f  andi        $t5, $a0, 0x3F
    ctx->pc = 0x1f8a70u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x1f8a74: 0xd783c  dsll32      $t7, $t5, 0
    ctx->pc = 0x1f8a74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1f8a78: 0xffcd0008  sd          $t5, 0x8($fp)
    ctx->pc = 0x1f8a78u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 13));
    // 0x1f8a7c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1f8a7cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1f8a80:
    // 0x1f8a80: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1f8a80u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1f8a84: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1f8a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1f8a88: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1F8A88u;
    {
        const bool branch_taken_0x1f8a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8A88u;
        // 0x1f8a8c: 0xade00008  sw          $zero, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8a88) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8A90u;
label_1f8a90:
    // 0x1f8a90: 0x11e000e9  beqz        $t7, . + 4 + (0xE9 << 2)
    ctx->pc = 0x1F8A90u;
    {
        const bool branch_taken_0x1f8a90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8A90u;
        // 0x1f8a94: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8a90) {
            ctx->pc = 0x1F8E38u;
            goto label_1f8e38;
        }
    }
    ctx->pc = 0x1F8A98u;
    // 0x1f8a98: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1f8a98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1f8a9c: 0x25ce4c70  addiu       $t6, $t6, 0x4C70
    ctx->pc = 0x1f8a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19568));
    // 0x1f8aa0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f8aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f8aa4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1f8aa4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8aa8: 0x1a00008  jr          $t5
    ctx->pc = 0x1F8AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F89C4u: goto label_1f89c4;
            case 0x1F8AB0u: goto label_1f8ab0;
            case 0x1F8AE0u: goto label_1f8ae0;
            case 0x1F8AF0u: goto label_1f8af0;
            case 0x1F8B10u: goto label_1f8b10;
            case 0x1F8B2Cu: goto label_1f8b2c;
            case 0x1F8B60u: goto label_1f8b60;
            case 0x1F8B78u: goto label_1f8b78;
            case 0x1F8BB4u: goto label_1f8bb4;
            case 0x1F8C24u: goto label_1f8c24;
            case 0x1F8C84u: goto label_1f8c84;
            case 0x1F8CB4u: goto label_1f8cb4;
            case 0x1F8CD0u: goto label_1f8cd0;
            case 0x1F8CECu: goto label_1f8cec;
            case 0x1F8D10u: goto label_1f8d10;
            case 0x1F8D48u: goto label_1f8d48;
            case 0x1F8D70u: goto label_1f8d70;
            case 0x1F8D90u: goto label_1f8d90;
            case 0x1F8DA4u: goto label_1f8da4;
            case 0x1F8DE4u: goto label_1f8de4;
            case 0x1F8DF8u: goto label_1f8df8;
            case 0x1F8E38u: goto label_1f8e38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8AA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F8AB0u;
label_1f8ab0:
    // 0x1f8ab0: 0x92700b49  lbu         $s0, 0xB49($s3)
    ctx->pc = 0x1f8ab0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2889)));
    // 0x1f8ab4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f8ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ab8: 0x26710b30  addiu       $s1, $s3, 0xB30
    ctx->pc = 0x1f8ab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2864));
    // 0x1f8abc: 0xc07dfe2  jal         func_1F7F88
    ctx->pc = 0x1F8ABCu;
    SET_GPR_U32(ctx, 31, 0x1F8AC4u);
    ctx->pc = 0x1F8AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8ABCu;
    // 0x1f8ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F88u, 0x1F8ABCu, 0x1F8AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8AC4u;
label_1f8ac4:
    // 0x1f8ac4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f8ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f8ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8acc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f8accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ad0: 0xc07e032  jal         func_1F80C8
    ctx->pc = 0x1F8AD0u;
    SET_GPR_U32(ctx, 31, 0x1F8AD8u);
    ctx->pc = 0x1F8AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8AD0u;
    // 0x1f8ad4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F80C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F80C8u, 0x1F8AD0u, 0x1F8AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8AD8u;
label_1f8ad8:
    // 0x1f8ad8: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x1F8AD8u;
    {
        const bool branch_taken_0x1f8ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8AD8u;
        // 0x1f8adc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ad8) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8AE0u;
label_1f8ae0:
    // 0x1f8ae0: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x1f8ae0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f8ae4: 0xde650b40  ld          $a1, 0xB40($s3)
    ctx->pc = 0x1f8ae4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 2880)));
    // 0x1f8ae8: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x1F8AE8u;
    {
        const bool branch_taken_0x1f8ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8AE8u;
        // 0x1f8aec: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ae8) {
            ctx->pc = 0x1F89ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89ac;
        }
    }
    ctx->pc = 0x1F8AF0u;
label_1f8af0:
    // 0x1f8af0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x1f8af0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1f8af4: 0x924f0000  lbu         $t7, 0x0($s2)
    ctx->pc = 0x1f8af4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f8af8: 0x42238  dsll        $a0, $a0, 8
    ctx->pc = 0x1f8af8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 8);
    // 0x1f8afc: 0xde650b40  ld          $a1, 0xB40($s3)
    ctx->pc = 0x1f8afcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 2880)));
    // 0x1f8b00: 0x8f2025  or          $a0, $a0, $t7
    ctx->pc = 0x1f8b00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
    // 0x1f8b04: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1f8b04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1f8b08: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x1F8B08u;
    {
        const bool branch_taken_0x1f8b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B08u;
        // 0x1f8b0c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b08) {
            ctx->pc = 0x1F89ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89ac;
        }
    }
    ctx->pc = 0x1F8B10u;
label_1f8b10:
    // 0x1f8b10: 0x9a440000  lwr         $a0, 0x0($s2)
    ctx->pc = 0x1f8b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x1f8b14: 0x8a440003  lwl         $a0, 0x3($s2)
    ctx->pc = 0x1f8b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x1f8b18: 0xde650b40  ld          $a1, 0xB40($s3)
    ctx->pc = 0x1f8b18u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 2880)));
    // 0x1f8b1c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1f8b1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1f8b20: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1f8b20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1f8b24: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x1F8B24u;
    {
        const bool branch_taken_0x1f8b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B24u;
        // 0x1f8b28: 0x4203e  dsrl32      $a0, $a0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b24) {
            ctx->pc = 0x1F89ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89ac;
        }
    }
    ctx->pc = 0x1F8B2Cu;
label_1f8b2c:
    // 0x1f8b2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b30: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8B30u;
    SET_GPR_U32(ctx, 31, 0x1F8B38u);
    ctx->pc = 0x1F8B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B30u;
    // 0x1f8b34: 0x27c50008  addiu       $a1, $fp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8B30u, 0x1F8B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B38u;
label_1f8b38:
    // 0x1f8b38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b3c: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8B3Cu;
    SET_GPR_U32(ctx, 31, 0x1F8B44u);
    ctx->pc = 0x1F8B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B3Cu;
    // 0x1f8b40: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8B3Cu, 0x1F8B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B44u;
label_1f8b44:
    // 0x1f8b44: 0xde650b38  ld          $a1, 0xB38($s3)
    ctx->pc = 0x1f8b44u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 2872)));
    // 0x1f8b48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f8b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b4c: 0xdfc40000  ld          $a0, 0x0($fp)
    ctx->pc = 0x1f8b4cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 0)));
label_1f8b50:
    // 0x1f8b50: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x1F8B50u;
    SET_GPR_U32(ctx, 31, 0x1F8B58u);
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x1F8B50u, 0x1F8B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B58u;
label_1f8b58:
    // 0x1f8b58: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x1F8B58u;
    {
        const bool branch_taken_0x1f8b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B58u;
        // 0x1f8b5c: 0x8fcf0008  lw          $t7, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b58) {
            ctx->pc = 0x1F8A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8a50;
        }
    }
    ctx->pc = 0x1F8B60u;
label_1f8b60:
    // 0x1f8b60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b64: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8B64u;
    SET_GPR_U32(ctx, 31, 0x1F8B6Cu);
    ctx->pc = 0x1F8B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B64u;
    // 0x1f8b68: 0x27c50008  addiu       $a1, $fp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8B64u, 0x1F8B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B6Cu;
label_1f8b6c:
    // 0x1f8b6c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1f8b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1f8b70: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1F8B70u;
    {
        const bool branch_taken_0x1f8b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B70u;
        // 0x1f8b74: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b70) {
            ctx->pc = 0x1F8A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8a80;
        }
    }
    ctx->pc = 0x1F8B78u;
label_1f8b78:
    // 0x1f8b78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b7c: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8B7Cu;
    SET_GPR_U32(ctx, 31, 0x1F8B84u);
    ctx->pc = 0x1F8B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B7Cu;
    // 0x1f8b80: 0x27c50008  addiu       $a1, $fp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8B7Cu, 0x1F8B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B84u;
label_1f8b84:
    // 0x1f8b84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b88: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8B88u;
    SET_GPR_U32(ctx, 31, 0x1F8B90u);
    ctx->pc = 0x1F8B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B88u;
    // 0x1f8b8c: 0x27c50010  addiu       $a1, $fp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8B88u, 0x1F8B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B90u;
label_1f8b90:
    // 0x1f8b90: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1f8b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1f8b94: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1f8b94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8b98: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x1f8b98u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1f8b9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f8b9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ba0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1f8ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1f8ba4: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1f8ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1f8ba8: 0xfdee0000  sd          $t6, 0x0($t7)
    ctx->pc = 0x1f8ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 14));
    // 0x1f8bac: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x1F8BACu;
    {
        const bool branch_taken_0x1f8bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8BACu;
        // 0x1f8bb0: 0xaded0008  sw          $t5, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8bac) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8BB4u;
label_1f8bb4:
    // 0x1f8bb4: 0x52c00019  beql        $s6, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F8BB4u;
    {
        const bool branch_taken_0x1f8bb4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8bb4) {
            ctx->pc = 0x1F8BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8BB4u;
            // 0x1f8bb8: 0x27bdf4e0  addiu       $sp, $sp, -0xB20 (Delay Slot)
            SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964448));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8C1Cu;
            goto label_1f8c1c;
        }
    }
    ctx->pc = 0x1F8BBCu;
    // 0x1f8bbc: 0x2c0602d  daddu       $t4, $s6, $zero
    ctx->pc = 0x1f8bbcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8bc0: 0x8ed60b10  lw          $s6, 0xB10($s6)
    ctx->pc = 0x1f8bc0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2832)));
label_1f8bc4:
    // 0x1f8bc4: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x1f8bc4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8bc8: 0x260782d  daddu       $t7, $s3, $zero
    ctx->pc = 0x1f8bc8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8bcc: 0x266d0b00  addiu       $t5, $s3, 0xB00
    ctx->pc = 0x1f8bccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 2816));
label_1f8bd0:
    // 0x1f8bd0: 0xdde80000  ld          $t0, 0x0($t7)
    ctx->pc = 0x1f8bd0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8bd4: 0xdde90008  ld          $t1, 0x8($t7)
    ctx->pc = 0x1f8bd4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1f8bd8: 0xddea0010  ld          $t2, 0x10($t7)
    ctx->pc = 0x1f8bd8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1f8bdc: 0xddeb0018  ld          $t3, 0x18($t7)
    ctx->pc = 0x1f8bdcu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1f8be0: 0xfdc80000  sd          $t0, 0x0($t6)
    ctx->pc = 0x1f8be0u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 8));
    // 0x1f8be4: 0xfdc90008  sd          $t1, 0x8($t6)
    ctx->pc = 0x1f8be4u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 9));
    // 0x1f8be8: 0xfdca0010  sd          $t2, 0x10($t6)
    ctx->pc = 0x1f8be8u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 10));
    // 0x1f8bec: 0xfdcb0018  sd          $t3, 0x18($t6)
    ctx->pc = 0x1f8becu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 11));
    // 0x1f8bf0: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x1f8bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1f8bf4: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F8BF4u;
    {
        const bool branch_taken_0x1f8bf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8BF4u;
        // 0x1f8bf8: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8bf4) {
            ctx->pc = 0x1F8BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8bd0;
        }
    }
    ctx->pc = 0x1F8BFCu;
    // 0x1f8bfc: 0xdded0000  ld          $t5, 0x0($t7)
    ctx->pc = 0x1f8bfcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8c00: 0xdde80008  ld          $t0, 0x8($t7)
    ctx->pc = 0x1f8c00u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1f8c04: 0xdde90010  ld          $t1, 0x10($t7)
    ctx->pc = 0x1f8c04u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1f8c08: 0xfdcd0000  sd          $t5, 0x0($t6)
    ctx->pc = 0x1f8c08u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 13));
    // 0x1f8c0c: 0xfdc80008  sd          $t0, 0x8($t6)
    ctx->pc = 0x1f8c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 8));
    // 0x1f8c10: 0xfdc90010  sd          $t1, 0x10($t6)
    ctx->pc = 0x1f8c10u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 9));
    // 0x1f8c14: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x1F8C14u;
    {
        const bool branch_taken_0x1f8c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8C14u;
        // 0x1f8c18: 0xae6c0b10  sw          $t4, 0xB10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2832), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8c14) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8C1Cu;
label_1f8c1c:
    // 0x1f8c1c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1F8C1Cu;
    {
        const bool branch_taken_0x1f8c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8C1Cu;
        // 0x1f8c20: 0x3a0602d  daddu       $t4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8c1c) {
            ctx->pc = 0x1F8BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8bc4;
        }
    }
    ctx->pc = 0x1F8C24u;
label_1f8c24:
    // 0x1f8c24: 0x8e6c0b10  lw          $t4, 0xB10($s3)
    ctx->pc = 0x1f8c24u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2832)));
    // 0x1f8c28: 0x260702d  daddu       $t6, $s3, $zero
    ctx->pc = 0x1f8c28u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c2c: 0x180782d  daddu       $t7, $t4, $zero
    ctx->pc = 0x1f8c2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c30: 0x258d0b00  addiu       $t5, $t4, 0xB00
    ctx->pc = 0x1f8c30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 2816));
label_1f8c34:
    // 0x1f8c34: 0xddeb0000  ld          $t3, 0x0($t7)
    ctx->pc = 0x1f8c34u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8c38: 0xdde80008  ld          $t0, 0x8($t7)
    ctx->pc = 0x1f8c38u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1f8c3c: 0xdde90010  ld          $t1, 0x10($t7)
    ctx->pc = 0x1f8c3cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1f8c40: 0xddea0018  ld          $t2, 0x18($t7)
    ctx->pc = 0x1f8c40u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1f8c44: 0xfdcb0000  sd          $t3, 0x0($t6)
    ctx->pc = 0x1f8c44u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 11));
    // 0x1f8c48: 0xfdc80008  sd          $t0, 0x8($t6)
    ctx->pc = 0x1f8c48u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 8));
    // 0x1f8c4c: 0xfdc90010  sd          $t1, 0x10($t6)
    ctx->pc = 0x1f8c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 9));
    // 0x1f8c50: 0xfdca0018  sd          $t2, 0x18($t6)
    ctx->pc = 0x1f8c50u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 10));
    // 0x1f8c54: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x1f8c54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1f8c58: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F8C58u;
    {
        const bool branch_taken_0x1f8c58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8C58u;
        // 0x1f8c5c: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8c58) {
            ctx->pc = 0x1F8C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8c34;
        }
    }
    ctx->pc = 0x1F8C60u;
    // 0x1f8c60: 0xddeb0000  ld          $t3, 0x0($t7)
    ctx->pc = 0x1f8c60u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8c64: 0xdded0008  ld          $t5, 0x8($t7)
    ctx->pc = 0x1f8c64u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1f8c68: 0xdde80010  ld          $t0, 0x10($t7)
    ctx->pc = 0x1f8c68u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1f8c6c: 0xfdcb0000  sd          $t3, 0x0($t6)
    ctx->pc = 0x1f8c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 11));
    // 0x1f8c70: 0xfdcd0008  sd          $t5, 0x8($t6)
    ctx->pc = 0x1f8c70u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 13));
    // 0x1f8c74: 0xfdc80010  sd          $t0, 0x10($t6)
    ctx->pc = 0x1f8c74u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 8));
    // 0x1f8c78: 0xad960b10  sw          $s6, 0xB10($t4)
    ctx->pc = 0x1f8c78u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 2832), GPR_U32(ctx, 22));
    // 0x1f8c7c: 0x1000ff51  b           . + 4 + (-0xAF << 2)
    ctx->pc = 0x1F8C7Cu;
    {
        const bool branch_taken_0x1f8c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8C7Cu;
        // 0x1f8c80: 0x180b02d  daddu       $s6, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8c7c) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8C84u;
label_1f8c84:
    // 0x1f8c84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c88: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8C88u;
    SET_GPR_U32(ctx, 31, 0x1F8C90u);
    ctx->pc = 0x1F8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8C88u;
    // 0x1f8c8c: 0x26650b20  addiu       $a1, $s3, 0xB20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8C88u, 0x1F8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8C90u;
label_1f8c90:
    // 0x1f8c90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c94: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8C94u;
    SET_GPR_U32(ctx, 31, 0x1F8C9Cu);
    ctx->pc = 0x1F8C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8C94u;
    // 0x1f8c98: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8C94u, 0x1F8C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8C9Cu;
label_1f8c9c:
    // 0x1f8c9c: 0xdfce0000  ld          $t6, 0x0($fp)
    ctx->pc = 0x1f8c9cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1f8ca0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f8ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8ca4: 0xae6f0b2c  sw          $t7, 0xB2C($s3)
    ctx->pc = 0x1f8ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2860), GPR_U32(ctx, 15));
    // 0x1f8ca8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f8ca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8cac: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    ctx->pc = 0x1F8CACu;
    {
        const bool branch_taken_0x1f8cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8CACu;
        // 0x1f8cb0: 0xfe6e0b18  sd          $t6, 0xB18($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 2840), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8cac) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8CB4u;
label_1f8cb4:
    // 0x1f8cb4: 0x26650b20  addiu       $a1, $s3, 0xB20
    ctx->pc = 0x1f8cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2848));
    // 0x1f8cb8: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8CB8u;
    SET_GPR_U32(ctx, 31, 0x1F8CC0u);
    ctx->pc = 0x1F8CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8CB8u;
    // 0x1f8cbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8CB8u, 0x1F8CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8CC0u;
label_1f8cc0:
    // 0x1f8cc0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f8cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f8cc4:
    // 0x1f8cc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f8cc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8cc8: 0x1000ff3e  b           . + 4 + (-0xC2 << 2)
    ctx->pc = 0x1F8CC8u;
    {
        const bool branch_taken_0x1f8cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8CC8u;
        // 0x1f8ccc: 0xae6f0b2c  sw          $t7, 0xB2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2860), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8cc8) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8CD0u;
label_1f8cd0:
    // 0x1f8cd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8cd4: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8CD4u;
    SET_GPR_U32(ctx, 31, 0x1F8CDCu);
    ctx->pc = 0x1F8CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8CD4u;
    // 0x1f8cd8: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8CD4u, 0x1F8CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8CDCu;
label_1f8cdc:
    // 0x1f8cdc: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x1f8cdcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1f8ce0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f8ce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ce4: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x1F8CE4u;
    {
        const bool branch_taken_0x1f8ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8CE4u;
        // 0x1f8ce8: 0xfe6f0b18  sd          $t7, 0xB18($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 2840), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ce4) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8CECu;
label_1f8cec:
    // 0x1f8cec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8cf0: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8CF0u;
    SET_GPR_U32(ctx, 31, 0x1F8CF8u);
    ctx->pc = 0x1F8CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8CF0u;
    // 0x1f8cf4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8CF0u, 0x1F8CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8CF8u;
label_1f8cf8:
    // 0x1f8cf8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1f8cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8cfc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1f8cfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1f8d00: 0xae620b28  sw          $v0, 0xB28($s3)
    ctx->pc = 0x1f8d00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2856), GPR_U32(ctx, 2));
    // 0x1f8d04: 0xae6f0b2c  sw          $t7, 0xB2C($s3)
    ctx->pc = 0x1f8d04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2860), GPR_U32(ctx, 15));
    // 0x1f8d08: 0x1000ff2e  b           . + 4 + (-0xD2 << 2)
    ctx->pc = 0x1F8D08u;
    {
        const bool branch_taken_0x1f8d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D08u;
        // 0x1f8d0c: 0x4e9021  addu        $s2, $v0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d08) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8D10u;
label_1f8d10:
    // 0x1f8d10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8d14: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8D14u;
    SET_GPR_U32(ctx, 31, 0x1F8D1Cu);
    ctx->pc = 0x1F8D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D14u;
    // 0x1f8d18: 0x27c50008  addiu       $a1, $fp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8D14u, 0x1F8D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D1Cu;
label_1f8d1c:
    // 0x1f8d1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8d20: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8D20u;
    SET_GPR_U32(ctx, 31, 0x1F8D28u);
    ctx->pc = 0x1F8D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D20u;
    // 0x1f8d24: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8D20u, 0x1F8D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D28u;
label_1f8d28:
    // 0x1f8d28: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1f8d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1f8d2c: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1f8d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8d30: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1f8d30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1f8d34: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1f8d34u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1f8d38: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1f8d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1f8d3c: 0x4d9021  addu        $s2, $v0, $t5
    ctx->pc = 0x1f8d3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1f8d40: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x1F8D40u;
    {
        const bool branch_taken_0x1f8d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D40u;
        // 0x1f8d44: 0xade20000  sw          $v0, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d40) {
            ctx->pc = 0x1F8A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8a60;
        }
    }
    ctx->pc = 0x1F8D48u;
label_1f8d48:
    // 0x1f8d48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8d4c: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8D4Cu;
    SET_GPR_U32(ctx, 31, 0x1F8D54u);
    ctx->pc = 0x1F8D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D4Cu;
    // 0x1f8d50: 0x27c50008  addiu       $a1, $fp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8D4Cu, 0x1F8D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D54u;
label_1f8d54:
    // 0x1f8d54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8d58: 0xc07e01c  jal         func_1F8070
    ctx->pc = 0x1F8D58u;
    SET_GPR_U32(ctx, 31, 0x1F8D60u);
    ctx->pc = 0x1F8D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D58u;
    // 0x1f8d5c: 0x27c50018  addiu       $a1, $fp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8070u, 0x1F8D58u, 0x1F8D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D60u;
label_1f8d60:
    // 0x1f8d60: 0xde650b38  ld          $a1, 0xB38($s3)
    ctx->pc = 0x1f8d60u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 2872)));
    // 0x1f8d64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f8d64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8d68: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x1F8D68u;
    {
        const bool branch_taken_0x1f8d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D68u;
        // 0x1f8d6c: 0xdfc40018  ld          $a0, 0x18($fp) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d68) {
            ctx->pc = 0x1F8B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8b50;
        }
    }
    ctx->pc = 0x1F8D70u;
label_1f8d70:
    // 0x1f8d70: 0x26650b20  addiu       $a1, $s3, 0xB20
    ctx->pc = 0x1f8d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2848));
    // 0x1f8d74: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8D74u;
    SET_GPR_U32(ctx, 31, 0x1F8D7Cu);
    ctx->pc = 0x1F8D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D74u;
    // 0x1f8d78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8D74u, 0x1F8D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D7Cu;
label_1f8d7c:
    // 0x1f8d7c: 0x26650b18  addiu       $a1, $s3, 0xB18
    ctx->pc = 0x1f8d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2840));
    // 0x1f8d80: 0xc07e01c  jal         func_1F8070
    ctx->pc = 0x1F8D80u;
    SET_GPR_U32(ctx, 31, 0x1F8D88u);
    ctx->pc = 0x1F8D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D80u;
    // 0x1f8d84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8070u, 0x1F8D80u, 0x1F8D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D88u;
label_1f8d88:
    // 0x1f8d88: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1F8D88u;
    {
        const bool branch_taken_0x1f8d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D88u;
        // 0x1f8d8c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d88) {
            ctx->pc = 0x1F8CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8cc4;
        }
    }
    ctx->pc = 0x1F8D90u;
label_1f8d90:
    // 0x1f8d90: 0x26650b18  addiu       $a1, $s3, 0xB18
    ctx->pc = 0x1f8d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2840));
    // 0x1f8d94: 0xc07e01c  jal         func_1F8070
    ctx->pc = 0x1F8D94u;
    SET_GPR_U32(ctx, 31, 0x1F8D9Cu);
    ctx->pc = 0x1F8D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D94u;
    // 0x1f8d98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8070u, 0x1F8D94u, 0x1F8D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D9Cu;
label_1f8d9c:
    // 0x1f8d9c: 0x1000ff09  b           . + 4 + (-0xF7 << 2)
    ctx->pc = 0x1F8D9Cu;
    {
        const bool branch_taken_0x1f8d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D9Cu;
        // 0x1f8da0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d9c) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8DA4u;
label_1f8da4:
    // 0x1f8da4: 0x240d0010  addiu       $t5, $zero, 0x10
    ctx->pc = 0x1f8da4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f8da8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1f8da8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8dac: 0xffcd0008  sd          $t5, 0x8($fp)
    ctx->pc = 0x1f8dacu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 13));
    // 0x1f8db0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1f8db0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f8db4:
    // 0x1f8db4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1f8db4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1f8db8: 0x65ad0001  daddiu      $t5, $t5, 0x1
    ctx->pc = 0x1f8db8u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 13) + (int64_t)(int32_t)1);
    // 0x1f8dbc: 0x2dae0020  sltiu       $t6, $t5, 0x20
    ctx->pc = 0x1f8dbcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f8dc0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1f8dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1f8dc4: 0xffcd0008  sd          $t5, 0x8($fp)
    ctx->pc = 0x1f8dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 13));
    // 0x1f8dc8: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1f8dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1f8dcc: 0xfdec0000  sd          $t4, 0x0($t7)
    ctx->pc = 0x1f8dccu;
    WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 12));
    // 0x1f8dd0: 0xadeb0008  sw          $t3, 0x8($t7)
    ctx->pc = 0x1f8dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 11));
    // 0x1f8dd4: 0x15c0fff7  bnez        $t6, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F8DD4u;
    {
        const bool branch_taken_0x1f8dd4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8DD4u;
        // 0x1f8dd8: 0x658c0004  daddiu      $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S64(ctx, 12, (int64_t)GPR_S64(ctx, 12) + (int64_t)(int32_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8dd4) {
            ctx->pc = 0x1F8DB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8db4;
        }
    }
    ctx->pc = 0x1F8DDCu;
    // 0x1f8ddc: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x1F8DDCu;
    {
        const bool branch_taken_0x1f8ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8DDCu;
        // 0x1f8de0: 0x255782b  sltu        $t7, $s2, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ddc) {
            ctx->pc = 0x1F89C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c8;
        }
    }
    ctx->pc = 0x1F8DE4u;
label_1f8de4:
    // 0x1f8de4: 0x268502e0  addiu       $a1, $s4, 0x2E0
    ctx->pc = 0x1f8de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 736));
    // 0x1f8de8: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8DE8u;
    SET_GPR_U32(ctx, 31, 0x1F8DF0u);
    ctx->pc = 0x1F8DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DE8u;
    // 0x1f8dec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8DE8u, 0x1F8DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DF0u;
label_1f8df0:
    // 0x1f8df0: 0x1000fef4  b           . + 4 + (-0x10C << 2)
    ctx->pc = 0x1F8DF0u;
    {
        const bool branch_taken_0x1f8df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8DF0u;
        // 0x1f8df4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8df0) {
            ctx->pc = 0x1F89C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f89c4;
        }
    }
    ctx->pc = 0x1F8DF8u;
label_1f8df8:
    // 0x1f8df8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8dfc: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8DFCu;
    SET_GPR_U32(ctx, 31, 0x1F8E04u);
    ctx->pc = 0x1F8E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DFCu;
    // 0x1f8e00: 0x27c50008  addiu       $a1, $fp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8DFCu, 0x1F8E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E04u;
label_1f8e04:
    // 0x1f8e04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e08: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8E08u;
    SET_GPR_U32(ctx, 31, 0x1F8E10u);
    ctx->pc = 0x1F8E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E08u;
    // 0x1f8e0c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8E08u, 0x1F8E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E10u;
label_1f8e10:
    // 0x1f8e10: 0xde650b38  ld          $a1, 0xB38($s3)
    ctx->pc = 0x1f8e10u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 2872)));
    // 0x1f8e14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f8e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e18: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x1F8E18u;
    SET_GPR_U32(ctx, 31, 0x1F8E20u);
    ctx->pc = 0x1F8E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E18u;
    // 0x1f8e1c: 0xdfc40000  ld          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x1F8E18u, 0x1F8E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E20u;
label_1f8e20:
    // 0x1f8e20: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1f8e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1f8e24: 0x2682f  dsubu       $t5, $zero, $v0
    ctx->pc = 0x1f8e24u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x1f8e28: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1f8e28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1f8e2c: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1f8e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1f8e30: 0x1000ff0a  b           . + 4 + (-0xF6 << 2)
    ctx->pc = 0x1F8E30u;
    {
        const bool branch_taken_0x1f8e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8E30u;
        // 0x1f8e34: 0xfded0000  sd          $t5, 0x0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8e30) {
            ctx->pc = 0x1F8A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8a5c;
        }
    }
    ctx->pc = 0x1F8E38u;
label_1f8e38:
    // 0x1f8e38: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1F8E38u;
    SET_GPR_U32(ctx, 31, 0x1F8E40u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1F8E38u, 0x1F8E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E40u;
}
