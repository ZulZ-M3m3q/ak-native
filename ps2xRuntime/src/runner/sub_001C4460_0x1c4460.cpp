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

// Function: sub_001C4460
// Address: 0x1c4460 - 0x1c46a0
void sub_001C4460_0x1c4460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4460_0x1c4460");
#endif

    switch (ctx->pc) {
        case 0x1c4490u: goto label_1c4490;
        case 0x1c44a8u: goto label_1c44a8;
        case 0x1c44f0u: goto label_1c44f0;
        case 0x1c4514u: goto label_1c4514;
        case 0x1c451cu: goto label_1c451c;
        case 0x1c4548u: goto label_1c4548;
        case 0x1c4568u: goto label_1c4568;
        case 0x1c458cu: goto label_1c458c;
        case 0x1c4594u: goto label_1c4594;
        case 0x1c45acu: goto label_1c45ac;
        case 0x1c45b0u: goto label_1c45b0;
        case 0x1c45d0u: goto label_1c45d0;
        case 0x1c45e4u: goto label_1c45e4;
        case 0x1c45fcu: goto label_1c45fc;
        case 0x1c462cu: goto label_1c462c;
        case 0x1c4650u: goto label_1c4650;
        case 0x1c4658u: goto label_1c4658;
        case 0x1c4670u: goto label_1c4670;
        case 0x1c467cu: goto label_1c467c;
        case 0x1c4688u: goto label_1c4688;
        default: break;
    }

    ctx->pc = 0x1c4460u;

    // 0x1c4460: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c4460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c4464: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c4464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c4468: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c4468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c446c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c446cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4470: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c4470u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c4474: 0x25ef1200  addiu       $t7, $t7, 0x1200
    ctx->pc = 0x1c4474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4608));
    // 0x1c4478: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c4478u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c447c: 0x8fc40040  lw          $a0, 0x40($fp)
    ctx->pc = 0x1c447cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c4480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c4480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4484: 0x2406008c  addiu       $a2, $zero, 0x8C
    ctx->pc = 0x1c4484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x1c4488: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1C4488u;
    SET_GPR_U32(ctx, 31, 0x1C4490u);
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1C4488u, 0x1C4490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4490u;
label_1c4490:
    // 0x1c4490: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c4490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c4494: 0x25ef008b  addiu       $t7, $t7, 0x8B
    ctx->pc = 0x1c4494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 139));
    // 0x1c4498: 0x8fc40040  lw          $a0, 0x40($fp)
    ctx->pc = 0x1c4498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c449c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c449cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c44a0: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C44A0u;
    SET_GPR_U32(ctx, 31, 0x1C44A8u);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C44A0u, 0x1C44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44A8u;
label_1c44a8:
    // 0x1c44a8: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x1c44a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x1c44ac: 0x25ef47b0  addiu       $t7, $t7, 0x47B0
    ctx->pc = 0x1c44acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18352));
    // 0x1c44b0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c44b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c44b4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c44b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c44b8: 0x25ef0980  addiu       $t7, $t7, 0x980
    ctx->pc = 0x1c44b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2432));
    // 0x1c44bc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c44bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c44c0: 0x240f0800  addiu       $t7, $zero, 0x800
    ctx->pc = 0x1c44c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1c44c4: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c44c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c44c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1c44c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1c44cc: 0x25ef1b70  addiu       $t7, $t7, 0x1B70
    ctx->pc = 0x1c44ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7024));
    // 0x1c44d0: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c44d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c44d4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1c44d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c44d8: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c44d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c44dc: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c44dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c44e0: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c44e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c44e4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c44e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c44e8: 0xc082888  jal         func_20A220
    ctx->pc = 0x1C44E8u;
    SET_GPR_U32(ctx, 31, 0x1C44F0u);
    ctx->pc = 0x20A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A220u, 0x1C44E8u, 0x1C44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44F0u;
