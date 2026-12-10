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

// Function: sub_0020D720
// Address: 0x20d720 - 0x20e070
void sub_0020D720_0x20d720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D720_0x20d720");
#endif

    switch (ctx->pc) {
        case 0x20d75cu: goto label_20d75c;
        case 0x20d764u: goto label_20d764;
        case 0x20d798u: goto label_20d798;
        case 0x20d7b4u: goto label_20d7b4;
        case 0x20d7c0u: goto label_20d7c0;
        case 0x20d7e4u: goto label_20d7e4;
        case 0x20d810u: goto label_20d810;
        case 0x20d84cu: goto label_20d84c;
        case 0x20d8a4u: goto label_20d8a4;
        case 0x20d8bcu: goto label_20d8bc;
        case 0x20d8dcu: goto label_20d8dc;
        case 0x20d8f0u: goto label_20d8f0;
        case 0x20d92cu: goto label_20d92c;
        case 0x20d954u: goto label_20d954;
        case 0x20d978u: goto label_20d978;
        case 0x20d990u: goto label_20d990;
        case 0x20d9a0u: goto label_20d9a0;
        case 0x20d9dcu: goto label_20d9dc;
        case 0x20da04u: goto label_20da04;
        case 0x20da18u: goto label_20da18;
        case 0x20da20u: goto label_20da20;
        case 0x20da28u: goto label_20da28;
        case 0x20da30u: goto label_20da30;
        case 0x20db04u: goto label_20db04;
        case 0x20db14u: goto label_20db14;
        case 0x20db20u: goto label_20db20;
        case 0x20db2cu: goto label_20db2c;
        case 0x20db40u: goto label_20db40;
        case 0x20db68u: goto label_20db68;
        case 0x20db90u: goto label_20db90;
        case 0x20dbb4u: goto label_20dbb4;
        case 0x20dbc0u: goto label_20dbc0;
        case 0x20dbe4u: goto label_20dbe4;
        case 0x20dc0cu: goto label_20dc0c;
        case 0x20dc1cu: goto label_20dc1c;
        case 0x20dc9cu: goto label_20dc9c;
        case 0x20dcf4u: goto label_20dcf4;
        case 0x20dd0cu: goto label_20dd0c;
        case 0x20dd2cu: goto label_20dd2c;
        case 0x20dd40u: goto label_20dd40;
        case 0x20dd74u: goto label_20dd74;
        case 0x20dd7cu: goto label_20dd7c;
        case 0x20dda4u: goto label_20dda4;
        case 0x20ddc8u: goto label_20ddc8;
        case 0x20dde0u: goto label_20dde0;
        case 0x20ddf0u: goto label_20ddf0;
        case 0x20de2cu: goto label_20de2c;
        case 0x20de54u: goto label_20de54;
        case 0x20de68u: goto label_20de68;
        case 0x20de70u: goto label_20de70;
        case 0x20de78u: goto label_20de78;
        case 0x20de80u: goto label_20de80;
        case 0x20df54u: goto label_20df54;
        case 0x20df64u: goto label_20df64;
        case 0x20df70u: goto label_20df70;
        case 0x20df7cu: goto label_20df7c;
        case 0x20df90u: goto label_20df90;
        case 0x20dfc0u: goto label_20dfc0;
        case 0x20e030u: goto label_20e030;
        case 0x20e040u: goto label_20e040;
        case 0x20e048u: goto label_20e048;
        case 0x20e054u: goto label_20e054;
        default: break;
    }

    ctx->pc = 0x20d720u;

    // 0x20d720: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20d720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20d724: 0x8085280  j           func_214A00
    ctx->pc = 0x20D724u;
    ctx->pc = 0x20D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D724u;
    // 0x20d728: 0x24a5be10  addiu       $a1, $a1, -0x41F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214A00u, 0x20D724u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20D72Cu;
    // 0x20d72c: 0x0  nop
    ctx->pc = 0x20d72cu;
    // NOP
    // 0x20d730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20d730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20d734: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d738: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20d738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20d73c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x20d73cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d740: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20d740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20d744: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x20d744u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d748: 0x8c637c50  lw          $v1, 0x7C50($v1)
    ctx->pc = 0x20d748u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517C50u));
    // 0x20d74c: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x20d74cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x20d750: 0x26107c50  addiu       $s0, $s0, 0x7C50
    ctx->pc = 0x20d750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31824));
    // 0x20d754: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D754u;
    {
        const bool branch_taken_0x20d754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D754u;
        // 0x20d758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d754) {
            ctx->pc = 0x20D764u;
            goto label_20d764;
        }
    }
    ctx->pc = 0x20D75Cu;
label_20d75c:
    // 0x20d75c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x20D75Cu;
    {
        const bool branch_taken_0x20d75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D75Cu;
        // 0x20d760: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d75c) {
            ctx->pc = 0x20D7B4u;
            goto label_20d7b4;
        }
    }
    ctx->pc = 0x20D764u;
label_20d764:
    // 0x20d764: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D764u;
    {
        const bool branch_taken_0x20d764 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d764) {
            ctx->pc = 0x20D778u;
            goto label_20d778;
        }
    }
    ctx->pc = 0x20D76Cu;
    // 0x20d76c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x20d76cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x20d770: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x20d770u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x20d774: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20d774u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_20d778:
    // 0x20d778: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x20d778u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x20d77c: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x20d77cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x20d780: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x20d780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x20d784: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x20d784u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x20d788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20d788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d78c: 0x24a5d720  addiu       $a1, $a1, -0x28E0
    ctx->pc = 0x20d78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956832));
    // 0x20d790: 0xc085264  jal         func_214990
    ctx->pc = 0x20D790u;
    SET_GPR_U32(ctx, 31, 0x20D798u);
    ctx->pc = 0x20D794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D790u;
    // 0x20d794: 0x254abe10  addiu       $t2, $t2, -0x41F0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294950416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214990u, 0x20D790u, 0x20D798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D798u;
label_20d798:
    // 0x20d798: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d79c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x20d79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x20d7a0: 0x24427600  addiu       $v0, $v0, 0x7600
    ctx->pc = 0x20d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30208));
    // 0x20d7a4: 0xae0300c0  sw          $v1, 0xC0($s0)
    ctx->pc = 0x20d7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 3));
    // 0x20d7a8: 0xae0200bc  sw          $v0, 0xBC($s0)
    ctx->pc = 0x20d7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 2));
    // 0x20d7ac: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x20D7ACu;
    {
        const bool branch_taken_0x20d7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D7ACu;
        // 0x20d7b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d7ac) {
            ctx->pc = 0x20D75Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d75c;
        }
    }
    ctx->pc = 0x20D7B4u;
