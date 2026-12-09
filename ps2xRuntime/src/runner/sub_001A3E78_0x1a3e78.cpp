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

// Function: sub_001A3E78
// Address: 0x1a3e78 - 0x1a4048
void sub_001A3E78_0x1a3e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3E78_0x1a3e78");
#endif

    switch (ctx->pc) {
        case 0x1a3eb0u: goto label_1a3eb0;
        case 0x1a3ed0u: goto label_1a3ed0;
        case 0x1a3ed8u: goto label_1a3ed8;
        case 0x1a3edcu: goto label_1a3edc;
        case 0x1a3f04u: goto label_1a3f04;
        case 0x1a3f28u: goto label_1a3f28;
        case 0x1a3f30u: goto label_1a3f30;
        case 0x1a3f80u: goto label_1a3f80;
        case 0x1a3f90u: goto label_1a3f90;
        case 0x1a3f98u: goto label_1a3f98;
        case 0x1a401cu: goto label_1a401c;
        case 0x1a4030u: goto label_1a4030;
        case 0x1a4038u: goto label_1a4038;
        default: break;
    }

    ctx->pc = 0x1a3e78u;

    // 0x1a3e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a3e7c: 0x3c080037  lui         $t0, 0x37
    ctx->pc = 0x1a3e7cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)55 << 16));
    // 0x1a3e80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a3e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a3e84: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x1a3e84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e88: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a3e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a3e8c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x1a3e8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e90: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1a3e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1a3e94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a3e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a3e9c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a3e9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ea0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a3ea4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1a3ea4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ea8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a3ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3eac: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1a3eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1a3eb0:
    // 0x1a3eb0: 0x149782a  slt         $t7, $t2, $t1
    ctx->pc = 0x1a3eb0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1a3eb4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3EB4u;
    {
        const bool branch_taken_0x1a3eb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3EB4u;
        // 0x1a3eb8: 0x26510002  addiu       $s1, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3eb4) {
            ctx->pc = 0x1A3ED8u;
            goto label_1a3ed8;
        }
    }
    ctx->pc = 0x1A3EBCu;
    // 0x1a3ebc: 0x271782a  slt         $t7, $s3, $s1
    ctx->pc = 0x1a3ebcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1a3ec0: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A3EC0u;
    {
        const bool branch_taken_0x1a3ec0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3EC0u;
        // 0x1a3ec4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3ec0) {
            ctx->pc = 0x1A3F04u;
            goto label_1a3f04;
        }
    }
    ctx->pc = 0x1A3EC8u;
    // 0x1a3ec8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a3ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a3ecc: 0x2484c380  addiu       $a0, $a0, -0x3C80
    ctx->pc = 0x1a3eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951808));
label_1a3ed0:
    // 0x1a3ed0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A3ED0u;
    SET_GPR_U32(ctx, 31, 0x1A3ED8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A3ED0u, 0x1A3ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3ED8u;
label_1a3ed8:
    // 0x1a3ed8: 0x271782a  slt         $t7, $s3, $s1
    ctx->pc = 0x1a3ed8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_1a3edc:
    // 0x1a3edc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A3EDCu;
    {
        const bool branch_taken_0x1a3edc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3edc) {
            ctx->pc = 0x1A3EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3EDCu;
            // 0x1a3ee0: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3EE4u;
            goto label_1a3ee4;
        }
    }
    ctx->pc = 0x1A3EE4u;
label_1a3ee4:
    // 0x1a3ee4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1a3ee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ee8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a3ee8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3eec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a3eecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a3ef0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a3ef0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3ef4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1a3ef4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a3ef8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a3ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3efc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3EFCu;
        // 0x1a3f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3F04u;
label_1a3f04:
    // 0x1a3f04: 0x91650000  lbu         $a1, 0x0($t3)
    ctx->pc = 0x1a3f04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1a3f08: 0x30af0080  andi        $t7, $a1, 0x80
    ctx->pc = 0x1a3f08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x1a3f0c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3F0Cu;
    {
        const bool branch_taken_0x1a3f0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F0Cu;
        // 0x1a3f10: 0x254f0001  addiu       $t7, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f0c) {
            ctx->pc = 0x1A3F30u;
            goto label_1a3f30;
        }
    }
    ctx->pc = 0x1A3F14u;
    // 0x1a3f14: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x1a3f14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x1a3f18: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1a3f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f1c: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x1a3f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a3f20: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1a3f20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1a3f24: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1a3f24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_1a3f28:
    // 0x1a3f28: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1A3F28u;
    {
        const bool branch_taken_0x1a3f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F28u;
        // 0x1a3f2c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f28) {
            ctx->pc = 0x1A3EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3eb0;
        }
    }
    ctx->pc = 0x1A3F30u;
