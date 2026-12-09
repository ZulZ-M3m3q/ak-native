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

// Function: sub_0017D104
// Address: 0x17d104 - 0x17d2d4
void sub_0017D104_0x17d104(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D104_0x17d104");
#endif

    switch (ctx->pc) {
        case 0x17d13cu: goto label_17d13c;
        case 0x17d15cu: goto label_17d15c;
        case 0x17d170u: goto label_17d170;
        case 0x17d17cu: goto label_17d17c;
        case 0x17d18cu: goto label_17d18c;
        case 0x17d1a0u: goto label_17d1a0;
        case 0x17d1bcu: goto label_17d1bc;
        case 0x17d1d0u: goto label_17d1d0;
        case 0x17d1f4u: goto label_17d1f4;
        case 0x17d218u: goto label_17d218;
        case 0x17d23cu: goto label_17d23c;
        case 0x17d250u: goto label_17d250;
        case 0x17d26cu: goto label_17d26c;
        case 0x17d288u: goto label_17d288;
        case 0x17d2a0u: goto label_17d2a0;
        case 0x17d2a8u: goto label_17d2a8;
        case 0x17d2bcu: goto label_17d2bc;
        default: break;
    }

    ctx->pc = 0x17d104u;

    // 0x17d104: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17d104u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17d108: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17d108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17d10c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17d10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17d110: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17d110u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d114: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17d114u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17d118: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d11c: 0x8dee43cc  lw          $t6, 0x43CC($t7)
    ctx->pc = 0x17d11cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17d120: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d120u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d124: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x17D124u;
    {
        const bool branch_taken_0x17d124 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d124) {
            ctx->pc = 0x17D148u;
            goto label_17d148;
        }
    }
    ctx->pc = 0x17D12Cu;
    // 0x17d12c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d12cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d130: 0x8de443cc  lw          $a0, 0x43CC($t7)
    ctx->pc = 0x17d130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17d134: 0xc060968  jal         func_1825A0
    ctx->pc = 0x17D134u;
    SET_GPR_U32(ctx, 31, 0x17D13Cu);
    ctx->pc = 0x1825A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825A0u, 0x17D134u, 0x17D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D13Cu;
label_17d13c:
    // 0x17d13c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d13cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d140: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d144: 0xadcf43cc  sw          $t7, 0x43CC($t6)
    ctx->pc = 0x17d144u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17356), GPR_U32(ctx, 15));
label_17d148:
    // 0x17d148: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17d148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17d14c: 0x2484fe98  addiu       $a0, $a0, -0x168
    ctx->pc = 0x17d14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966936));
    // 0x17d150: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17d150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d154: 0xc068cde  jal         func_1A3378
    ctx->pc = 0x17D154u;
    SET_GPR_U32(ctx, 31, 0x17D15Cu);
    ctx->pc = 0x1A3378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3378u, 0x17D154u, 0x17D15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D15Cu;
label_17d15c:
    // 0x17d15c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17d15cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17d160: 0x2484fed8  addiu       $a0, $a0, -0x128
    ctx->pc = 0x17d160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967000));
    // 0x17d164: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17d164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d168: 0xc068cd4  jal         func_1A3350
    ctx->pc = 0x17D168u;
    SET_GPR_U32(ctx, 31, 0x17D170u);
    ctx->pc = 0x1A3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3350u, 0x17D168u, 0x17D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D170u;
label_17d170:
    // 0x17d170: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17d170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d174: 0xc07789e  jal         func_1DE278
    ctx->pc = 0x17D174u;
    SET_GPR_U32(ctx, 31, 0x17D17Cu);
    ctx->pc = 0x1DE278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE278u, 0x17D174u, 0x17D17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D17Cu;
label_17d17c:
    // 0x17d17c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d17cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d180: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17d180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17d184: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17d184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x17d188: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17d188u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_17d18c:
    // 0x17d18c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17d18cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17d190: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D190u;
    {
        const bool branch_taken_0x17d190 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x17d190) {
            ctx->pc = 0x17D1A0u;
            goto label_17d1a0;
        }
    }
    ctx->pc = 0x17D198u;
    // 0x17d198: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17D198u;
    {
        const bool branch_taken_0x17d198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d198) {
            ctx->pc = 0x17D1D0u;
            goto label_17d1d0;
        }
    }
    ctx->pc = 0x17D1A0u;
label_17d1a0:
    // 0x17d1a0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d1a4: 0x8dee0068  lw          $t6, 0x68($t7)
    ctx->pc = 0x17d1a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x17d1a8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17d1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17d1ac: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17d1acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17d1b0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d1b4: 0xc065afc  jal         func_196BF0
    ctx->pc = 0x17D1B4u;
    SET_GPR_U32(ctx, 31, 0x17D1BCu);
    ctx->pc = 0x196BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196BF0u, 0x17D1B4u, 0x17D1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D1BCu;
label_17d1bc:
    // 0x17d1bc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17d1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17d1c0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17d1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x17d1c4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17d1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17d1c8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x17D1C8u;
    {
        const bool branch_taken_0x17d1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d1c8) {
            ctx->pc = 0x17D18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d18c;
        }
    }
    ctx->pc = 0x17D1D0u;
