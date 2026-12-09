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

// Function: sub_00182240
// Address: 0x182240 - 0x1824e8
void sub_00182240_0x182240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182240_0x182240");
#endif

    switch (ctx->pc) {
        case 0x182260u: goto label_182260;
        case 0x1822a8u: goto label_1822a8;
        case 0x1822b4u: goto label_1822b4;
        case 0x1822c0u: goto label_1822c0;
        case 0x1822e0u: goto label_1822e0;
        case 0x182328u: goto label_182328;
        case 0x182370u: goto label_182370;
        case 0x1823b8u: goto label_1823b8;
        case 0x182404u: goto label_182404;
        case 0x182448u: goto label_182448;
        case 0x182488u: goto label_182488;
        case 0x1824bcu: goto label_1824bc;
        default: break;
    }

    ctx->pc = 0x182240u;

    // 0x182240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x182244: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182248: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18224c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18224cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182250: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182254: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x182254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182258: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182258u;
    SET_GPR_U32(ctx, 31, 0x182260u);
    ctx->pc = 0x18225Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182258u;
    // 0x18225c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182258u, 0x182260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182260u;
label_182260:
    // 0x182260: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x182260u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x182264: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x182264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182268: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18226c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18226cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182270: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x182270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x182274: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182278: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182278u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18227c: 0x8062bbe  j           func_18AEF8
    ctx->pc = 0x18227Cu;
    ctx->pc = 0x182280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18227Cu;
    // 0x182280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEF8u, 0x18227Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182284u;
    // 0x182284: 0x0  nop
    ctx->pc = 0x182284u;
    // NOP
    // 0x182288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18228c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18228cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182290: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182294: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182298: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x182298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18229c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18229cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822a0: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x1822A0u;
    SET_GPR_U32(ctx, 31, 0x1822A8u);
    ctx->pc = 0x1822A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1822A0u;
    // 0x1822a4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x1822A0u, 0x1822A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1822A8u;
label_1822a8:
    // 0x1822a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1822a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822ac: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x1822ACu;
    SET_GPR_U32(ctx, 31, 0x1822B4u);
    ctx->pc = 0x1822B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1822ACu;
    // 0x1822b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x1822ACu, 0x1822B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1822B4u;
label_1822b4:
    // 0x1822b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1822b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822b8: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x1822B8u;
    SET_GPR_U32(ctx, 31, 0x1822C0u);
    ctx->pc = 0x1822BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1822B8u;
    // 0x1822bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x1822B8u, 0x1822C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1822C0u;
label_1822c0:
    // 0x1822c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1822c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822c4: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x1822c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x1822c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1822c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1822ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1822d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1822d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1822d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1822d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1822d8: 0x8063332  j           func_18CCC8
    ctx->pc = 0x1822D8u;
    ctx->pc = 0x1822DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1822D8u;
    // 0x1822dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CCC8u, 0x1822D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1822E0u;
label_1822e0:
    // 0x1822e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1822e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1822e4: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1822e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1822e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1822ec: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1822ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822f0: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x1822f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x1822f4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1822f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1822f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1822fc: 0x806333e  j           func_18CCF8
    ctx->pc = 0x1822FCu;
    ctx->pc = 0x182300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1822FCu;
    // 0x182300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CCF8u, 0x1822FCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182304u;
    // 0x182304: 0x0  nop
    ctx->pc = 0x182304u;
    // NOP
    // 0x182308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18230c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18230cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182310: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182318: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18231c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18231cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182320: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182320u;
    SET_GPR_U32(ctx, 31, 0x182328u);
    ctx->pc = 0x182324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182320u;
    // 0x182324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182320u, 0x182328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182328u;
label_182328:
    // 0x182328: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x182328u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x18232c: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x18232cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182330: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182334: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182334u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182338: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x182338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x18233c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18233cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182340: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182340u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182344: 0x8062bc2  j           func_18AF08
    ctx->pc = 0x182344u;
    ctx->pc = 0x182348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182344u;
    // 0x182348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF08u, 0x182344u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18234Cu;
    // 0x18234c: 0x0  nop
    ctx->pc = 0x18234cu;
    // NOP
    // 0x182350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x182354: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182358: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18235c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18235cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182360: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182364: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x182364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182368: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182368u;
    SET_GPR_U32(ctx, 31, 0x182370u);
    ctx->pc = 0x18236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182368u;
    // 0x18236c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182368u, 0x182370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182370u;