label_1c44f0:
    // 0x1c44f0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c44f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c44f4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c44f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c44f8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c44f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c44fc: 0x5e10007  bgez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C44FCu;
    {
        const bool branch_taken_0x1c44fc = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c44fc) {
            ctx->pc = 0x1C451Cu;
            goto label_1c451c;
        }
    }
    ctx->pc = 0x1C4504u;
    // 0x1c4504: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c4504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c4508: 0x2484eba0  addiu       $a0, $a0, -0x1460
    ctx->pc = 0x1c4508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962080));
    // 0x1c450c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C450Cu;
    SET_GPR_U32(ctx, 31, 0x1C4514u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C450Cu, 0x1C4514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4514u;
label_1c4514:
    // 0x1c4514: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1C4514u;
    {
        const bool branch_taken_0x1c4514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4514) {
            ctx->pc = 0x1C45E4u;
            goto label_1c45e4;
        }
    }
    ctx->pc = 0x1C451Cu;
label_1c451c:
    // 0x1c451c: 0x8fce0040  lw          $t6, 0x40($fp)
    ctx->pc = 0x1c451cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c4520: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c4520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c4524: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c4524u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c4528: 0x8fce0040  lw          $t6, 0x40($fp)
    ctx->pc = 0x1c4528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c452c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c452cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4530: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c4530u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c4534: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c4534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c4538: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c4538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c453c: 0x8fc50040  lw          $a1, 0x40($fp)
    ctx->pc = 0x1c453cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c4540: 0xc082d58  jal         func_20B560
    ctx->pc = 0x1C4540u;
    SET_GPR_U32(ctx, 31, 0x1C4548u);
    ctx->pc = 0x20B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B560u, 0x1C4540u, 0x1C4548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4548u;
label_1c4548:
    // 0x1c4548: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c4548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c454c: 0x25ef0064  addiu       $t7, $t7, 0x64
    ctx->pc = 0x1c454cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 100));
    // 0x1c4550: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c4550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4554: 0x3c054e55  lui         $a1, 0x4E55
    ctx->pc = 0x1c4554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20053 << 16));
    // 0x1c4558: 0x34a54649  ori         $a1, $a1, 0x4649
    ctx->pc = 0x1c4558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17993);
    // 0x1c455c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c455cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4560: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1C4560u;
    SET_GPR_U32(ctx, 31, 0x1C4568u);
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1C4560u, 0x1C4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4568u;
label_1c4568:
    // 0x1c4568: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4568u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c456c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c456cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c4570: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c4570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c4574: 0x5e10007  bgez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4574u;
    {
        const bool branch_taken_0x1c4574 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c4574) {
            ctx->pc = 0x1C4594u;
            goto label_1c4594;
        }
    }
    ctx->pc = 0x1C457Cu;
    // 0x1c457c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c457cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c4580: 0x2484ebb0  addiu       $a0, $a0, -0x1450
    ctx->pc = 0x1c4580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962096));
    // 0x1c4584: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C4584u;
    SET_GPR_U32(ctx, 31, 0x1C458Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C4584u, 0x1C458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C458Cu;
label_1c458c:
    // 0x1c458c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C458Cu;
    {
        const bool branch_taken_0x1c458c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c458c) {
            ctx->pc = 0x1C45E4u;
            goto label_1c45e4;
        }
    }
    ctx->pc = 0x1C4594u;
label_1c4594:
    // 0x1c4594: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c4594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c4598: 0x8def0088  lw          $t7, 0x88($t7)
    ctx->pc = 0x1c4598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 136)));
    // 0x1c459c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C459Cu;
    {
        const bool branch_taken_0x1c459c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c459c) {
            ctx->pc = 0x1C45ACu;
            goto label_1c45ac;
        }
    }
    ctx->pc = 0x1C45A4u;
    // 0x1c45a4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1C45A4u;
    {
        const bool branch_taken_0x1c45a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c45a4) {
            ctx->pc = 0x1C45E4u;
            goto label_1c45e4;
        }
    }
    ctx->pc = 0x1C45ACu;