label_1a3f30:
    // 0x1a3f30: 0x1e9782a  slt         $t7, $t7, $t1
    ctx->pc = 0x1a3f30u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1a3f34: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A3F34u;
    {
        const bool branch_taken_0x1a3f34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F34u;
        // 0x1a3f38: 0x30ae00e0  andi        $t6, $a1, 0xE0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)224);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f34) {
            ctx->pc = 0x1A3FA4u;
            goto label_1a3fa4;
        }
    }
    ctx->pc = 0x1A3F3Cu;
    // 0x1a3f3c: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1a3f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1a3f40: 0x15cf0015  bne         $t6, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A3F40u;
    {
        const bool branch_taken_0x1a3f40 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A3F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F40u;
        // 0x1a3f44: 0x254f0002  addiu       $t7, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f40) {
            ctx->pc = 0x1A3F98u;
            goto label_1a3f98;
        }
    }
    ctx->pc = 0x1A3F48u;
    // 0x1a3f48: 0x91660001  lbu         $a2, 0x1($t3)
    ctx->pc = 0x1a3f48u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x1a3f4c: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1a3f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a3f50: 0x30ce00c0  andi        $t6, $a2, 0xC0
    ctx->pc = 0x1a3f50u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)192);
    // 0x1a3f54: 0x55cf000a  bnel        $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1A3F54u;
    {
        const bool branch_taken_0x1a3f54 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1a3f54) {
            ctx->pc = 0x1A3F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3F54u;
            // 0x1a3f58: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3F80u;
            goto label_1a3f80;
        }
    }
    ctx->pc = 0x1A3F5Cu;
    // 0x1a3f5c: 0x30af001f  andi        $t7, $a1, 0x1F
    ctx->pc = 0x1a3f5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1a3f60: 0x30ce003f  andi        $t6, $a2, 0x3F
    ctx->pc = 0x1a3f60u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x1a3f64: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x1a3f64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x1a3f68: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1a3f68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f6c: 0x1cf2825  or          $a1, $t6, $t7
    ctx->pc = 0x1a3f6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a3f70: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x1a3f70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x1a3f74: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x1a3f74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a3f78: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1A3F78u;
    {
        const bool branch_taken_0x1a3f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F78u;
        // 0x1a3f7c: 0x256b0002  addiu       $t3, $t3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f78) {
            ctx->pc = 0x1A3F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3f28;
        }
    }
    ctx->pc = 0x1A3F80u;
label_1a3f80:
    // 0x1a3f80: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a3f80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a3f84: 0x2484c348  addiu       $a0, $a0, -0x3CB8
    ctx->pc = 0x1a3f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951752));
    // 0x1a3f88: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A3F88u;
    SET_GPR_U32(ctx, 31, 0x1A3F90u);
    ctx->pc = 0x1A3F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3F88u;
    // 0x1a3f8c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A3F88u, 0x1A3F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F90u;
label_1a3f90:
    // 0x1a3f90: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1A3F90u;
    {
        const bool branch_taken_0x1a3f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F90u;
        // 0x1a3f94: 0x271782a  slt         $t7, $s3, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f90) {
            ctx->pc = 0x1A3EDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3edc;
        }
    }
    ctx->pc = 0x1A3F98u;
label_1a3f98:
    // 0x1a3f98: 0x1e9782a  slt         $t7, $t7, $t1
    ctx->pc = 0x1a3f98u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1a3f9c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A3F9Cu;
    {
        const bool branch_taken_0x1a3f9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F9Cu;
        // 0x1a3fa0: 0x30ae00f0  andi        $t6, $a1, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f9c) {
            ctx->pc = 0x1A3FB8u;
            goto label_1a3fb8;
        }
    }
    ctx->pc = 0x1A3FA4u;
label_1a3fa4:
    // 0x1a3fa4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a3fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a3fa8: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x1a3fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fac: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1A3FACu;
    {
        const bool branch_taken_0x1a3fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3FACu;
        // 0x1a3fb0: 0x2484c3b0  addiu       $a0, $a0, -0x3C50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3fac) {
            ctx->pc = 0x1A3ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3ed0;
        }
    }
    ctx->pc = 0x1A3FB4u;
    // 0x1a3fb4: 0x0  nop
    ctx->pc = 0x1a3fb4u;
    // NOP
