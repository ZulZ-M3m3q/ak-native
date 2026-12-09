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

// Function: sub_0010E930
// Address: 0x10e930 - 0x10ea30
void sub_0010E930_0x10e930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E930_0x10e930");
#endif

    switch (ctx->pc) {
        case 0x10e988u: goto label_10e988;
        case 0x10e98cu: goto label_10e98c;
        case 0x10e9a4u: goto label_10e9a4;
        case 0x10e9c0u: goto label_10e9c0;
        case 0x10e9c8u: goto label_10e9c8;
        case 0x10e9d8u: goto label_10e9d8;
        case 0x10e9e8u: goto label_10e9e8;
        case 0x10e9f8u: goto label_10e9f8;
        case 0x10ea00u: goto label_10ea00;
        case 0x10ea10u: goto label_10ea10;
        case 0x10ea18u: goto label_10ea18;
        case 0x10ea20u: goto label_10ea20;
        default: break;
    }

    ctx->pc = 0x10e930u;

    // 0x10e930: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x10e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x10e934: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10e934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e938: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10e938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10e93c: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x10e93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x10e940: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x10e940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x10e944: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10e944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e948: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x10e948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x10e94c: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x10e94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x10e950: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10e950u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e954: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x10e954u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e958: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10e958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10e95c: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x10e95cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10e960: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10e960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10e964: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e964u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e968: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x10e968u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10e96c: 0x11b3002a  beq         $t5, $s3, . + 4 + (0x2A << 2)
    ctx->pc = 0x10E96Cu;
    {
        const bool branch_taken_0x10e96c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 19));
        ctx->pc = 0x10E970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E96Cu;
        // 0x10e970: 0x1cf8821  addu        $s1, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e96c) {
            ctx->pc = 0x10EA18u;
            goto label_10ea18;
        }
    }
    ctx->pc = 0x10E974u;
    // 0x10e974: 0x29af0002  slti        $t7, $t5, 0x2
    ctx->pc = 0x10e974u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x10e978: 0x51e00017  beql        $t7, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x10E978u;
    {
        const bool branch_taken_0x10e978 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e978) {
            ctx->pc = 0x10E97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E978u;
            // 0x10e97c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E9D8u;
            goto label_10e9d8;
        }
    }
    ctx->pc = 0x10E980u;
    // 0x10e980: 0x11a00008  beqz        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x10E980u;
    {
        const bool branch_taken_0x10e980 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E980u;
        // 0x10e984: 0x3c060038  lui         $a2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e980) {
            ctx->pc = 0x10E9A4u;
            goto label_10e9a4;
        }
    }
    ctx->pc = 0x10E988u;
label_10e988:
    // 0x10e988: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10e988u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_10e98c:
    // 0x10e98c: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x10e98cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10e990: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x10e990u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10e994: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x10e994u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x10e998: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x10e998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10e99c: 0x3e00008  jr          $ra
    ctx->pc = 0x10E99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E99Cu;
        // 0x10e9a0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E9A4u;
label_10e9a4:
    // 0x10e9a4: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x10e9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x10e9a8: 0x26280008  addiu       $t0, $s1, 0x8
    ctx->pc = 0x10e9a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x10e9ac: 0x24c69f00  addiu       $a2, $a2, -0x6100
    ctx->pc = 0x10e9acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942464));
    // 0x10e9b0: 0x24e79f08  addiu       $a3, $a3, -0x60F8
    ctx->pc = 0x10e9b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942472));
    // 0x10e9b4: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x10e9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x10e9b8: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x10E9B8u;
    SET_GPR_U32(ctx, 31, 0x10E9C0u);
    ctx->pc = 0x10E9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E9B8u;
    // 0x10e9bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x10E9B8u, 0x10E9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E9C0u;
label_10e9c0:
    // 0x10e9c0: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x10E9C0u;
    SET_GPR_U32(ctx, 31, 0x10E9C8u);
    ctx->pc = 0x10E9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E9C0u;
    // 0x10e9c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x10E9C0u, 0x10E9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E9C8u;
