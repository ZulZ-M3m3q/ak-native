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

// Function: sub_0023DB58
// Address: 0x23db58 - 0x23dc10
void sub_0023DB58_0x23db58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DB58_0x23db58");
#endif

    switch (ctx->pc) {
        case 0x23db58u: goto label_23db58;
        case 0x23db5cu: goto label_23db5c;
        case 0x23db60u: goto label_23db60;
        case 0x23db64u: goto label_23db64;
        case 0x23db68u: goto label_23db68;
        case 0x23db6cu: goto label_23db6c;
        case 0x23db70u: goto label_23db70;
        case 0x23db74u: goto label_23db74;
        case 0x23db78u: goto label_23db78;
        case 0x23db7cu: goto label_23db7c;
        case 0x23db80u: goto label_23db80;
        case 0x23db84u: goto label_23db84;
        case 0x23db88u: goto label_23db88;
        case 0x23db8cu: goto label_23db8c;
        case 0x23db90u: goto label_23db90;
        case 0x23db94u: goto label_23db94;
        case 0x23db98u: goto label_23db98;
        case 0x23db9cu: goto label_23db9c;
        case 0x23dba0u: goto label_23dba0;
        case 0x23dba4u: goto label_23dba4;
        case 0x23dba8u: goto label_23dba8;
        case 0x23dbacu: goto label_23dbac;
        case 0x23dbb0u: goto label_23dbb0;
        case 0x23dbb4u: goto label_23dbb4;
        case 0x23dbb8u: goto label_23dbb8;
        case 0x23dbbcu: goto label_23dbbc;
        case 0x23dbc0u: goto label_23dbc0;
        case 0x23dbc4u: goto label_23dbc4;
        case 0x23dbc8u: goto label_23dbc8;
        case 0x23dbccu: goto label_23dbcc;
        case 0x23dbd0u: goto label_23dbd0;
        case 0x23dbd4u: goto label_23dbd4;
        case 0x23dbd8u: goto label_23dbd8;
        case 0x23dbdcu: goto label_23dbdc;
        case 0x23dbe0u: goto label_23dbe0;
        case 0x23dbe4u: goto label_23dbe4;
        case 0x23dbe8u: goto label_23dbe8;
        case 0x23dbecu: goto label_23dbec;
        case 0x23dbf0u: goto label_23dbf0;
        case 0x23dbf4u: goto label_23dbf4;
        case 0x23dbf8u: goto label_23dbf8;
        case 0x23dbfcu: goto label_23dbfc;
        case 0x23dc00u: goto label_23dc00;
        case 0x23dc04u: goto label_23dc04;
        case 0x23dc08u: goto label_23dc08;
        case 0x23dc0cu: goto label_23dc0c;
        default: break;
    }

    ctx->pc = 0x23db58u;

label_23db58:
    // 0x23db58: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x23db58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_23db5c:
    // 0x23db5c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x23db5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_23db60:
    // 0x23db60: 0x25ce7820  addiu       $t6, $t6, 0x7820
    ctx->pc = 0x23db60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 30752));
label_23db64:
    // 0x23db64: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23db64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23db68:
    // 0x23db68: 0xadee3750  sw          $t6, 0x3750($t7)
    ctx->pc = 0x23db68u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 14160), GPR_U32(ctx, 14));
label_23db6c:
    // 0x23db6c: 0x25ed3750  addiu       $t5, $t7, 0x3750
    ctx->pc = 0x23db6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 14160));
label_23db70:
    // 0x23db70: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23db70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23db74:
    // 0x23db74: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x23db74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_23db78:
    // 0x23db78: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23db78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_23db7c:
    // 0x23db7c: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x23db7cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
label_23db80:
    // 0x23db80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23db80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23db84:
    // 0x23db84: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x23db84u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
label_23db88:
    // 0x23db88: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
label_23db8c:
    if (ctx->pc == 0x23DB8Cu) {
        ctx->pc = 0x23DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB88u;
        // 0x23db8c: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DB90u;
        goto label_23db90;
    }
    ctx->pc = 0x23DB88u;
    {
        const bool branch_taken_0x23db88 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB88u;
        // 0x23db8c: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db88) {
            ctx->pc = 0x23DB9Cu;
            goto label_23db9c;
        }
    }
    ctx->pc = 0x23DB90u;
label_23db90:
    // 0x23db90: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23db90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23db94:
    // 0x23db94: 0x1e0f809  jalr        $t7