label_20d7b4:
    // 0x20d7b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20d7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20D7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D7B8u;
        // 0x20d7bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D7C0u;
label_20d7c0:
    // 0x20d7c0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d7c4: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20d7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20d7c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d7cc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D7CCu;
    {
        const bool branch_taken_0x20d7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x20D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D7CCu;
        // 0x20d7d0: 0x8c8500b0  lw          $a1, 0xB0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d7cc) {
            ctx->pc = 0x20D7E4u;
            goto label_20d7e4;
        }
    }
    ctx->pc = 0x20D7D4u;
    // 0x20d7d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d7d8: 0x8c427564  lw          $v0, 0x7564($v0)
    ctx->pc = 0x20d7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517564u));
    // 0x20d7dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20D7DCu;
    {
        const bool branch_taken_0x20d7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D7DCu;
        // 0x20d7e0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d7dc) {
            ctx->pc = 0x20D7E8u;
            goto label_20d7e8;
        }
    }
    ctx->pc = 0x20D7E4u;
label_20d7e4:
    // 0x20d7e4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x20d7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_20d7e8:
    // 0x20d7e8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d7ec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d7f0: 0xac407564  sw          $zero, 0x7564($v0)
    ctx->pc = 0x20d7f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
    // 0x20d7f4: 0xac607560  sw          $zero, 0x7560($v1)
    ctx->pc = 0x20d7f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20d7f8: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x20d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x20d7fc: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x20d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x20d800: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x20d800u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x20d804: 0x8c8300c0  lw          $v1, 0xC0($a0)
    ctx->pc = 0x20d804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x20d808: 0x3e00008  jr          $ra
    ctx->pc = 0x20D808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D808u;
        // 0x20d80c: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D810u;
label_20d810:
    // 0x20d810: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20d810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20d814: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x20d814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x20d818: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20d818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20d81c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20d81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20d820: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20d820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20d824: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20d824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20d828: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20d828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20d82c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20d82cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d830: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20d830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20d834: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20d834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d838: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20d838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20d83c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x20d83cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d840: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20d840u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20d844: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20D844u;
    SET_GPR_U32(ctx, 31, 0x20D84Cu);
    ctx->pc = 0x20D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D844u;
    // 0x20d848: 0x2610d7c0  addiu       $s0, $s0, -0x2840 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20D844u, 0x20D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D84Cu;
label_20d84c:
    // 0x20d84c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20d84cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d850: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20d850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20d854: 0x1642007f  bne         $s2, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x20D854u;
    {
        const bool branch_taken_0x20d854 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20d854) {
            ctx->pc = 0x20DA54u;
            goto label_20da54;
        }
    }
    ctx->pc = 0x20D85Cu;
    // 0x20d85c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d860: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20d860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20d864: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20d864u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20d868: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20d868u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d86c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20d86cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20d870: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20d870u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20d874: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20d874u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20d878: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D878u;
    {
        const bool branch_taken_0x20d878 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D878u;
        // 0x20d87c: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d878) {
            ctx->pc = 0x20D888u;
            goto label_20d888;
        }
    }
    ctx->pc = 0x20D880u;
    // 0x20d880: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d884: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20d884u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20d888:
    // 0x20d888: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d88c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d890: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20d890u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20d894: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x20D894u;
    {
        const bool branch_taken_0x20d894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D894u;
        // 0x20d898: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d894) {
            ctx->pc = 0x20D978u;
            goto label_20d978;
        }
    }
    ctx->pc = 0x20D89Cu;
    // 0x20d89c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x20D89Cu;
    {
        const bool branch_taken_0x20d89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D89Cu;
        // 0x20d8a0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d89c) {
            ctx->pc = 0x20D978u;
            goto label_20d978;
        }
    }
    ctx->pc = 0x20D8A4u;
label_20d8a4:
    // 0x20d8a4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20d8a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20d8a8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20D8A8u;
    {
        const bool branch_taken_0x20d8a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d8a8) {
            ctx->pc = 0x20D8F0u;
            goto label_20d8f0;
        }
    }
    ctx->pc = 0x20D8B0u;
    // 0x20d8b0: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20d8b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20d8b4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20D8B4u;
    {
        const bool branch_taken_0x20d8b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D8B4u;
        // 0x20d8b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d8b4) {
            ctx->pc = 0x20D8F0u;
            goto label_20d8f0;
        }
    }
    ctx->pc = 0x20D8BCu;
label_20d8bc:
    // 0x20d8bc: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20d8bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20d8c0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20D8C0u;
    {
        const bool branch_taken_0x20d8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d8c0) {
            ctx->pc = 0x20D8DCu;
            goto label_20d8dc;
        }
    }
    ctx->pc = 0x20D8C8u;
    // 0x20d8c8: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20d8c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20d8cc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D8CCu;
    {
        const bool branch_taken_0x20d8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20d8cc) {
            ctx->pc = 0x20D8DCu;
            goto label_20d8dc;
        }
    }
    ctx->pc = 0x20D8D4u;
    // 0x20d8d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20D8D4u;
    {
        const bool branch_taken_0x20d8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D8D4u;
        // 0x20d8d8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d8d4) {
            ctx->pc = 0x20D8F0u;
            goto label_20d8f0;
        }
    }
    ctx->pc = 0x20D8DCu;
label_20d8dc:
    // 0x20d8dc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20d8dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20d8e0: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20d8e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20d8e4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20D8E4u;
    {
        const bool branch_taken_0x20d8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D8E4u;
        // 0x20d8e8: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d8e4) {
            ctx->pc = 0x20D8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d8bc;
        }
    }
    ctx->pc = 0x20D8ECu;
    // 0x20d8ec: 0x0  nop
    ctx->pc = 0x20d8ecu;
    // NOP