label_10e9c8:
    // 0x10e9c8: 0x440ffef  bltz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x10E9C8u;
    {
        const bool branch_taken_0x10e9c8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E9C8u;
        // 0x10e9cc: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e9c8) {
            ctx->pc = 0x10E988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e988;
        }
    }
    ctx->pc = 0x10E9D0u;
    // 0x10e9d0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x10E9D0u;
    {
        const bool branch_taken_0x10e9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E9D0u;
        // 0x10e9d4: 0xae130004  sw          $s3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e9d0) {
            ctx->pc = 0x10E988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e988;
        }
    }
    ctx->pc = 0x10E9D8u;
label_10e9d8:
    // 0x10e9d8: 0x55afffec  bnel        $t5, $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x10E9D8u;
    {
        const bool branch_taken_0x10e9d8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x10e9d8) {
            ctx->pc = 0x10E9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E9D8u;
            // 0x10e9dc: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E98Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e98c;
        }
    }
    ctx->pc = 0x10E9E0u;
    // 0x10e9e0: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x10E9E0u;
    SET_GPR_U32(ctx, 31, 0x10E9E8u);
    ctx->pc = 0x10E9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E9E0u;
    // 0x10e9e4: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x10E9E0u, 0x10E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E9E8u;
label_10e9e8:
    // 0x10e9e8: 0xae22008c  sw          $v0, 0x8C($s1)
    ctx->pc = 0x10e9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 2));
    // 0x10e9ec: 0x26240090  addiu       $a0, $s1, 0x90
    ctx->pc = 0x10e9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x10e9f0: 0xc069012  jal         func_1A4048
    ctx->pc = 0x10E9F0u;
    SET_GPR_U32(ctx, 31, 0x10E9F8u);
    ctx->pc = 0x10E9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E9F0u;
    // 0x10e9f4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4048u, 0x10E9F0u, 0x10E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E9F8u;
label_10e9f8:
    // 0x10e9f8: 0xc04340e  jal         func_10D038
    ctx->pc = 0x10E9F8u;
    SET_GPR_U32(ctx, 31, 0x10EA00u);
    ctx->pc = 0x10E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E9F8u;
    // 0x10e9fc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10E9F8u, 0x10EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EA00u;
label_10ea00:
    // 0x10ea00: 0xa2330088  sb          $s3, 0x88($s1)
    ctx->pc = 0x10ea00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 136), (uint8_t)GPR_U32(ctx, 19));
    // 0x10ea04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10ea04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ea08: 0xc043912  jal         func_10E448
    ctx->pc = 0x10EA08u;
    SET_GPR_U32(ctx, 31, 0x10EA10u);
    ctx->pc = 0x10EA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EA08u;
    // 0x10ea0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E448u, 0x10EA08u, 0x10EA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EA10u;
label_10ea10:
    // 0x10ea10: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x10EA10u;
    {
        const bool branch_taken_0x10ea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA10u;
        // 0x10ea14: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ea10) {
            ctx->pc = 0x10E98Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e98c;
        }
    }
    ctx->pc = 0x10EA18u;
label_10ea18:
    // 0x10ea18: 0xc043420  jal         func_10D080
    ctx->pc = 0x10EA18u;
    SET_GPR_U32(ctx, 31, 0x10EA20u);
    ctx->pc = 0x10EA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EA18u;
    // 0x10ea1c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x10EA18u, 0x10EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EA20u;
label_10ea20:
    // 0x10ea20: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x10EA20u;
    {
        const bool branch_taken_0x10ea20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA20u;
        // 0x10ea24: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ea20) {
            ctx->pc = 0x10E988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e988;
        }
    }
    ctx->pc = 0x10EA28u;
    // 0x10ea28: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x10EA28u;
    {
        const bool branch_taken_0x10ea28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA28u;
        // 0x10ea2c: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ea28) {
            ctx->pc = 0x10E988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e988;
        }
    }
    ctx->pc = 0x10EA30u;
}
