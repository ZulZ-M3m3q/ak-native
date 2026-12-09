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

// Function: sub_00163F28
// Address: 0x163f28 - 0x163fc0
void sub_00163F28_0x163f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163F28_0x163f28");
#endif

    switch (ctx->pc) {
        case 0x163f28u: goto label_163f28;
        case 0x163f2cu: goto label_163f2c;
        case 0x163f30u: goto label_163f30;
        case 0x163f34u: goto label_163f34;
        case 0x163f38u: goto label_163f38;
        case 0x163f3cu: goto label_163f3c;
        case 0x163f40u: goto label_163f40;
        case 0x163f44u: goto label_163f44;
        case 0x163f48u: goto label_163f48;
        case 0x163f4cu: goto label_163f4c;
        case 0x163f50u: goto label_163f50;
        case 0x163f54u: goto label_163f54;
        case 0x163f58u: goto label_163f58;
        case 0x163f5cu: goto label_163f5c;
        case 0x163f60u: goto label_163f60;
        case 0x163f64u: goto label_163f64;
        case 0x163f68u: goto label_163f68;
        case 0x163f6cu: goto label_163f6c;
        case 0x163f70u: goto label_163f70;
        case 0x163f74u: goto label_163f74;
        case 0x163f78u: goto label_163f78;
        case 0x163f7cu: goto label_163f7c;
        case 0x163f80u: goto label_163f80;
        case 0x163f84u: goto label_163f84;
        case 0x163f88u: goto label_163f88;
        case 0x163f8cu: goto label_163f8c;
        case 0x163f90u: goto label_163f90;
        case 0x163f94u: goto label_163f94;
        case 0x163f98u: goto label_163f98;
        case 0x163f9cu: goto label_163f9c;
        case 0x163fa0u: goto label_163fa0;
        case 0x163fa4u: goto label_163fa4;
        case 0x163fa8u: goto label_163fa8;
        case 0x163facu: goto label_163fac;
        case 0x163fb0u: goto label_163fb0;
        case 0x163fb4u: goto label_163fb4;
        case 0x163fb8u: goto label_163fb8;
        case 0x163fbcu: goto label_163fbc;
        default: break;
    }

    ctx->pc = 0x163f28u;

label_163f28:
    // 0x163f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x163f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_163f2c:
    // 0x163f2c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x163f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_163f30:
    // 0x163f30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x163f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_163f34:
    // 0x163f34: 0x25efa040  addiu       $t7, $t7, -0x5FC0
    ctx->pc = 0x163f34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942784));
label_163f38:
    // 0x163f38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_163f3c:
    // 0x163f3c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x163f3cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_163f40:
    // 0x163f40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_163f44:
    // 0x163f44: 0x14f5021  addu        $t2, $t2, $t7
    ctx->pc = 0x163f44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
label_163f48:
    // 0x163f48: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_163f4c:
    // 0x163f4c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x163f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_163f50:
    // 0x163f50: 0x88880  sll         $s1, $t0, 2
    ctx->pc = 0x163f50u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_163f54:
    // 0x163f54: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x163f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_163f58:
    // 0x163f58: 0x22b8821  addu        $s1, $s1, $t3
    ctx->pc = 0x163f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 11)));
label_163f5c:
    // 0x163f5c: 0x8d4f0000  lw          $t7, 0x0($t2)
    ctx->pc = 0x163f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_163f60:
    // 0x163f60: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x163f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_163f64:
    // 0x163f64: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x163f64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_163f68:
    // 0x163f68: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x163f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_163f6c:
    // 0x163f6c: 0x8f8021  addu        $s0, $a0, $t7
    ctx->pc = 0x163f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_163f70:
    // 0x163f70: 0x27af0030  addiu       $t7, $sp, 0x30
    ctx->pc = 0x163f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_163f74:
    // 0x163f74: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x163f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_163f78:
    // 0x163f78: 0x40f809  jalr        $v0
label_163f7c:
    if (ctx->pc == 0x163F7Cu) {
        ctx->pc = 0x163F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F78u;
        // 0x163f7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163F80u;
        goto label_163f80;
    }
    ctx->pc = 0x163F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x163F80u);
        ctx->pc = 0x163F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F78u;
        // 0x163f7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163F78u, 0x163F80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163F80u;
label_163f80:
    // 0x163f80: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x163f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_163f84:
    // 0x163f84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x163f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_163f88:
    // 0x163f88: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x163f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_163f8c:
    // 0x163f8c: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x163f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_163f90:
    // 0x163f90: 0xc058fc4  jal         func_163F10
label_163f94:
    if (ctx->pc == 0x163F94u) {
        ctx->pc = 0x163F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F90u;
        // 0x163f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163F98u;
        goto label_163f98;
    }
    ctx->pc = 0x163F90u;
    SET_GPR_U32(ctx, 31, 0x163F98u);
    ctx->pc = 0x163F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163F90u;
    // 0x163f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F10u, 0x163F90u, 0x163F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163F98u;
label_163f98:
    // 0x163f98: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x163f98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_163f9c:
    // 0x163f9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163f9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_163fa0:
    // 0x163fa0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x163fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_163fa4:
    // 0x163fa4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163fa4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_163fa8:
    // 0x163fa8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163fa8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_163fac:
    // 0x163fac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x163facu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_163fb0:
    // 0x163fb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x163fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_163fb4:
    // 0x163fb4: 0x3e00008  jr          $ra
label_163fb8:
    if (ctx->pc == 0x163FB8u) {
        ctx->pc = 0x163FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163FB4u;
        // 0x163fb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163FBCu;
        goto label_163fbc;
    }
    ctx->pc = 0x163FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163FB4u;
        // 0x163fb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163FBCu;
label_163fbc:
    // 0x163fbc: 0x0  nop
    ctx->pc = 0x163fbcu;
    // NOP
    ctx->pc = 0x163fc0u;
}