label_182370:
    // 0x182370: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x182370u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x182374: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x182374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182378: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18237c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18237cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182380: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x182380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x182384: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182388: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182388u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18238c: 0x8062bc6  j           func_18AF18
    ctx->pc = 0x18238Cu;
    ctx->pc = 0x182390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18238Cu;
    // 0x182390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF18u, 0x18238Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182394u;
    // 0x182394: 0x0  nop
    ctx->pc = 0x182394u;
    // NOP
    // 0x182398: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18239c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18239cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1823a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1823a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1823a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1823a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1823a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1823a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1823ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1823acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1823b0: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x1823B0u;
    SET_GPR_U32(ctx, 31, 0x1823B8u);
    ctx->pc = 0x1823B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1823B0u;
    // 0x1823b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x1823B0u, 0x1823B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1823B8u;
label_1823b8:
    // 0x1823b8: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x1823b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x1823bc: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x1823bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x1823c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1823c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1823c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1823c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1823c8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1823c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1823cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1823ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1823d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1823d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1823d4: 0x8062bda  j           func_18AF68
    ctx->pc = 0x1823D4u;
    ctx->pc = 0x1823D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1823D4u;
    // 0x1823d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF68u, 0x1823D4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1823DCu;
    // 0x1823dc: 0x0  nop
    ctx->pc = 0x1823dcu;
    // NOP
    // 0x1823e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1823e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1823e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1823e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1823e8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x1823e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1823ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1823ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1823f0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1823f0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1823f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1823f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1823f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1823f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1823fc: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x1823FCu;
    SET_GPR_U32(ctx, 31, 0x182404u);
    ctx->pc = 0x182400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1823FCu;
    // 0x182400: 0x108340  sll         $s0, $s0, 13 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x1823FCu, 0x182404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182404u;
label_182404:
    // 0x182404: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x182404u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x182408: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x182408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x18240c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18240cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182410: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x182410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x182414: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182414u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182418: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x182418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18241c: 0x8062bf0  j           func_18AFC0
    ctx->pc = 0x18241Cu;
    ctx->pc = 0x182420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18241Cu;
    // 0x182420: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AFC0u, 0x18241Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182424u;
    // 0x182424: 0x0  nop
    ctx->pc = 0x182424u;
    // NOP
    // 0x182428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18242c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18242cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182430: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182434: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182438: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18243c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18243cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182440: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182440u;
    SET_GPR_U32(ctx, 31, 0x182448u);
    ctx->pc = 0x182444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182440u;
    // 0x182444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182440u, 0x182448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182448u;
label_182448:
    // 0x182448: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x182448u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x18244c: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x18244cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182450: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182454: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182454u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182458: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x182458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x18245c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18245cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182460: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182460u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182464: 0x8062d38  j           func_18B4E0
    ctx->pc = 0x182464u;
    ctx->pc = 0x182468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182464u;
    // 0x182468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B4E0u, 0x182464u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18246Cu;
    // 0x18246c: 0x0  nop
    ctx->pc = 0x18246cu;
    // NOP
    // 0x182470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x182474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182478: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18247c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18247cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x182480: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182480u;
    SET_GPR_U32(ctx, 31, 0x182488u);
    ctx->pc = 0x182484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182480u;
    // 0x182484: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182480u, 0x182488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182488u;
label_182488:
    // 0x182488: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x182488u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x18248c: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x18248cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182490: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x182490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182494: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x182494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x182498: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182498u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18249c: 0x8062d42  j           func_18B508
    ctx->pc = 0x18249Cu;
    ctx->pc = 0x1824A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18249Cu;
    // 0x1824a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B508u, 0x18249Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1824A4u;
    // 0x1824a4: 0x0  nop
    ctx->pc = 0x1824a4u;
    // NOP
    // 0x1824a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1824a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1824ac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1824acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1824b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1824b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1824b4: 0xc063304  jal         func_18CC10
    ctx->pc = 0x1824B4u;
    SET_GPR_U32(ctx, 31, 0x1824BCu);
    ctx->pc = 0x1824B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1824B4u;
    // 0x1824b8: 0x8f849a8c  lw          $a0, -0x6574($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CC10u, 0x1824B4u, 0x1824BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1824BCu;
label_1824bc:
    // 0x1824bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1824bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1824c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1824c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1824c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1824C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1824C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1824C4u;
        // 0x1824c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1824C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1824CCu;
    // 0x1824cc: 0x0  nop
    ctx->pc = 0x1824ccu;
    // NOP
    // 0x1824d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1824d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1824d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1824d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1824d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1824d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1824dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1824dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1824e0: 0x8060748  j           func_181D20
    ctx->pc = 0x1824E0u;
    ctx->pc = 0x1824E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1824E0u;
    // 0x1824e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181D20u, 0x1824E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1824E8u;
}
