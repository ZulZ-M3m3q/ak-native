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

// Function: sub_00246E90
// Address: 0x246e90 - 0x246f00
void sub_00246E90_0x246e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246E90_0x246e90");
#endif

    switch (ctx->pc) {
        case 0x246e90u: goto label_246e90;
        case 0x246e94u: goto label_246e94;
        case 0x246e98u: goto label_246e98;
        case 0x246e9cu: goto label_246e9c;
        case 0x246ea0u: goto label_246ea0;
        case 0x246ea4u: goto label_246ea4;
        case 0x246ea8u: goto label_246ea8;
        case 0x246eacu: goto label_246eac;
        case 0x246eb0u: goto label_246eb0;
        case 0x246eb4u: goto label_246eb4;
        case 0x246eb8u: goto label_246eb8;
        case 0x246ebcu: goto label_246ebc;
        case 0x246ec0u: goto label_246ec0;
        case 0x246ec4u: goto label_246ec4;
        case 0x246ec8u: goto label_246ec8;
        case 0x246eccu: goto label_246ecc;
        case 0x246ed0u: goto label_246ed0;
        case 0x246ed4u: goto label_246ed4;
        case 0x246ed8u: goto label_246ed8;
        case 0x246edcu: goto label_246edc;
        case 0x246ee0u: goto label_246ee0;
        case 0x246ee4u: goto label_246ee4;
        case 0x246ee8u: goto label_246ee8;
        case 0x246eecu: goto label_246eec;
        case 0x246ef0u: goto label_246ef0;
        case 0x246ef4u: goto label_246ef4;
        case 0x246ef8u: goto label_246ef8;
        case 0x246efcu: goto label_246efc;
        default: break;
    }

    ctx->pc = 0x246e90u;

label_246e90:
    // 0x246e90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_246e94:
    // 0x246e94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x246e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_246e98:
    // 0x246e98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246e9c:
    // 0x246e9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_246ea0:
    // 0x246ea0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x246ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246ea4:
    // 0x246ea4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x246ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_246ea8:
    // 0x246ea8: 0xc08f07c  jal         func_23C1F0
label_246eac:
    if (ctx->pc == 0x246EACu) {
        ctx->pc = 0x246EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EA8u;
        // 0x246eac: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246EB0u;
        goto label_246eb0;
    }
    ctx->pc = 0x246EA8u;
    SET_GPR_U32(ctx, 31, 0x246EB0u);
    ctx->pc = 0x246EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246EA8u;
    // 0x246eac: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246EA8u, 0x246EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246EB0u;
label_246eb0:
    // 0x246eb0: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x246eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_246eb4:
    // 0x246eb4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246eb8:
    // 0x246eb8: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x246eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_246ebc:
    // 0x246ebc: 0x81cd014c  lb          $t5, 0x14C($t6)
    ctx->pc = 0x246ebcu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 332)));
label_246ec0:
    // 0x246ec0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246ec4:
    // 0x246ec4: 0xac4d000c  sw          $t5, 0xC($v0)
    ctx->pc = 0x246ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 13));
label_246ec8:
    // 0x246ec8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246ecc:
    // 0x246ecc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246eccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246ed0:
    // 0x246ed0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x246ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_246ed4:
    // 0x246ed4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246ed8:
    // 0x246ed8: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246edc:
    // 0x246edc: 0x1c0f809  jalr        $t6
label_246ee0:
    if (ctx->pc == 0x246EE0u) {
        ctx->pc = 0x246EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EDCu;
        // 0x246ee0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246EE4u;
        goto label_246ee4;
    }
    ctx->pc = 0x246EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246EE4u);
        ctx->pc = 0x246EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EDCu;
        // 0x246ee0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246EDCu, 0x246EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246EE4u;
label_246ee4:
    // 0x246ee4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x246ee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_246ee8:
    // 0x246ee8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246ee8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246eec:
    // 0x246eec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x246eecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246ef0:
    // 0x246ef0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x246ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_246ef4:
    // 0x246ef4: 0x3e00008  jr          $ra
label_246ef8:
    if (ctx->pc == 0x246EF8u) {
        ctx->pc = 0x246EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EF4u;
        // 0x246ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246EFCu;
        goto label_246efc;
    }
    ctx->pc = 0x246EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EF4u;
        // 0x246ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246EFCu;
label_246efc:
    // 0x246efc: 0x0  nop
    ctx->pc = 0x246efcu;
    // NOP
    ctx->pc = 0x246f00u;
}