label_20d8f0:
    // 0x20d8f0: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20d8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20d8f4: 0x4a00026  bltz        $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20D8F4u;
    {
        const bool branch_taken_0x20d8f4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D8F4u;
        // 0x20d8f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d8f4) {
            ctx->pc = 0x20D990u;
            goto label_20d990;
        }
    }
    ctx->pc = 0x20D8FCu;
    // 0x20d8fc: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x20d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x20d900: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20D900u;
    {
        const bool branch_taken_0x20d900 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d900) {
            ctx->pc = 0x20D904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D900u;
            // 0x20d904: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D92Cu;
            goto label_20d92c;
        }
    }
    ctx->pc = 0x20D908u;
    // 0x20d908: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d90c: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20d910: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20D910u;
    {
        const bool branch_taken_0x20d910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D910u;
        // 0x20d914: 0x2411ff86  addiu       $s1, $zero, -0x7A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967174));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d910) {
            ctx->pc = 0x20D92Cu;
            goto label_20d92c;
        }
    }
    ctx->pc = 0x20D918u;
    // 0x20d918: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d91c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d920: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20d920u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20d924: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d928: 0xac517564  sw          $s1, 0x7564($v0)
    ctx->pc = 0x20d928u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
label_20d92c:
    // 0x20d92c: 0x12200049  beqz        $s1, . + 4 + (0x49 << 2)
    ctx->pc = 0x20D92Cu;
    {
        const bool branch_taken_0x20d92c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d92c) {
            ctx->pc = 0x20DA54u;
            goto label_20da54;
        }
    }
    ctx->pc = 0x20D934u;
    // 0x20d934: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x20d934u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x20d938: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20d938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d93c: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20d93cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20d940: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20d940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20d944: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20d944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20d948: 0x10640037  beq         $v1, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x20D948u;
    {
        const bool branch_taken_0x20d948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D948u;
        // 0x20d94c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d948) {
            ctx->pc = 0x20DA28u;
            goto label_20da28;
        }
    }
    ctx->pc = 0x20D950u;
    // 0x20d950: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20d950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20d954:
    // 0x20d954: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20d954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20d958: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20d958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20d95c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20d960: 0x0  nop
    ctx->pc = 0x20d960u;
    // NOP
    // 0x20d964: 0x0  nop
    ctx->pc = 0x20d964u;
    // NOP
    // 0x20d968: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20D968u;
    {
        const bool branch_taken_0x20d968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20d968) {
            ctx->pc = 0x20D954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d954;
        }
    }
    ctx->pc = 0x20D970u;
    // 0x20d970: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x20D970u;
    {
        const bool branch_taken_0x20d970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d970) {
            ctx->pc = 0x20DA28u;
            goto label_20da28;
        }
    }
    ctx->pc = 0x20D978u;
label_20d978:
    // 0x20d978: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20d978u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20d97c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20d980: 0x10a2ffdb  beq         $a1, $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x20D980u;
    {
        const bool branch_taken_0x20d980 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d980) {
            ctx->pc = 0x20D8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d8f0;
        }
    }
    ctx->pc = 0x20D988u;
    // 0x20d988: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x20D988u;
    {
        const bool branch_taken_0x20d988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D988u;
        // 0x20d98c: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d988) {
            ctx->pc = 0x20D8A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d8a4;
        }
    }
    ctx->pc = 0x20D990u;
label_20d990:
    // 0x20d990: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20D990u;
    {
        const bool branch_taken_0x20d990 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D990u;
        // 0x20d994: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d990) {
            ctx->pc = 0x20DA04u;
            goto label_20da04;
        }
    }
    ctx->pc = 0x20D998u;
    // 0x20d998: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x20D998u;
    {
        const bool branch_taken_0x20d998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D998u;
        // 0x20d99c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d998) {
            ctx->pc = 0x20DA04u;
            goto label_20da04;
        }
    }
    ctx->pc = 0x20D9A0u;
label_20d9a0:
    // 0x20d9a0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20d9a4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20d9a8: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20d9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20d9ac: 0x2463bde0  addiu       $v1, $v1, -0x4220
    ctx->pc = 0x20d9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950368));
    // 0x20d9b0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20d9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20d9b4: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20d9b8: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20d9b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20d9bc: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20D9BCu;
    {
        const bool branch_taken_0x20d9bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d9bc) {
            ctx->pc = 0x20DA18u;
            goto label_20da18;
        }
    }
    ctx->pc = 0x20D9C4u;
    // 0x20d9c4: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20d9c8: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x20D9C8u;
    {
        const bool branch_taken_0x20d9c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d9c8) {
            ctx->pc = 0x20DA18u;
            goto label_20da18;
        }
    }
    ctx->pc = 0x20D9D0u;
    // 0x20d9d0: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20d9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20d9d4: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20D9D4u;
    {
        const bool branch_taken_0x20d9d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d9d4) {
            ctx->pc = 0x20DA18u;
            goto label_20da18;
        }
    }
    ctx->pc = 0x20D9DCu;
label_20d9dc:
    // 0x20d9dc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d9e0: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20d9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20d9e4: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x20D9E4u;
    {
        const bool branch_taken_0x20d9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d9e4) {
            ctx->pc = 0x20D92Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d92c;
        }
    }
    ctx->pc = 0x20D9ECu;
    // 0x20d9ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d9f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d9f4: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20d9f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20d9f8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d9fc: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x20D9FCu;
    {
        const bool branch_taken_0x20d9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D9FCu;
        // 0x20da00: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d9fc) {
            ctx->pc = 0x20D92Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d92c;
        }
    }
    ctx->pc = 0x20DA04u;
label_20da04:
    // 0x20da04: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20da04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20da08: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x20DA08u;
    {
        const bool branch_taken_0x20da08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20da08) {
            ctx->pc = 0x20D9A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d9a0;
        }
    }
    ctx->pc = 0x20DA10u;
    // 0x20da10: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x20DA10u;
    {
        const bool branch_taken_0x20da10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DA10u;
        // 0x20da14: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20da10) {
            ctx->pc = 0x20D9A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d9a0;
        }
    }
    ctx->pc = 0x20DA18u;
label_20da18:
    // 0x20da18: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20DA18u;
    SET_GPR_U32(ctx, 31, 0x20DA20u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20DA18u, 0x20DA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DA20u;
label_20da20:
    // 0x20da20: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x20DA20u;
    {
        const bool branch_taken_0x20da20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20da20) {
            ctx->pc = 0x20D9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d9dc;
        }
    }
    ctx->pc = 0x20DA28u;
label_20da28:
    // 0x20da28: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20DA28u;
    {
        const bool branch_taken_0x20da28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20da28) {
            ctx->pc = 0x20DA50u;
            goto label_20da50;
        }
    }
    ctx->pc = 0x20DA30u;