label_1a3fb8:
    // 0x1a3fb8: 0x240f00e0  addiu       $t7, $zero, 0xE0
    ctx->pc = 0x1a3fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x1a3fbc: 0x55cf001e  bnel        $t6, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A3FBCu;
    {
        const bool branch_taken_0x1a3fbc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1a3fbc) {
            ctx->pc = 0x1A3FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3FBCu;
            // 0x1a3fc0: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4038u;
            goto label_1a4038;
        }
    }
    ctx->pc = 0x1A3FC4u;
    // 0x1a3fc4: 0x91660001  lbu         $a2, 0x1($t3)
    ctx->pc = 0x1a3fc4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x1a3fc8: 0x240effc0  addiu       $t6, $zero, -0x40
    ctx->pc = 0x1a3fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1a3fcc: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1a3fccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a3fd0: 0x1c66024  and         $t4, $t6, $a2
    ctx->pc = 0x1a3fd0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) & GPR_U64(ctx, 6));
    // 0x1a3fd4: 0x558fffea  bnel        $t4, $t7, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1A3FD4u;
    {
        const bool branch_taken_0x1a3fd4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x1a3fd4) {
            ctx->pc = 0x1A3FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3FD4u;
            // 0x1a3fd8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3f80;
        }
    }
    ctx->pc = 0x1A3FDCu;
    // 0x1a3fdc: 0x91670002  lbu         $a3, 0x2($t3)
    ctx->pc = 0x1a3fdcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1a3fe0: 0x1c77824  and         $t7, $t6, $a3
    ctx->pc = 0x1a3fe0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 7));
    // 0x1a3fe4: 0x55ec000d  bnel        $t7, $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x1A3FE4u;
    {
        const bool branch_taken_0x1a3fe4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x1a3fe4) {
            ctx->pc = 0x1A3FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3FE4u;
            // 0x1a3fe8: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A401Cu;
            goto label_1a401c;
        }
    }
    ctx->pc = 0x1A3FECu;
    // 0x1a3fec: 0x30af000f  andi        $t7, $a1, 0xF
    ctx->pc = 0x1a3fecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1a3ff0: 0x30ce003f  andi        $t6, $a2, 0x3F
    ctx->pc = 0x1a3ff0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x1a3ff4: 0xf7b00  sll         $t7, $t7, 12
    ctx->pc = 0x1a3ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 12));
    // 0x1a3ff8: 0xe7180  sll         $t6, $t6, 6
    ctx->pc = 0x1a3ff8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1a3ffc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1a3ffcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1a4000: 0x30ed003f  andi        $t5, $a3, 0x3F
    ctx->pc = 0x1a4000u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)63);
    // 0x1a4004: 0x1af2825  or          $a1, $t5, $t7
    ctx->pc = 0x1a4004u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a4008: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1a4008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a400c: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x1a400cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a4010: 0x254a0003  addiu       $t2, $t2, 0x3
    ctx->pc = 0x1a4010u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 3));
    // 0x1a4014: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x1A4014u;
    {
        const bool branch_taken_0x1a4014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4014u;
        // 0x1a4018: 0x256b0003  addiu       $t3, $t3, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4014) {
            ctx->pc = 0x1A3F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3f28;
        }
    }
    ctx->pc = 0x1A401Cu;
label_1a401c:
    // 0x1a401c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1a401cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a4020: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1a4020u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a4024: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x1a4024u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1a4028: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A4028u;
    SET_GPR_U32(ctx, 31, 0x1A4030u);
    ctx->pc = 0x1A402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4028u;
    // 0x1a402c: 0x2484c418  addiu       $a0, $a0, -0x3BE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A4028u, 0x1A4030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4030u;
label_1a4030:
    // 0x1a4030: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1A4030u;
    {
        const bool branch_taken_0x1a4030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4030u;
        // 0x1a4034: 0x271782a  slt         $t7, $s3, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4030) {
            ctx->pc = 0x1A3EDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3edc;
        }
    }
    ctx->pc = 0x1A4038u;
label_1a4038:
    // 0x1a4038: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1a4038u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a403c: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x1A403Cu;
    {
        const bool branch_taken_0x1a403c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A403Cu;
        // 0x1a4040: 0x2484c3e0  addiu       $a0, $a0, -0x3C20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a403c) {
            ctx->pc = 0x1A3ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3ed0;
        }
    }
    ctx->pc = 0x1A4044u;
    // 0x1a4044: 0x0  nop
    ctx->pc = 0x1a4044u;
    // NOP
    ctx->pc = 0x1a4048u;
}
