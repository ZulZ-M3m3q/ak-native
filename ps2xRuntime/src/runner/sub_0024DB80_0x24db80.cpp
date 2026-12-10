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

// Function: sub_0024DB80
// Address: 0x24db80 - 0x24dc50
void sub_0024DB80_0x24db80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DB80_0x24db80");
#endif

    switch (ctx->pc) {
        case 0x24dbb0u: goto label_24dbb0;
        case 0x24dbc0u: goto label_24dbc0;
        case 0x24dbd8u: goto label_24dbd8;
        case 0x24dc08u: goto label_24dc08;
        case 0x24dc0cu: goto label_24dc0c;
        case 0x24dc1cu: goto label_24dc1c;
        case 0x24dc2cu: goto label_24dc2c;
        case 0x24dc44u: goto label_24dc44;
        default: break;
    }

    ctx->pc = 0x24db80u;

    // 0x24db80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24db80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24db84: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x24db84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24db88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24db88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24db8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24db8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24db90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24db90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24db94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24db98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24db98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db9c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24db9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dba0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24dba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dba4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24dba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dba8: 0xc0944fe  jal         func_2513F8
    ctx->pc = 0x24DBA8u;
    SET_GPR_U32(ctx, 31, 0x24DBB0u);
    ctx->pc = 0x24DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBA8u;
    // 0x24dbac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2513F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2513F8u, 0x24DBA8u, 0x24DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBB0u;
label_24dbb0:
    // 0x24dbb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24dbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbb4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24dbb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbb8: 0xc093590  jal         func_24D640
    ctx->pc = 0x24DBB8u;
    SET_GPR_U32(ctx, 31, 0x24DBC0u);
    ctx->pc = 0x24DBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBB8u;
    // 0x24dbbc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24DBB8u, 0x24DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBC0u;
label_24dbc0:
    // 0x24dbc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24dbc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dbc4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24dbc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24dbc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24dbc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x24DBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DBCCu;
        // 0x24dbd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DBD4u;
    // 0x24dbd4: 0x0  nop
    ctx->pc = 0x24dbd4u;
    // NOP
label_24dbd8:
    // 0x24dbd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24dbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24dbdc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24dbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24dbe0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24dbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24dbe4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24dbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24dbe8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24dbe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbec: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24dbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24dbf0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24dbf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbf4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24dbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbf8: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x24DBF8u;
    {
        const bool branch_taken_0x24dbf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DBF8u;
        // 0x24dbfc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dbf8) {
            ctx->pc = 0x24DC44u;
            goto label_24dc44;
        }
    }
    ctx->pc = 0x24DC00u;
    // 0x24dc00: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24DC00u;
    SET_GPR_U32(ctx, 31, 0x24DC08u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24DC00u, 0x24DC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC08u;
label_24dc08:
    // 0x24dc08: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x24dc08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_24dc0c:
    // 0x24dc0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24dc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dc10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc14: 0xc0944fe  jal         func_2513F8
    ctx->pc = 0x24DC14u;
    SET_GPR_U32(ctx, 31, 0x24DC1Cu);
    ctx->pc = 0x24DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC14u;
    // 0x24dc18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2513F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2513F8u, 0x24DC14u, 0x24DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC1Cu;
label_24dc1c:
    // 0x24dc1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24dc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc20: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dc20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc24: 0xc093590  jal         func_24D640
    ctx->pc = 0x24DC24u;
    SET_GPR_U32(ctx, 31, 0x24DC2Cu);
    ctx->pc = 0x24DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC24u;
    // 0x24dc28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24DC24u, 0x24DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC2Cu;
label_24dc2c:
    // 0x24dc2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24dc2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dc30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24dc30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24dc34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24dc34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dc38: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24dc38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24dc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC3Cu;
        // 0x24dc40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DC44u;
label_24dc44:
    // 0x24dc44: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x24DC44u;
    {
        const bool branch_taken_0x24dc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC44u;
        // 0x24dc48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dc44) {
            ctx->pc = 0x24DC0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24dc0c;
        }
    }
    ctx->pc = 0x24DC4Cu;
    // 0x24dc4c: 0x0  nop
    ctx->pc = 0x24dc4cu;
    // NOP
    ctx->pc = 0x24dc50u;
}