label_20da30:
    // 0x20da30: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20da30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20da34: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20da34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20da38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20da38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20da3c: 0x0  nop
    ctx->pc = 0x20da3cu;
    // NOP
    // 0x20da40: 0x0  nop
    ctx->pc = 0x20da40u;
    // NOP
    // 0x20da44: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20DA44u;
    {
        const bool branch_taken_0x20da44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20da44) {
            ctx->pc = 0x20DA30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20da30;
        }
    }
    ctx->pc = 0x20DA4Cu;
    // 0x20da4c: 0x0  nop
    ctx->pc = 0x20da4cu;
    // NOP
label_20da50:
    // 0x20da50: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20da50u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20da54:
    // 0x20da54: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20da54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20da58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20da58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20da5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20da5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20da60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20da60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20da64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20da64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20da68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20da68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20da6c: 0x3e00008  jr          $ra
    ctx->pc = 0x20DA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DA6Cu;
        // 0x20da70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DA74u;
    // 0x20da74: 0x0  nop
    ctx->pc = 0x20da74u;
    // NOP
    // 0x20da78: 0x0  nop
    ctx->pc = 0x20da78u;
    // NOP
    // 0x20da7c: 0x0  nop
    ctx->pc = 0x20da7cu;
    // NOP
    // 0x20da80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20da80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20da84: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x20da84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x20da88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20da88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20da8c: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x20da8cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x20da90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20da90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20da94: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x20da94u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x20da98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20da98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20da9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20da9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20daa0: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x20daa0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20daa4: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x20daa4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x20daa8: 0x848f000c  lh          $t7, 0xC($a0)
    ctx->pc = 0x20daa8u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20daac: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x20daacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x20dab0: 0x8c9000c4  lw          $s0, 0xC4($a0)
    ctx->pc = 0x20dab0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x20dab4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20dab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20dab8: 0x8c8900c0  lw          $t1, 0xC0($a0)
    ctx->pc = 0x20dab8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x20dabc: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x20dabcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20dac0: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x20dac0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20dac4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20dac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dac8: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x20dac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20dacc: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20daccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20dad0: 0xada07c28  sw          $zero, 0x7C28($t5)
    ctx->pc = 0x20dad0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20dad4: 0xad8f7c2c  sw          $t7, 0x7C2C($t4)
    ctx->pc = 0x20dad4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20dad8: 0xad657c30  sw          $a1, 0x7C30($t3)
    ctx->pc = 0x20dad8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20dadc: 0xad467c34  sw          $a2, 0x7C34($t2)
    ctx->pc = 0x20dadcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x20dae0: 0xad077c38  sw          $a3, 0x7C38($t0)
    ctx->pc = 0x20dae0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x20dae4: 0xac907c3c  sw          $s0, 0x7C3C($a0)
    ctx->pc = 0x20dae4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C3Cu, _value); } while (0);
    // 0x20dae8: 0x11ee0006  beq         $t7, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x20DAE8u;
    {
        const bool branch_taken_0x20dae8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x20DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DAE8u;
        // 0x20daec: 0xac697c40  sw          $t1, 0x7C40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31808), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dae8) {
            ctx->pc = 0x20DB04u;
            goto label_20db04;
        }
    }
    ctx->pc = 0x20DAF0u;
    // 0x20daf0: 0x10ae0004  beq         $a1, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x20DAF0u;
    {
        const bool branch_taken_0x20daf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        if (branch_taken_0x20daf0) {
            ctx->pc = 0x20DB04u;
            goto label_20db04;
        }
    }
    ctx->pc = 0x20DAF8u;
    // 0x20daf8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x20daf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dafc: 0xc04584a  jal         func_116128
    ctx->pc = 0x20DAFCu;
    SET_GPR_U32(ctx, 31, 0x20DB04u);
    ctx->pc = 0x20DB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DAFCu;
    // 0x20db00: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116128u, 0x20DAFCu, 0x20DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DB04u;
label_20db04:
    // 0x20db04: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20db04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20db08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20db08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20db0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20DB0Cu;
    {
        const bool branch_taken_0x20db0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB0Cu;
        // 0x20db10: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db0c) {
            ctx->pc = 0x20DB20u;
            goto label_20db20;
        }
    }
    ctx->pc = 0x20DB14u;
label_20db14:
    // 0x20db14: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x20db14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x20db18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20DB18u;
    {
        const bool branch_taken_0x20db18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB18u;
        // 0x20db1c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db18) {
            ctx->pc = 0x20DB2Cu;
            goto label_20db2c;
        }
    }
    ctx->pc = 0x20DB20u;
label_20db20:
    // 0x20db20: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x20db20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x20db24: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x20DB24u;
    {
        const bool branch_taken_0x20db24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB24u;
        // 0x20db28: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db24) {
            ctx->pc = 0x20DB14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20db14;
        }
    }
    ctx->pc = 0x20DB2Cu;
label_20db2c:
    // 0x20db2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20db2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20db30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20db30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20db34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20db34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20db38: 0x3e00008  jr          $ra
    ctx->pc = 0x20DB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB38u;
        // 0x20db3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DB40u;
label_20db40:
    // 0x20db40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20db40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20db44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20db44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20db48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20db48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20db4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20db4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20db50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20db50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20db54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20db54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20db58: 0x8c92001c  lw          $s2, 0x1C($a0)
    ctx->pc = 0x20db58u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x20db5c: 0x16400015  bnez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x20DB5Cu;
    {
        const bool branch_taken_0x20db5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB5Cu;
        // 0x20db60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db5c) {
            ctx->pc = 0x20DBB4u;
            goto label_20dbb4;
        }
    }
    ctx->pc = 0x20DB64u;
    // 0x20db64: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x20db64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20db68:
    // 0x20db68: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x20DB68u;
    {
        const bool branch_taken_0x20db68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB68u;
        // 0x20db6c: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db68) {
            ctx->pc = 0x20DC3Cu;
            goto label_20dc3c;
        }
    }
    ctx->pc = 0x20DB70u;
    // 0x20db70: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x20db70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
    // 0x20db74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20db74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20db78: 0x8e2600a8  lw          $a2, 0xA8($s1)
    ctx->pc = 0x20db78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x20db7c: 0x8e2300ac  lw          $v1, 0xAC($s1)
    ctx->pc = 0x20db7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x20db80: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20db80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20db84: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x20DB84u;
    {
        const bool branch_taken_0x20db84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20DB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB84u;
        // 0x20db88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db84) {
            ctx->pc = 0x20DC0Cu;
            goto label_20dc0c;
        }
    }
    ctx->pc = 0x20DB8Cu;
    // 0x20db8c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20db8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20db90:
    // 0x20db90: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20db90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20db94: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20db94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20db98: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20db98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20db9c: 0x0  nop
    ctx->pc = 0x20db9cu;
    // NOP
    // 0x20dba0: 0x0  nop
    ctx->pc = 0x20dba0u;
    // NOP
    // 0x20dba4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20DBA4u;
    {
        const bool branch_taken_0x20dba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20dba4) {
            ctx->pc = 0x20DB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20db90;
        }
    }
    ctx->pc = 0x20DBACu;
    // 0x20dbac: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x20DBACu;
    {
        const bool branch_taken_0x20dbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dbac) {
            ctx->pc = 0x20DC0Cu;
            goto label_20dc0c;
        }
    }
    ctx->pc = 0x20DBB4u;
