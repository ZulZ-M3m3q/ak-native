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

// Function: entry_20f480
// Address: 0x20f480 - 0x20f570
void entry_20f480_0x20f570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_20f480_0x20f570");
#endif

    switch (ctx->pc) {
        case 0x20f49cu: goto label_20f49c;
        case 0x20f4b4u: goto label_20f4b4;
        case 0x20f4bcu: goto label_20f4bc;
        case 0x20f4ccu: goto label_20f4cc;
        case 0x20f4d8u: goto label_20f4d8;
        case 0x20f4e0u: goto label_20f4e0;
        case 0x20f4f0u: goto label_20f4f0;
        case 0x20f4f8u: goto label_20f4f8;
        case 0x20f534u: goto label_20f534;
        case 0x20f544u: goto label_20f544;
        case 0x20f54cu: goto label_20f54c;
        case 0x20f558u: goto label_20f558;
        default: break;
    }

    ctx->pc = 0x20f480u;

    // 0x20f480: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20f480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20f484: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x20f484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x20f488: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20f488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f48c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20f48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20f490: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x20f490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x20f494: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x20F494u;
    SET_GPR_U32(ctx, 31, 0x20F49Cu);
    ctx->pc = 0x20F498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F494u;
    // 0x20f498: 0x240400fd  addiu       $a0, $zero, 0xFD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x20F494u, 0x20F49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F49Cu;
label_20f49c:
    // 0x20f49c: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x20f49cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x20f4a0: 0x8c624574  lw          $v0, 0x4574($v1)
    ctx->pc = 0x20f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344574u));
    // 0x20f4a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F4A4u;
    {
        const bool branch_taken_0x20f4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f4a4) {
            ctx->pc = 0x20F4B4u;
            goto label_20f4b4;
        }
    }
    ctx->pc = 0x20F4ACu;
    // 0x20f4ac: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x20F4ACu;
    SET_GPR_U32(ctx, 31, 0x20F4B4u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x20F4ACu, 0x20F4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F4B4u;
label_20f4b4:
    // 0x20f4b4: 0xc083c9e  jal         func_20F278
    ctx->pc = 0x20F4B4u;
    SET_GPR_U32(ctx, 31, 0x20F4BCu);
    ctx->pc = 0x20F278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F278u, 0x20F4B4u, 0x20F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F4BCu;
label_20f4bc:
    // 0x20f4bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F4BCu;
    {
        const bool branch_taken_0x20f4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f4bc) {
            ctx->pc = 0x20F4D8u;
            goto label_20f4d8;
        }
    }
    ctx->pc = 0x20F4C4u;
    // 0x20f4c4: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20F4C4u;
    SET_GPR_U32(ctx, 31, 0x20F4CCu);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x20F4C4u, 0x20F4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F4CCu;
label_20f4cc:
    // 0x20f4cc: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x20f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x20f4d0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x20F4D0u;
    {
        const bool branch_taken_0x20f4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F4D0u;
        // 0x20f4d4: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f4d0) {
            ctx->pc = 0x20F55Cu;
            goto label_20f55c;
        }
    }
    ctx->pc = 0x20F4D8u;
label_20f4d8:
    // 0x20f4d8: 0xc083a34  jal         func_20E8D0
    ctx->pc = 0x20F4D8u;
    SET_GPR_U32(ctx, 31, 0x20F4E0u);
    ctx->pc = 0x20E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E8D0u, 0x20F4D8u, 0x20F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F4E0u;
label_20f4e0:
    // 0x20f4e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F4E0u;
    {
        const bool branch_taken_0x20f4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F4E0u;
        // 0x20f4e4: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f4e0) {
            ctx->pc = 0x20F4F8u;
            goto label_20f4f8;
        }
    }
    ctx->pc = 0x20F4E8u;
    // 0x20f4e8: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20F4E8u;
    SET_GPR_U32(ctx, 31, 0x20F4F0u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x20F4E8u, 0x20F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F4F0u;
label_20f4f0:
    // 0x20f4f0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x20F4F0u;
    {
        const bool branch_taken_0x20f4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F4F0u;
        // 0x20f4f4: 0x2402fff0  addiu       $v0, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f4f0) {
            ctx->pc = 0x20F55Cu;
            goto label_20f55c;
        }
    }
    ctx->pc = 0x20F4F8u;
label_20f4f8:
    // 0x20f4f8: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x20f4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x20f4fc: 0x2451ce40  addiu       $s1, $v0, -0x31C0
    ctx->pc = 0x20f4fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954560));
    // 0x20f500: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x20f500u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x20f504: 0xacf0c200  sw          $s0, -0x3E00($a3)
    ctx->pc = 0x20f504u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294951424), GPR_U32(ctx, 16));
    // 0x20f508: 0x2484d900  addiu       $a0, $a0, -0x2700
    ctx->pc = 0x20f508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957312));
    // 0x20f50c: 0x24e7c200  addiu       $a3, $a3, -0x3E00
    ctx->pc = 0x20f50cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951424));
    // 0x20f510: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20f510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20f514: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x20f514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x20f518: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x20f518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x20f51c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f520: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x20f520u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x20f524: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x20f524u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f528: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x20f528u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20f52c: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x20F52Cu;
    SET_GPR_U32(ctx, 31, 0x20F534u);
    ctx->pc = 0x20F530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F52Cu;
    // 0x20f530: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x20F52Cu, 0x20F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F534u;
label_20f534:
    // 0x20f534: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F534u;
    {
        const bool branch_taken_0x20f534 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x20F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F534u;
        // 0x20f538: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f534) {
            ctx->pc = 0x20F54Cu;
            goto label_20f54c;
        }
    }
    ctx->pc = 0x20F53Cu;
    // 0x20f53c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20F53Cu;
    SET_GPR_U32(ctx, 31, 0x20F544u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x20F53Cu, 0x20F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F544u;
label_20f544:
    // 0x20f544: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20F544u;
    {
        const bool branch_taken_0x20f544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F544u;
        // 0x20f548: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f544) {
            ctx->pc = 0x20F55Cu;
            goto label_20f55c;
        }
    }
    ctx->pc = 0x20F54Cu;
label_20f54c:
    // 0x20f54c: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x20f54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x20f550: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20F550u;
    SET_GPR_U32(ctx, 31, 0x20F558u);
    ctx->pc = 0x20F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F550u;
    // 0x20f554: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x20F550u, 0x20F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F558u;
label_20f558:
    // 0x20f558: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20f558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20f55c:
    // 0x20f55c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20f55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f560: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x20f560u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f564: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x20f564u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f568: 0x3e00008  jr          $ra
    ctx->pc = 0x20F568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F568u;
        // 0x20f56c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F570u;
}
