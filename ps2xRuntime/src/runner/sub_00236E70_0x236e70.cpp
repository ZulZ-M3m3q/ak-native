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

// Function: sub_00236E70
// Address: 0x236e70 - 0x236fa0
void sub_00236E70_0x236e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236E70_0x236e70");
#endif

    switch (ctx->pc) {
        case 0x236ee8u: goto label_236ee8;
        case 0x236eecu: goto label_236eec;
        case 0x236f10u: goto label_236f10;
        case 0x236f34u: goto label_236f34;
        case 0x236f50u: goto label_236f50;
        case 0x236f78u: goto label_236f78;
        case 0x236f8cu: goto label_236f8c;
        default: break;
    }

    ctx->pc = 0x236e70u;

    // 0x236e70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x236e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x236e74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x236e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x236e78: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x236e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x236e7c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x236e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x236e80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x236e80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e84: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x236e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x236e88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x236e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e8c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x236e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x236e90: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x236e90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e94: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x236e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x236e98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x236e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x236e9c: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x236e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x236ea0: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x236ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x236ea4: 0x11cf001a  beq         $t6, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x236EA4u;
    {
        const bool branch_taken_0x236ea4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x236EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236EA4u;
        // 0x236ea8: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236ea4) {
            ctx->pc = 0x236F10u;
            goto label_236f10;
        }
    }
    ctx->pc = 0x236EACu;
    // 0x236eac: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x236EACu;
    {
        const bool branch_taken_0x236eac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x236eac) {
            ctx->pc = 0x236EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236EACu;
            // 0x236eb0: 0x25a4fffc  addiu       $a0, $t5, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236EC4u;
            goto label_236ec4;
        }
    }
    ctx->pc = 0x236EB4u;
    // 0x236eb4: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x236eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x236eb8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x236eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x236ebc: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x236ebcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x236ec0: 0x25a4fffc  addiu       $a0, $t5, -0x4
    ctx->pc = 0x236ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967292));
label_236ec4:
    // 0x236ec4: 0x25af0004  addiu       $t7, $t5, 0x4
    ctx->pc = 0x236ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x236ec8: 0x922023  subu        $a0, $a0, $s2
    ctx->pc = 0x236ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x236ecc: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x236eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x236ed0: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x236ed0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    // 0x236ed4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x236ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x236ed8: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x236ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x236edc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x236edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236ee0: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x236EE0u;
    SET_GPR_U32(ctx, 31, 0x236EE8u);
    ctx->pc = 0x236EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236EE0u;
    // 0x236ee4: 0x1a42023  subu        $a0, $t5, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x236EE0u, 0x236EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EE8u;
label_236ee8:
    // 0x236ee8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x236ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_236eec:
    // 0x236eec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x236eecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236ef0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x236ef0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x236ef4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x236ef4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236ef8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x236ef8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x236efc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x236efcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236f00: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x236f00u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x236f04: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x236f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x236f08: 0x3e00008  jr          $ra
    ctx->pc = 0x236F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F08u;
        // 0x236f0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236F10u;
label_236f10:
    // 0x236f10: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x236f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x236f14: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x236f14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236f18: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x236f18u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x236f1c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x236f1cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x236f20: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x236f20u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x236f24: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x236f24u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x236f28: 0xda880  sll         $s5, $t5, 2
    ctx->pc = 0x236f28u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x236f2c: 0xc089a4c  jal         func_226930
    ctx->pc = 0x236F2Cu;
    SET_GPR_U32(ctx, 31, 0x236F34u);
    ctx->pc = 0x236F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F2Cu;
    // 0x236f30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x236F2Cu, 0x236F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F34u;
label_236f34:
    // 0x236f34: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x236f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x236f38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x236f38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x236f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f40: 0x2457823  subu        $t7, $s2, $a1
    ctx->pc = 0x236f40u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x236f44: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x236f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f48: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x236F48u;
    SET_GPR_U32(ctx, 31, 0x236F50u);
    ctx->pc = 0x236F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F48u;
    // 0x236f4c: 0x4f8821  addu        $s1, $v0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x236F48u, 0x236F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F50u;
label_236f50:
    // 0x236f50: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x236F50u;
    {
        const bool branch_taken_0x236f50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x236F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F50u;
        // 0x236f54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f50) {
            ctx->pc = 0x236F60u;
            goto label_236f60;
        }
    }
    ctx->pc = 0x236F58u;
    // 0x236f58: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x236f58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x236f5c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x236f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_236f60:
    // 0x236f60: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x236f60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x236f64: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x236f64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x236f68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x236f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f6c: 0xd23023  subu        $a2, $a2, $s2
    ctx->pc = 0x236f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x236f70: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x236F70u;
    SET_GPR_U32(ctx, 31, 0x236F78u);
    ctx->pc = 0x236F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F70u;
    // 0x236f74: 0x2269021  addu        $s2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x236F70u, 0x236F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F78u;
label_236f78:
    // 0x236f78: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x236f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x236f7c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x236F7Cu;
    {
        const bool branch_taken_0x236f7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x236F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F7Cu;
        // 0x236f80: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f7c) {
            ctx->pc = 0x236F8Cu;
            goto label_236f8c;
        }
    }
    ctx->pc = 0x236F84u;
    // 0x236f84: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x236F84u;
    SET_GPR_U32(ctx, 31, 0x236F8Cu);
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x236F84u, 0x236F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F8Cu;
label_236f8c:
    // 0x236f8c: 0x2757821  addu        $t7, $s3, $s5
    ctx->pc = 0x236f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x236f90: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x236f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x236f94: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x236f94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x236f98: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x236F98u;
    {
        const bool branch_taken_0x236f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F98u;
        // 0x236f9c: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f98) {
            ctx->pc = 0x236EECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236eec;
        }
    }
    ctx->pc = 0x236FA0u;
}