label_20dbb4:
    // 0x20dbb4: 0x122980  sll         $a1, $s2, 6
    ctx->pc = 0x20dbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x20dbb8: 0xc053d0c  jal         func_14F430
    ctx->pc = 0x20DBB8u;
    SET_GPR_U32(ctx, 31, 0x20DBC0u);
    ctx->pc = 0x20DBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DBB8u;
    // 0x20dbbc: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F430u, 0x20DBB8u, 0x20DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DBC0u;
label_20dbc0:
    // 0x20dbc0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20DBC0u;
    {
        const bool branch_taken_0x20dbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dbc0) {
            ctx->pc = 0x20DBE4u;
            goto label_20dbe4;
        }
    }
    ctx->pc = 0x20DBC8u;
    // 0x20dbc8: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x20dbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
    // 0x20dbcc: 0xae3200c4  sw          $s2, 0xC4($s1)
    ctx->pc = 0x20dbccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 18));
    // 0x20dbd0: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x20dbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x20dbd4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x20dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x20dbd8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x20dbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x20dbdc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x20DBDCu;
    {
        const bool branch_taken_0x20dbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DBDCu;
        // 0x20dbe0: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dbdc) {
            ctx->pc = 0x20DB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20db68;
        }
    }
    ctx->pc = 0x20DBE4u;
label_20dbe4:
    // 0x20dbe4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20dbe8: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20dbec: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x20DBECu;
    {
        const bool branch_taken_0x20dbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DBECu;
        // 0x20dbf0: 0x2410ff86  addiu       $s0, $zero, -0x7A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967174));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dbec) {
            ctx->pc = 0x20DB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20db68;
        }
    }
    ctx->pc = 0x20DBF4u;
    // 0x20dbf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20dbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20dbf8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20dbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20dbfc: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20dbfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20dc00: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20dc04: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x20DC04u;
    {
        const bool branch_taken_0x20dc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC04u;
        // 0x20dc08: 0xac507564  sw          $s0, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dc04) {
            ctx->pc = 0x20DB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20db68;
        }
    }
    ctx->pc = 0x20DC0Cu;
label_20dc0c:
    // 0x20dc0c: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20dc10: 0x2463d7c0  addiu       $v1, $v1, -0x2840
    ctx->pc = 0x20dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956992));
    // 0x20dc14: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20DC14u;
    {
        const bool branch_taken_0x20dc14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20dc14) {
            ctx->pc = 0x20DC38u;
            goto label_20dc38;
        }
    }
    ctx->pc = 0x20DC1Cu;
label_20dc1c:
    // 0x20dc1c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20dc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20dc20: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20dc20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20dc24: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20dc28: 0x0  nop
    ctx->pc = 0x20dc28u;
    // NOP
    // 0x20dc2c: 0x0  nop
    ctx->pc = 0x20dc2cu;
    // NOP
    // 0x20dc30: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20DC30u;
    {
        const bool branch_taken_0x20dc30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20dc30) {
            ctx->pc = 0x20DC1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20dc1c;
        }
    }
    ctx->pc = 0x20DC38u;
label_20dc38:
    // 0x20dc38: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x20dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20dc3c:
    // 0x20dc3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20dc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20dc40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20dc40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20dc44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20dc44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20dc48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20dc48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20dc4c: 0x3e00008  jr          $ra
    ctx->pc = 0x20DC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC4Cu;
        // 0x20dc50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DC54u;
    // 0x20dc54: 0x0  nop
    ctx->pc = 0x20dc54u;
    // NOP
    // 0x20dc58: 0x0  nop
    ctx->pc = 0x20dc58u;
    // NOP
    // 0x20dc5c: 0x0  nop
    ctx->pc = 0x20dc5cu;
    // NOP
    // 0x20dc60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20dc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20dc64: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x20dc64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x20dc68: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20dc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20dc6c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20dc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20dc70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20dc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20dc74: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20dc74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20dc78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20dc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20dc7c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20dc7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dc80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20dc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20dc84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20dc84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20dc88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20dc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20dc8c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x20dc8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dc90: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20dc90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20dc94: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20DC94u;
    SET_GPR_U32(ctx, 31, 0x20DC9Cu);
    ctx->pc = 0x20DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DC94u;
    // 0x20dc98: 0x2610d7c0  addiu       $s0, $s0, -0x2840 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20DC94u, 0x20DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DC9Cu;
label_20dc9c:
    // 0x20dc9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20dc9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dca0: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20dca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20dca4: 0x1642007f  bne         $s2, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x20DCA4u;
    {
        const bool branch_taken_0x20dca4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20dca4) {
            ctx->pc = 0x20DEA4u;
            goto label_20dea4;
        }
    }
    ctx->pc = 0x20DCACu;
    // 0x20dcac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20dcb0: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20dcb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20dcb4: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20dcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20dcb8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20dcb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dcbc: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20dcbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20dcc0: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20dcc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20dcc4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20dcc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20dcc8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DCC8u;
    {
        const bool branch_taken_0x20dcc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DCC8u;
        // 0x20dccc: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dcc8) {
            ctx->pc = 0x20DCD8u;
            goto label_20dcd8;
        }
    }
    ctx->pc = 0x20DCD0u;
    // 0x20dcd0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20dcd4: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20dcd4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20dcd8:
    // 0x20dcd8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20dcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20dcdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20dcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dce0: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20dce0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20dce4: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x20DCE4u;
    {
        const bool branch_taken_0x20dce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DCE4u;
        // 0x20dce8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dce4) {
            ctx->pc = 0x20DDC8u;
            goto label_20ddc8;
        }
    }
    ctx->pc = 0x20DCECu;
    // 0x20dcec: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x20DCECu;
    {
        const bool branch_taken_0x20dcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DCECu;
        // 0x20dcf0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dcec) {
            ctx->pc = 0x20DDC8u;
            goto label_20ddc8;
        }
    }
    ctx->pc = 0x20DCF4u;