label_23db98:
    if (ctx->pc == 0x23DB98u) {
        ctx->pc = 0x23DB9Cu;
        goto label_23db9c;
    }
    ctx->pc = 0x23DB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23DB9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DB94u, 0x23DB9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DB9Cu;
label_23db9c:
    // 0x23db9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23db9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23dba0:
    // 0x23dba0: 0xc08f2b2  jal         func_23CAC8
label_23dba4:
    if (ctx->pc == 0x23DBA4u) {
        ctx->pc = 0x23DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DBA0u;
        // 0x23dba4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DBA8u;
        goto label_23dba8;
    }
    ctx->pc = 0x23DBA0u;
    SET_GPR_U32(ctx, 31, 0x23DBA8u);
    ctx->pc = 0x23DBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DBA0u;
    // 0x23dba4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x23DBA0u, 0x23DBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DBA8u;
label_23dba8:
    // 0x23dba8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23dba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dbac:
    // 0x23dbac: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_23dbb0:
    if (ctx->pc == 0x23DBB0u) {
        ctx->pc = 0x23DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DBACu;
        // 0x23dbb0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DBB4u;
        goto label_23dbb4;
    }
    ctx->pc = 0x23DBACu;
    {
        const bool branch_taken_0x23dbac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DBACu;
        // 0x23dbb0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dbac) {
            ctx->pc = 0x23DC00u;
            goto label_23dc00;
        }
    }
    ctx->pc = 0x23DBB4u;
label_23dbb4:
    // 0x23dbb4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23dbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23dbb8:
    // 0x23dbb8: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23dbb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23dbbc:
    // 0x23dbbc: 0x1c0f809  jalr        $t6
label_23dbc0:
    if (ctx->pc == 0x23DBC0u) {
        ctx->pc = 0x23DBC4u;
        goto label_23dbc4;
    }
    ctx->pc = 0x23DBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DBC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DBBCu, 0x23DBC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DBC4u;
label_23dbc4:
    // 0x23dbc4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23dbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dbc8:
    // 0x23dbc8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23dbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23dbcc:
    // 0x23dbcc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23dbd0:
    // 0x23dbd0: 0x40f809  jalr        $v0
label_23dbd4:
    if (ctx->pc == 0x23DBD4u) {
        ctx->pc = 0x23DBD8u;
        goto label_23dbd8;
    }
    ctx->pc = 0x23DBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DBD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DBD0u, 0x23DBD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DBD8u;
label_23dbd8:
    // 0x23dbd8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23dbdc:
    if (ctx->pc == 0x23DBDCu) {
        ctx->pc = 0x23DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DBD8u;
        // 0x23dbdc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DBE0u;
        goto label_23dbe0;
    }
    ctx->pc = 0x23DBD8u;
    {
        const bool branch_taken_0x23dbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23dbd8) {
            ctx->pc = 0x23DBDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DBD8u;
            // 0x23dbdc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DC00u;
            goto label_23dc00;
        }
    }
    ctx->pc = 0x23DBE0u;
label_23dbe0:
    // 0x23dbe0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23dbe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dbe4:
    // 0x23dbe4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23dbe8:
    if (ctx->pc == 0x23DBE8u) {
        ctx->pc = 0x23DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DBE4u;
        // 0x23dbe8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DBECu;
        goto label_23dbec;
    }
    ctx->pc = 0x23DBE4u;
    {
        const bool branch_taken_0x23dbe4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DBE4u;
        // 0x23dbe8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dbe4) {
            ctx->pc = 0x23DBFCu;
            goto label_23dbfc;
        }
    }
    ctx->pc = 0x23DBECu;
label_23dbec:
    // 0x23dbec: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23dbecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23dbf0:
    // 0x23dbf0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23dbf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23dbf4:
    // 0x23dbf4: 0x1c0f809  jalr        $t6
label_23dbf8:
    if (ctx->pc == 0x23DBF8u) {
        ctx->pc = 0x23DBFCu;
        goto label_23dbfc;
    }
    ctx->pc = 0x23DBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DBFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DBF4u, 0x23DBFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DBFCu;
label_23dbfc:
    // 0x23dbfc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23dbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23dc00:
    // 0x23dc00: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23dc00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23dc04:
    // 0x23dc04: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23dc04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23dc08:
    // 0x23dc08: 0x3e00008  jr          $ra
label_23dc0c:
    if (ctx->pc == 0x23DC0Cu) {
        ctx->pc = 0x23DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC08u;
        // 0x23dc0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DC10u;
        goto label_fallthrough_0x23dc08;
    }
    ctx->pc = 0x23DC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC08u;
        // 0x23dc0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23dc08:
    ctx->pc = 0x23DC10u;
}
