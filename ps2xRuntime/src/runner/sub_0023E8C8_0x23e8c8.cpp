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

// Function: sub_0023E8C8
// Address: 0x23e8c8 - 0x23e9a8
void sub_0023E8C8_0x23e8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E8C8_0x23e8c8");
#endif

    switch (ctx->pc) {
        case 0x23e924u: goto label_23e924;
        case 0x23e928u: goto label_23e928;
        case 0x23e940u: goto label_23e940;
        case 0x23e950u: goto label_23e950;
        case 0x23e958u: goto label_23e958;
        case 0x23e970u: goto label_23e970;
        case 0x23e97cu: goto label_23e97c;
        case 0x23e984u: goto label_23e984;
        default: break;
    }

    ctx->pc = 0x23e8c8u;

    // 0x23e8c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23e8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23e8cc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x23e8ccu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e8d0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x23e8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x23e8d4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x23e8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x23e8d8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x23e8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x23e8dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23e8dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e8e0: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x23e8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x23e8e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23e8e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e8e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x23e8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x23e8ec: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x23e8ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23e8f0: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x23e8f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23e8f4: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x23e8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x23e8f8: 0x15af0005  bne         $t5, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x23E8F8u;
    {
        const bool branch_taken_0x23e8f8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x23E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E8F8u;
        // 0x23e8fc: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e8f8) {
            ctx->pc = 0x23E910u;
            goto label_23e910;
        }
    }
    ctx->pc = 0x23E900u;
    // 0x23e900: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x23e900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x23e904: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x23e904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23e908: 0x51ee0001  beql        $t7, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x23E908u;
    {
        const bool branch_taken_0x23e908 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x23e908) {
            ctx->pc = 0x23E90Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E908u;
            // 0x23e90c: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E910u;
            goto label_23e910;
        }
    }
    ctx->pc = 0x23E910u;
label_23e910:
    // 0x23e910: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x23e910u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x23e914: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x23E914u;
    {
        const bool branch_taken_0x23e914 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e914) {
            ctx->pc = 0x23E918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E914u;
            // 0x23e918: 0x8ccf0000  lw          $t7, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E940u;
            goto label_23e940;
        }
    }
    ctx->pc = 0x23E91Cu;
    // 0x23e91c: 0xc08f042  jal         func_23C108
    ctx->pc = 0x23E91Cu;
    SET_GPR_U32(ctx, 31, 0x23E924u);
    ctx->pc = 0x23E920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E91Cu;
    // 0x23e920: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C108u, 0x23E91Cu, 0x23E924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E924u;
label_23e924:
    // 0x23e924: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x23e924u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23e928:
    // 0x23e928: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x23e928u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23e92c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x23e92cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e930: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x23e930u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23e934: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23e934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23e938: 0x3e00008  jr          $ra
    ctx->pc = 0x23E938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E938u;
        // 0x23e93c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E940u;
label_23e940:
    // 0x23e940: 0x11affff8  beq         $t5, $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23E940u;
    {
        const bool branch_taken_0x23e940 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x23E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E940u;
        // 0x23e944: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e940) {
            ctx->pc = 0x23E924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e924;
        }
    }
    ctx->pc = 0x23E948u;
    // 0x23e948: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x23e948u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e94c: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x23e94cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_23e950:
    // 0x23e950: 0xc092118  jal         func_248460
    ctx->pc = 0x23E950u;
    SET_GPR_U32(ctx, 31, 0x23E958u);
    ctx->pc = 0x23E954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E950u;
    // 0x23e954: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x23E950u, 0x23E958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E958u;
label_23e958:
    // 0x23e958: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x23e958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23e95c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23e95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e960: 0x24c7000c  addiu       $a3, $a2, 0xC
    ctx->pc = 0x23e960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x23e964: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x23e964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x23e968: 0xc08ea34  jal         func_23A8D0
    ctx->pc = 0x23E968u;
    SET_GPR_U32(ctx, 31, 0x23E970u);
    ctx->pc = 0x23E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E968u;
    // 0x23e96c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A8D0u, 0x23E968u, 0x23E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E970u;
label_23e970:
    // 0x23e970: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23e970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e974: 0xc08eed0  jal         func_23BB40
    ctx->pc = 0x23E974u;
    SET_GPR_U32(ctx, 31, 0x23E97Cu);
    ctx->pc = 0x23E978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E974u;
    // 0x23e978: 0x24440020  addiu       $a0, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23E974u, 0x23E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E97Cu;
label_23e97c:
    // 0x23e97c: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23E97Cu;
    SET_GPR_U32(ctx, 31, 0x23E984u);
    ctx->pc = 0x23E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E97Cu;
    // 0x23e980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23E97Cu, 0x23E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E984u;
label_23e984:
    // 0x23e984: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x23e984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23e988: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x23e988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x23e98c: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x23e98cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x23e990: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x23e990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23e994: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x23e994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23e998: 0x55cfffed  bnel        $t6, $t7, . + 4 + (-0x13 << 2)
    ctx->pc = 0x23E998u;
    {
        const bool branch_taken_0x23e998 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x23e998) {
            ctx->pc = 0x23E99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E998u;
            // 0x23e99c: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e950;
        }
    }
    ctx->pc = 0x23E9A0u;
    // 0x23e9a0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x23E9A0u;
    {
        const bool branch_taken_0x23e9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9A0u;
        // 0x23e9a4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e9a0) {
            ctx->pc = 0x23E928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e928;
        }
    }
    ctx->pc = 0x23E9A8u;
}