label_20dcf4:
    // 0x20dcf4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20dcf4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20dcf8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20DCF8u;
    {
        const bool branch_taken_0x20dcf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20dcf8) {
            ctx->pc = 0x20DD40u;
            goto label_20dd40;
        }
    }
    ctx->pc = 0x20DD00u;
    // 0x20dd00: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20dd00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20dd04: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20DD04u;
    {
        const bool branch_taken_0x20dd04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD04u;
        // 0x20dd08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd04) {
            ctx->pc = 0x20DD40u;
            goto label_20dd40;
        }
    }
    ctx->pc = 0x20DD0Cu;
label_20dd0c:
    // 0x20dd0c: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20dd0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20dd10: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20DD10u;
    {
        const bool branch_taken_0x20dd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20dd10) {
            ctx->pc = 0x20DD2Cu;
            goto label_20dd2c;
        }
    }
    ctx->pc = 0x20DD18u;
    // 0x20dd18: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20dd18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20dd1c: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DD1Cu;
    {
        const bool branch_taken_0x20dd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20dd1c) {
            ctx->pc = 0x20DD2Cu;
            goto label_20dd2c;
        }
    }
    ctx->pc = 0x20DD24u;
    // 0x20dd24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20DD24u;
    {
        const bool branch_taken_0x20dd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD24u;
        // 0x20dd28: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd24) {
            ctx->pc = 0x20DD40u;
            goto label_20dd40;
        }
    }
    ctx->pc = 0x20DD2Cu;
label_20dd2c:
    // 0x20dd2c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20dd2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20dd30: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20dd30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20dd34: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20DD34u;
    {
        const bool branch_taken_0x20dd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD34u;
        // 0x20dd38: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd34) {
            ctx->pc = 0x20DD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20dd0c;
        }
    }
    ctx->pc = 0x20DD3Cu;
    // 0x20dd3c: 0x0  nop
    ctx->pc = 0x20dd3cu;
    // NOP
label_20dd40:
    // 0x20dd40: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20dd40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20dd44: 0x4a00026  bltz        $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20DD44u;
    {
        const bool branch_taken_0x20dd44 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD44u;
        // 0x20dd48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd44) {
            ctx->pc = 0x20DDE0u;
            goto label_20dde0;
        }
    }
    ctx->pc = 0x20DD4Cu;
    // 0x20dd4c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x20dd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x20dd50: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20dd54: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x20dd54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x20dd58: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x20dd58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20dd5c: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x20dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x20dd60: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x20dd60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20dd64: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DD64u;
    {
        const bool branch_taken_0x20dd64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dd64) {
            ctx->pc = 0x20DD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DD64u;
            // 0x20dd68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DD74u;
            goto label_20dd74;
        }
    }
    ctx->pc = 0x20DD6Cu;
    // 0x20dd6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20DD6Cu;
    {
        const bool branch_taken_0x20dd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD6Cu;
        // 0x20dd70: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd6c) {
            ctx->pc = 0x20DD7Cu;
            goto label_20dd7c;
        }
    }
    ctx->pc = 0x20DD74u;
label_20dd74:
    // 0x20dd74: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x20dd74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20dd78: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x20dd78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
label_20dd7c:
    // 0x20dd7c: 0x12200049  beqz        $s1, . + 4 + (0x49 << 2)
    ctx->pc = 0x20DD7Cu;
    {
        const bool branch_taken_0x20dd7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dd7c) {
            ctx->pc = 0x20DEA4u;
            goto label_20dea4;
        }
    }
    ctx->pc = 0x20DD84u;
    // 0x20dd84: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x20dd84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x20dd88: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20dd88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd8c: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20dd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20dd90: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20dd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20dd94: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20dd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20dd98: 0x10640037  beq         $v1, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x20DD98u;
    {
        const bool branch_taken_0x20dd98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20DD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD98u;
        // 0x20dd9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd98) {
            ctx->pc = 0x20DE78u;
            goto label_20de78;
        }
    }
    ctx->pc = 0x20DDA0u;
    // 0x20dda0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20dda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20dda4:
    // 0x20dda4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20dda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20dda8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20dda8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20ddac: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20ddacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20ddb0: 0x0  nop
    ctx->pc = 0x20ddb0u;
    // NOP
    // 0x20ddb4: 0x0  nop
    ctx->pc = 0x20ddb4u;
    // NOP
    // 0x20ddb8: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20DDB8u;
    {
        const bool branch_taken_0x20ddb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20ddb8) {
            ctx->pc = 0x20DDA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20dda4;
        }
    }
    ctx->pc = 0x20DDC0u;
    // 0x20ddc0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x20DDC0u;
    {
        const bool branch_taken_0x20ddc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ddc0) {
            ctx->pc = 0x20DE78u;
            goto label_20de78;
        }
    }
    ctx->pc = 0x20DDC8u;
label_20ddc8:
    // 0x20ddc8: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20ddc8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20ddcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ddd0: 0x10a2ffdb  beq         $a1, $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x20DDD0u;
    {
        const bool branch_taken_0x20ddd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ddd0) {
            ctx->pc = 0x20DD40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20dd40;
        }
    }
    ctx->pc = 0x20DDD8u;
    // 0x20ddd8: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x20DDD8u;
    {
        const bool branch_taken_0x20ddd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDD8u;
        // 0x20dddc: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ddd8) {
            ctx->pc = 0x20DCF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20dcf4;
        }
    }
    ctx->pc = 0x20DDE0u;
label_20dde0:
    // 0x20dde0: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20DDE0u;
    {
        const bool branch_taken_0x20dde0 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDE0u;
        // 0x20dde4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dde0) {
            ctx->pc = 0x20DE54u;
            goto label_20de54;
        }
    }
    ctx->pc = 0x20DDE8u;
    // 0x20dde8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x20DDE8u;
    {
        const bool branch_taken_0x20dde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDE8u;
        // 0x20ddec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dde8) {
            ctx->pc = 0x20DE54u;
            goto label_20de54;
        }
    }
    ctx->pc = 0x20DDF0u;