label_1c45ac:
    // 0x1c45ac: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1c45acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_1c45b0:
    // 0x1c45b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c45b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c45b4: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1c45b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1c45b8: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c45b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1c45bc: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1c45bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1c45c0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C45C0u;
    {
        const bool branch_taken_0x1c45c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c45c0) {
            ctx->pc = 0x1C45D0u;
            goto label_1c45d0;
        }
    }
    ctx->pc = 0x1C45C8u;
    // 0x1c45c8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1C45C8u;
    {
        const bool branch_taken_0x1c45c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c45c8) {
            ctx->pc = 0x1C4548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4548;
        }
    }
    ctx->pc = 0x1C45D0u;
label_1c45d0:
    // 0x1c45d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c45d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c45d4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c45d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c45d8: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1c45d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1c45dc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1C45DCu;
    {
        const bool branch_taken_0x1c45dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c45dc) {
            ctx->pc = 0x1C45B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c45b0;
        }
    }
    ctx->pc = 0x1C45E4u;
label_1c45e4:
    // 0x1c45e4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c45e4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c45e8: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c45e8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c45ec: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c45ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c45f0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c45f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c45f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C45F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C45F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C45FCu;
label_1c45fc:
    // 0x1c45fc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c45fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c4600: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c4600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1c4604: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c4604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1c4608: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4608u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c460c: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1c460cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x1c4610: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c4610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4614: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c4614u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c4618: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x1c4618u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
    // 0x1c461c: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1c461cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
    // 0x1c4620: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1c4620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4624: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C4624u;
    SET_GPR_U32(ctx, 31, 0x1C462Cu);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C4624u, 0x1C462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C462Cu;
label_1c462c:
    // 0x1c462c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c462cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4630: 0xaf8fa3ac  sw          $t7, -0x5C54($gp)
    ctx->pc = 0x1c4630u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943660), GPR_U32(ctx, 15));
    // 0x1c4634: 0x8f8fa3ac  lw          $t7, -0x5C54($gp)
    ctx->pc = 0x1c4634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943660)));
    // 0x1c4638: 0x5e10007  bgez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4638u;
    {
        const bool branch_taken_0x1c4638 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c4638) {
            ctx->pc = 0x1C4658u;
            goto label_1c4658;
        }
    }
    ctx->pc = 0x1C4640u;
    // 0x1c4640: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c4640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c4644: 0x2484ebc0  addiu       $a0, $a0, -0x1440
    ctx->pc = 0x1c4644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962112));
    // 0x1c4648: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C4648u;
    SET_GPR_U32(ctx, 31, 0x1C4650u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C4648u, 0x1C4650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4650u;
label_1c4650:
    // 0x1c4650: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C4650u;
    {
        const bool branch_taken_0x1c4650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4650) {
            ctx->pc = 0x1C4688u;
            goto label_1c4688;
        }
    }
    ctx->pc = 0x1C4658u;
label_1c4658:
    // 0x1c4658: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1c4658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c465c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c465cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4660: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c4660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4664: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c4664u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4668: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C4668u;
    SET_GPR_U32(ctx, 31, 0x1C4670u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C4668u, 0x1C4670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4670u;
label_1c4670:
    // 0x1c4670: 0x8f84a3ac  lw          $a0, -0x5C54($gp)
    ctx->pc = 0x1c4670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943660)));
    // 0x1c4674: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C4674u;
    SET_GPR_U32(ctx, 31, 0x1C467Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C4674u, 0x1C467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C467Cu;
label_1c467c:
    // 0x1c467c: 0x8f84a3ac  lw          $a0, -0x5C54($gp)
    ctx->pc = 0x1c467cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943660)));
    // 0x1c4680: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C4680u;
    SET_GPR_U32(ctx, 31, 0x1C4688u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C4680u, 0x1C4688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4688u;
label_1c4688:
    // 0x1c4688: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4688u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c468c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c468cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4690: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c4690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4694: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c4694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c4698: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C46A0u;
}
