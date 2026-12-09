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

// Function: sub_00162EA0
// Address: 0x162ea0 - 0x162f60
void sub_00162EA0_0x162ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162EA0_0x162ea0");
#endif

    switch (ctx->pc) {
        case 0x162ea8u: goto label_162ea8;
        case 0x162ed8u: goto label_162ed8;
        case 0x162ef4u: goto label_162ef4;
        case 0x162f54u: goto label_162f54;
        default: break;
    }

    ctx->pc = 0x162ea0u;

    // 0x162ea0: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x162EA0u;
    {
        const bool branch_taken_0x162ea0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x162EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EA0u;
        // 0x162ea4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ea0) {
            ctx->pc = 0x162ED0u;
            goto label_162ed0;
        }
    }
    ctx->pc = 0x162EA8u;
label_162ea8:
    // 0x162ea8: 0xab7021  addu        $t6, $a1, $t3
    ctx->pc = 0x162ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x162eac: 0xcb6821  addu        $t5, $a2, $t3
    ctx->pc = 0x162eacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x162eb0: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x162eb0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x162eb4: 0x8b6021  addu        $t4, $a0, $t3
    ctx->pc = 0x162eb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x162eb8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x162eb8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x162ebc: 0x91ae0000  lbu         $t6, 0x0($t5)
    ctx->pc = 0x162ebcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x162ec0: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x162ec0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x162ec4: 0x167682b  sltu        $t5, $t3, $a3
    ctx->pc = 0x162ec4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x162ec8: 0x15a0fff7  bnez        $t5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x162EC8u;
    {
        const bool branch_taken_0x162ec8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x162ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EC8u;
        // 0x162ecc: 0xa18f0000  sb          $t7, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ec8) {
            ctx->pc = 0x162EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162ea8;
        }
    }
    ctx->pc = 0x162ED0u;
label_162ed0:
    // 0x162ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x162ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162ED8u;
label_162ed8:
    // 0x162ed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162edc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x162edcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162ee0: 0x70007ca9  por         $t7, $zero, $zero
    ctx->pc = 0x162ee0u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x162ee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x162ee8: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x162EE8u;
    {
        const bool branch_taken_0x162ee8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x162EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EE8u;
        // 0x162eec: 0x7faf0000  sq          $t7, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ee8) {
            ctx->pc = 0x162F48u;
            goto label_162f48;
        }
    }
    ctx->pc = 0x162EF0u;
    // 0x162ef0: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x162ef0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_162ef4:
    // 0x162ef4: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x162ef4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x162ef8: 0x978c2  srl         $t7, $t1, 3
    ctx->pc = 0x162ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 9), 3));
    // 0x162efc: 0x3af5021  addu        $t2, $sp, $t7
    ctx->pc = 0x162efcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x162f00: 0x312c0007  andi        $t4, $t1, 0x7
    ctx->pc = 0x162f00u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x162f04: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x162f04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x162f08: 0x10c6023  subu        $t4, $t0, $t4
    ctx->pc = 0x162f08u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
    // 0x162f0c: 0xd70c2  srl         $t6, $t5, 3
    ctx->pc = 0x162f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 3));
    // 0x162f10: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x162f10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x162f14: 0xae7021  addu        $t6, $a1, $t6
    ctx->pc = 0x162f14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x162f18: 0x31ad0007  andi        $t5, $t5, 0x7
    ctx->pc = 0x162f18u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)7);
    // 0x162f1c: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x162f1cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x162f20: 0x10d6823  subu        $t5, $t0, $t5
    ctx->pc = 0x162f20u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x162f24: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x162f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x162f28: 0x127582b  sltu        $t3, $t1, $a3
    ctx->pc = 0x162f28u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x162f2c: 0x1af7807  srav        $t7, $t7, $t5
    ctx->pc = 0x162f2cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x162f30: 0x914e0000  lbu         $t6, 0x0($t2)
    ctx->pc = 0x162f30u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x162f34: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x162f34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x162f38: 0x18f7804  sllv        $t7, $t7, $t4
    ctx->pc = 0x162f38u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 12) & 0x1F));
    // 0x162f3c: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x162f3cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x162f40: 0x1560ffec  bnez        $t3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x162F40u;
    {
        const bool branch_taken_0x162f40 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x162F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F40u;
        // 0x162f44: 0xa14e0000  sb          $t6, 0x0($t2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162f40) {
            ctx->pc = 0x162EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162ef4;
        }
    }
    ctx->pc = 0x162F48u;
label_162f48:
    // 0x162f48: 0x730c2  srl         $a2, $a3, 3
    ctx->pc = 0x162f48u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 3));
    // 0x162f4c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x162F4Cu;
    SET_GPR_U32(ctx, 31, 0x162F54u);
    ctx->pc = 0x162F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162F4Cu;
    // 0x162f50: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x162F4Cu, 0x162F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162F54u;
label_162f54:
    // 0x162f54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162f58: 0x3e00008  jr          $ra
    ctx->pc = 0x162F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F58u;
        // 0x162f5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162F60u;
}