label_20ddf0:
    // 0x20ddf0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20ddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20ddf4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20ddf8: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20ddf8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20ddfc: 0x2463bdb0  addiu       $v1, $v1, -0x4250
    ctx->pc = 0x20ddfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950320));
    // 0x20de00: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20de00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20de04: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20de04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20de08: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20de08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20de0c: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20DE0Cu;
    {
        const bool branch_taken_0x20de0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20de0c) {
            ctx->pc = 0x20DE68u;
            goto label_20de68;
        }
    }
    ctx->pc = 0x20DE14u;
    // 0x20de14: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20de14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20de18: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x20DE18u;
    {
        const bool branch_taken_0x20de18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20de18) {
            ctx->pc = 0x20DE68u;
            goto label_20de68;
        }
    }
    ctx->pc = 0x20DE20u;
    // 0x20de20: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20de20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20de24: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20DE24u;
    {
        const bool branch_taken_0x20de24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20de24) {
            ctx->pc = 0x20DE68u;
            goto label_20de68;
        }
    }
    ctx->pc = 0x20DE2Cu;
label_20de2c:
    // 0x20de2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20de30: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20de30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20de34: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x20DE34u;
    {
        const bool branch_taken_0x20de34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20de34) {
            ctx->pc = 0x20DD7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20dd7c;
        }
    }
    ctx->pc = 0x20DE3Cu;
    // 0x20de3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20de3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20de40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20de40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20de44: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20de44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20de48: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20de48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20de4c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x20DE4Cu;
    {
        const bool branch_taken_0x20de4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE4Cu;
        // 0x20de50: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de4c) {
            ctx->pc = 0x20DD7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20dd7c;
        }
    }
    ctx->pc = 0x20DE54u;
label_20de54:
    // 0x20de54: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20de54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20de58: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x20DE58u;
    {
        const bool branch_taken_0x20de58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20de58) {
            ctx->pc = 0x20DDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ddf0;
        }
    }
    ctx->pc = 0x20DE60u;
    // 0x20de60: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x20DE60u;
    {
        const bool branch_taken_0x20de60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE60u;
        // 0x20de64: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de60) {
            ctx->pc = 0x20DDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ddf0;
        }
    }
    ctx->pc = 0x20DE68u;
label_20de68:
    // 0x20de68: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20DE68u;
    SET_GPR_U32(ctx, 31, 0x20DE70u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20DE68u, 0x20DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DE70u;
label_20de70:
    // 0x20de70: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x20DE70u;
    {
        const bool branch_taken_0x20de70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20de70) {
            ctx->pc = 0x20DE2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20de2c;
        }
    }
    ctx->pc = 0x20DE78u;
label_20de78:
    // 0x20de78: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20DE78u;
    {
        const bool branch_taken_0x20de78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20de78) {
            ctx->pc = 0x20DEA0u;
            goto label_20dea0;
        }
    }
    ctx->pc = 0x20DE80u;
label_20de80:
    // 0x20de80: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20de80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20de84: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20de84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20de88: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20de88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20de8c: 0x0  nop
    ctx->pc = 0x20de8cu;
    // NOP
    // 0x20de90: 0x0  nop
    ctx->pc = 0x20de90u;
    // NOP
    // 0x20de94: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20DE94u;
    {
        const bool branch_taken_0x20de94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20de94) {
            ctx->pc = 0x20DE80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20de80;
        }
    }
    ctx->pc = 0x20DE9Cu;
    // 0x20de9c: 0x0  nop
    ctx->pc = 0x20de9cu;
    // NOP
label_20dea0:
    // 0x20dea0: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20dea0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20dea4:
    // 0x20dea4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20dea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dea8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20dea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20deac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20deacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20deb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20deb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20deb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20deb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20deb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20deb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20debc: 0x3e00008  jr          $ra
    ctx->pc = 0x20DEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEBCu;
        // 0x20dec0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DEC4u;
    // 0x20dec4: 0x0  nop
    ctx->pc = 0x20dec4u;
    // NOP
    // 0x20dec8: 0x0  nop
    ctx->pc = 0x20dec8u;
    // NOP
    // 0x20decc: 0x0  nop
    ctx->pc = 0x20deccu;
    // NOP
    // 0x20ded0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20ded0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20ded4: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x20ded4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x20ded8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20ded8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20dedc: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x20dedcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x20dee0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20dee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20dee4: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x20dee4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x20dee8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20dee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20deec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20deecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20def0: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x20def0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20def4: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x20def4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x20def8: 0x848f000c  lh          $t7, 0xC($a0)
    ctx->pc = 0x20def8u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20defc: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x20defcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x20df00: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x20df00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20df04: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20df04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20df08: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x20df08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20df0c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x20df0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20df10: 0x8c9000c4  lw          $s0, 0xC4($a0)
    ctx->pc = 0x20df10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x20df14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20df14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df18: 0x8c8900c0  lw          $t1, 0xC0($a0)
    ctx->pc = 0x20df18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x20df1c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20df1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20df20: 0xada07c28  sw          $zero, 0x7C28($t5)
    ctx->pc = 0x20df20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20df24: 0xad8f7c2c  sw          $t7, 0x7C2C($t4)
    ctx->pc = 0x20df24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20df28: 0xad657c30  sw          $a1, 0x7C30($t3)
    ctx->pc = 0x20df28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20df2c: 0xad467c34  sw          $a2, 0x7C34($t2)
    ctx->pc = 0x20df2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x20df30: 0xad077c38  sw          $a3, 0x7C38($t0)
    ctx->pc = 0x20df30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x20df34: 0xac907c3c  sw          $s0, 0x7C3C($a0)
    ctx->pc = 0x20df34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C3Cu, _value); } while (0);
    // 0x20df38: 0x11ee0006  beq         $t7, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x20DF38u;
    {
        const bool branch_taken_0x20df38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x20DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF38u;
        // 0x20df3c: 0xac697c40  sw          $t1, 0x7C40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31808), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df38) {
            ctx->pc = 0x20DF54u;
            goto label_20df54;
        }
    }
    ctx->pc = 0x20DF40u;
    // 0x20df40: 0x10ae0004  beq         $a1, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x20DF40u;
    {
        const bool branch_taken_0x20df40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        if (branch_taken_0x20df40) {
            ctx->pc = 0x20DF54u;
            goto label_20df54;
        }
    }
    ctx->pc = 0x20DF48u;
    // 0x20df48: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x20df48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df4c: 0xc04584a  jal         func_116128
    ctx->pc = 0x20DF4Cu;
    SET_GPR_U32(ctx, 31, 0x20DF54u);
    ctx->pc = 0x20DF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DF4Cu;
    // 0x20df50: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116128u, 0x20DF4Cu, 0x20DF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DF54u;