label_17d1d0:
    // 0x17d1d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d1d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d1d4: 0x8dee43c8  lw          $t6, 0x43C8($t7)
    ctx->pc = 0x17d1d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17d1d8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d1dc: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D1DCu;
    {
        const bool branch_taken_0x17d1dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d1dc) {
            ctx->pc = 0x17D1F4u;
            goto label_17d1f4;
        }
    }
    ctx->pc = 0x17D1E4u;
    // 0x17d1e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d1e8: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17d1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17d1ec: 0xc08290c  jal         func_20A430
    ctx->pc = 0x17D1ECu;
    SET_GPR_U32(ctx, 31, 0x17D1F4u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x17D1ECu, 0x17D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D1F4u;
label_17d1f4:
    // 0x17d1f4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d1f8: 0x8dee4194  lw          $t6, 0x4194($t7)
    ctx->pc = 0x17d1f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
    // 0x17d1fc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d200: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D200u;
    {
        const bool branch_taken_0x17d200 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d200) {
            ctx->pc = 0x17D218u;
            goto label_17d218;
        }
    }
    ctx->pc = 0x17D208u;
    // 0x17d208: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d20c: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17d20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
    // 0x17d210: 0xc08290c  jal         func_20A430
    ctx->pc = 0x17D210u;
    SET_GPR_U32(ctx, 31, 0x17D218u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x17D210u, 0x17D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D218u;
label_17d218:
    // 0x17d218: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d21c: 0x8dee4190  lw          $t6, 0x4190($t7)
    ctx->pc = 0x17d21cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17d220: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d224: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D224u;
    {
        const bool branch_taken_0x17d224 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d224) {
            ctx->pc = 0x17D23Cu;
            goto label_17d23c;
        }
    }
    ctx->pc = 0x17D22Cu;
    // 0x17d22c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d22cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d230: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17d230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17d234: 0xc08290c  jal         func_20A430
    ctx->pc = 0x17D234u;
    SET_GPR_U32(ctx, 31, 0x17D23Cu);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x17D234u, 0x17D23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D23Cu;
label_17d23c:
    // 0x17d23c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d23cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d240: 0x25ef43cc  addiu       $t7, $t7, 0x43CC
    ctx->pc = 0x17d240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17356));
    // 0x17d244: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d248: 0xc092858  jal         func_24A160
    ctx->pc = 0x17D248u;
    SET_GPR_U32(ctx, 31, 0x17D250u);
    ctx->pc = 0x24A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A160u, 0x17D248u, 0x17D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D250u;
label_17d250:
    // 0x17d250: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d250u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d254: 0x240fbf00  addiu       $t7, $zero, -0x4100
    ctx->pc = 0x17d254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950656));
    // 0x17d258: 0x11cf0013  beq         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x17D258u;
    {
        const bool branch_taken_0x17d258 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d258) {
            ctx->pc = 0x17D2A8u;
            goto label_17d2a8;
        }
    }
    ctx->pc = 0x17D260u;
    // 0x17d260: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d264: 0x25ef4190  addiu       $t7, $t7, 0x4190
    ctx->pc = 0x17d264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16784));
    // 0x17d268: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17d268u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17d26c:
    // 0x17d26c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d26cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d270: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17d270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
    // 0x17d274: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17d274u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17d278: 0x15ee0003  bne         $t7, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D278u;
    {
        const bool branch_taken_0x17d278 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x17d278) {
            ctx->pc = 0x17D288u;
            goto label_17d288;
        }
    }
    ctx->pc = 0x17D280u;
    // 0x17d280: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17D280u;
    {
        const bool branch_taken_0x17d280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d280) {
            ctx->pc = 0x17D2A8u;
            goto label_17d2a8;
        }
    }
    ctx->pc = 0x17D288u;
label_17d288:
    // 0x17d288: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17d288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17d28c: 0x25efffdc  addiu       $t7, $t7, -0x24
    ctx->pc = 0x17d28cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967260));
    // 0x17d290: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17d290u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x17d294: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x17d294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17d298: 0xc0924f1  jal         func_2493C4
    ctx->pc = 0x17D298u;
    SET_GPR_U32(ctx, 31, 0x17D2A0u);
    ctx->pc = 0x2493C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2493C4u, 0x17D298u, 0x17D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D2A0u;
label_17d2a0:
    // 0x17d2a0: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x17D2A0u;
    {
        const bool branch_taken_0x17d2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d2a0) {
            ctx->pc = 0x17D26Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d26c;
        }
    }
    ctx->pc = 0x17D2A8u;
label_17d2a8:
    // 0x17d2a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d2ac: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17d2acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17d2b0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d2b4: 0xc0924f1  jal         func_2493C4
    ctx->pc = 0x17D2B4u;
    SET_GPR_U32(ctx, 31, 0x17D2BCu);
    ctx->pc = 0x2493C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2493C4u, 0x17D2B4u, 0x17D2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D2BCu;
label_17d2bc:
    // 0x17d2bc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17d2bcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d2c0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17d2c0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d2c4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17d2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17d2c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17d2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17d2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x17D2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D2D4u;
}