label_20df54:
    // 0x20df54: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20df54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20df58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20df58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20DF5Cu;
    {
        const bool branch_taken_0x20df5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF5Cu;
        // 0x20df60: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df5c) {
            ctx->pc = 0x20DF70u;
            goto label_20df70;
        }
    }
    ctx->pc = 0x20DF64u;
label_20df64:
    // 0x20df64: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x20df64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x20df68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20DF68u;
    {
        const bool branch_taken_0x20df68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF68u;
        // 0x20df6c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df68) {
            ctx->pc = 0x20DF7Cu;
            goto label_20df7c;
        }
    }
    ctx->pc = 0x20DF70u;
label_20df70:
    // 0x20df70: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x20df70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x20df74: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x20DF74u;
    {
        const bool branch_taken_0x20df74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF74u;
        // 0x20df78: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df74) {
            ctx->pc = 0x20DF64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20df64;
        }
    }
    ctx->pc = 0x20DF7Cu;
label_20df7c:
    // 0x20df7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20df7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20df80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20df80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20df84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20df84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20df88: 0x3e00008  jr          $ra
    ctx->pc = 0x20DF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF88u;
        // 0x20df8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DF90u;
label_20df90:
    // 0x20df90: 0x3e00008  jr          $ra
    ctx->pc = 0x20DF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF90u;
        // 0x20df94: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DF98u;
    // 0x20df98: 0x0  nop
    ctx->pc = 0x20df98u;
    // NOP
    // 0x20df9c: 0x0  nop
    ctx->pc = 0x20df9cu;
    // NOP
    // 0x20dfa0: 0x3e00008  jr          $ra
    ctx->pc = 0x20DFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DFA0u;
        // 0x20dfa4: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DFA8u;
    // 0x20dfa8: 0x0  nop
    ctx->pc = 0x20dfa8u;
    // NOP
    // 0x20dfac: 0x0  nop
    ctx->pc = 0x20dfacu;
    // NOP
    // 0x20dfb0: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x20dfb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x20dfb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20dfb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dfb8: 0x8084ef8  j           func_213BE0
    ctx->pc = 0x20DFB8u;
    ctx->pc = 0x20DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DFB8u;
    // 0x20dfbc: 0x24c6d7c0  addiu       $a2, $a2, -0x2840 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213BE0u, 0x20DFB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20DFC0u;
label_20dfc0:
    // 0x20dfc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20dfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20dfc4: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x20dfc4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x20dfc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20dfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20dfcc: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x20dfccu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x20dfd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20dfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20dfd4: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x20dfd4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x20dfd8: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x20dfd8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20dfdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20dfdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dfe0: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x20dfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x20dfe4: 0x26070028  addiu       $a3, $s0, 0x28
    ctx->pc = 0x20dfe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x20dfe8: 0x2608002c  addiu       $t0, $s0, 0x2C
    ctx->pc = 0x20dfe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x20dfec: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x20dfecu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x20dff0: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x20dff0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x20dff4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20dff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20dff8: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x20dff8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20dffc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20dffcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e000: 0x8484000c  lh          $a0, 0xC($a0)
    ctx->pc = 0x20e000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20e004: 0xada07c28  sw          $zero, 0x7C28($t5)
    ctx->pc = 0x20e004u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20e008: 0xad847c2c  sw          $a0, 0x7C2C($t4)
    ctx->pc = 0x20e008u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20e00c: 0xad657c30  sw          $a1, 0x7C30($t3)
    ctx->pc = 0x20e00cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20e010: 0xad467c34  sw          $a2, 0x7C34($t2)
    ctx->pc = 0x20e010u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x20e014: 0xad277c38  sw          $a3, 0x7C38($t1)
    ctx->pc = 0x20e014u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x20e018: 0x108e0005  beq         $a0, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E018u;
    {
        const bool branch_taken_0x20e018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x20E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E018u;
        // 0x20e01c: 0xac687c3c  sw          $t0, 0x7C3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31804), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e018) {
            ctx->pc = 0x20E030u;
            goto label_20e030;
        }
    }
    ctx->pc = 0x20E020u;
    // 0x20e020: 0x10ae0003  beq         $a1, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E020u;
    {
        const bool branch_taken_0x20e020 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        if (branch_taken_0x20e020) {
            ctx->pc = 0x20E030u;
            goto label_20e030;
        }
    }
    ctx->pc = 0x20E028u;
    // 0x20e028: 0xc0457ce  jal         func_115F38
    ctx->pc = 0x20E028u;
    SET_GPR_U32(ctx, 31, 0x20E030u);
    ctx->pc = 0x115F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115F38u, 0x20E028u, 0x20E030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E030u;
label_20e030:
    // 0x20e030: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e038: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E038u;
    {
        const bool branch_taken_0x20e038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E038u;
        // 0x20e03c: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e038) {
            ctx->pc = 0x20E048u;
            goto label_20e048;
        }
    }
    ctx->pc = 0x20E040u;
label_20e040:
    // 0x20e040: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20E040u;
    {
        const bool branch_taken_0x20e040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E040u;
        // 0x20e044: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e040) {
            ctx->pc = 0x20E054u;
            goto label_20e054;
        }
    }
    ctx->pc = 0x20E048u;
label_20e048:
    // 0x20e048: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20e048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x20e04c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x20E04Cu;
    {
        const bool branch_taken_0x20e04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E04Cu;
        // 0x20e050: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e04c) {
            ctx->pc = 0x20E040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e040;
        }
    }
    ctx->pc = 0x20E054u;
label_20e054:
    // 0x20e054: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20e054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e058: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20e058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e05c: 0x3e00008  jr          $ra
    ctx->pc = 0x20E05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E05Cu;
        // 0x20e060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E064u;
    // 0x20e064: 0x0  nop
    ctx->pc = 0x20e064u;
    // NOP
    // 0x20e068: 0x0  nop
    ctx->pc = 0x20e068u;
    // NOP
    // 0x20e06c: 0x0  nop
    ctx->pc = 0x20e06cu;
    // NOP
    ctx->pc = 0x20e070u;
}
