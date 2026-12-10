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

// Function: sub_0016BDC0
// Address: 0x16bdc0 - 0x16c258
void sub_0016BDC0_0x16bdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BDC0_0x16bdc0");
#endif

    switch (ctx->pc) {
        case 0x16be30u: goto label_16be30;
        case 0x16be50u: goto label_16be50;
        case 0x16be58u: goto label_16be58;
        case 0x16be60u: goto label_16be60;
        case 0x16be80u: goto label_16be80;
        case 0x16be90u: goto label_16be90;
        case 0x16be98u: goto label_16be98;
        case 0x16beb0u: goto label_16beb0;
        case 0x16bec0u: goto label_16bec0;
        case 0x16beccu: goto label_16becc;
        case 0x16bee8u: goto label_16bee8;
        case 0x16bef0u: goto label_16bef0;
        case 0x16bef8u: goto label_16bef8;
        case 0x16bf58u: goto label_16bf58;
        case 0x16bf88u: goto label_16bf88;
        case 0x16bf9cu: goto label_16bf9c;
        case 0x16bfa4u: goto label_16bfa4;
        case 0x16bfb0u: goto label_16bfb0;
        case 0x16bfc4u: goto label_16bfc4;
        case 0x16bfe0u: goto label_16bfe0;
        case 0x16c014u: goto label_16c014;
        case 0x16c030u: goto label_16c030;
        case 0x16c048u: goto label_16c048;
        case 0x16c060u: goto label_16c060;
        case 0x16c0acu: goto label_16c0ac;
        case 0x16c0c8u: goto label_16c0c8;
        case 0x16c118u: goto label_16c118;
        case 0x16c12cu: goto label_16c12c;
        case 0x16c140u: goto label_16c140;
        case 0x16c150u: goto label_16c150;
        case 0x16c178u: goto label_16c178;
        case 0x16c1bcu: goto label_16c1bc;
        case 0x16c1d4u: goto label_16c1d4;
        case 0x16c1f4u: goto label_16c1f4;
        case 0x16c1fcu: goto label_16c1fc;
        case 0x16c214u: goto label_16c214;
        case 0x16c228u: goto label_16c228;
        default: break;
    }

    ctx->pc = 0x16bdc0u;

label_16bdc0:
    // 0x16bdc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16bdc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bdc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bdc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bdc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16bdcc: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x16bdccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16bdd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bdd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bdd4: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x16BDD4u;
    ctx->pc = 0x16BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BDD4u;
    // 0x16bdd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16BDDCu;
    // 0x16bddc: 0x0  nop
    ctx->pc = 0x16bddcu;
    // NOP
    // 0x16bde0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16bde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16bde4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16bde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16bde8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16bde8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bdec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16bdecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16bdf0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x16bdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x16bdf4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x16bdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x16bdf8: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16BDF8u;
    {
        const bool branch_taken_0x16bdf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BDF8u;
        // 0x16bdfc: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bdf8) {
            ctx->pc = 0x16BE10u;
            goto label_16be10;
        }
    }
    ctx->pc = 0x16BE00u;
    // 0x16be00: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16be00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16be04: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x16BE04u;
    {
        const bool branch_taken_0x16be04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE04u;
        // 0x16be08: 0x24a5cc58  addiu       $a1, $a1, -0x33A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16be04) {
            ctx->pc = 0x16BE48u;
            goto label_16be48;
        }
    }
    ctx->pc = 0x16BE0Cu;
    // 0x16be0c: 0x0  nop
    ctx->pc = 0x16be0cu;
    // NOP
label_16be10:
    // 0x16be10: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16BE10u;
    {
        const bool branch_taken_0x16be10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE10u;
        // 0x16be14: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16be10) {
            ctx->pc = 0x16BE28u;
            goto label_16be28;
        }
    }
    ctx->pc = 0x16BE18u;
    // 0x16be18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16be18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be1c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16BE1Cu;
    {
        const bool branch_taken_0x16be1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE1Cu;
        // 0x16be20: 0x24a5cc80  addiu       $a1, $a1, -0x3380 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16be1c) {
            ctx->pc = 0x16BE48u;
            goto label_16be48;
        }
    }
    ctx->pc = 0x16BE24u;
    // 0x16be24: 0x0  nop
    ctx->pc = 0x16be24u;
    // NOP
label_16be28:
    // 0x16be28: 0xc05af62  jal         func_16BD88
    ctx->pc = 0x16BE28u;
    SET_GPR_U32(ctx, 31, 0x16BE30u);
    ctx->pc = 0x16BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BD88u, 0x16BE28u, 0x16BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE30u;
label_16be30:
    // 0x16be30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16be30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be34: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16BE34u;
    {
        const bool branch_taken_0x16be34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE34u;
        // 0x16be38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16be34) {
            ctx->pc = 0x16BE58u;
            goto label_16be58;
        }
    }
    ctx->pc = 0x16BE3Cu;
    // 0x16be3c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16be3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16be40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16be40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be44: 0x24a5cca8  addiu       $a1, $a1, -0x3358
    ctx->pc = 0x16be44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954152));
label_16be48:
    // 0x16be48: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16BE48u;
    SET_GPR_U32(ctx, 31, 0x16BE50u);
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16BE48u, 0x16BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE50u;
label_16be50:
    // 0x16be50: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x16BE50u;
    {
        const bool branch_taken_0x16be50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE50u;
        // 0x16be54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16be50) {
            ctx->pc = 0x16BF40u;
            goto label_16bf40;
        }
    }
    ctx->pc = 0x16BE58u;
label_16be58:
    // 0x16be58: 0xc05b3c8  jal         func_16CF20
    ctx->pc = 0x16BE58u;
    SET_GPR_U32(ctx, 31, 0x16BE60u);
    ctx->pc = 0x16BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE58u;
    // 0x16be5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CF20u, 0x16BE58u, 0x16BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE60u;
label_16be60:
    // 0x16be60: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16be60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16be64: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x16BE64u;
    {
        const bool branch_taken_0x16be64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE64u;
        // 0x16be68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16be64) {
            ctx->pc = 0x16BEF8u;
            goto label_16bef8;
        }
    }
    ctx->pc = 0x16BE6Cu;
    // 0x16be6c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16be6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16be70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16be70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be74: 0x24529e10  addiu       $s2, $v0, -0x61F0
    ctx->pc = 0x16be74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942224));
    // 0x16be78: 0xc05b18a  jal         func_16C628
    ctx->pc = 0x16BE78u;
    SET_GPR_U32(ctx, 31, 0x16BE80u);
    ctx->pc = 0x16BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE78u;
    // 0x16be7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C628u, 0x16BE78u, 0x16BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE80u;
label_16be80:
    // 0x16be80: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16be80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16be84: 0x2484ccd8  addiu       $a0, $a0, -0x3328
    ctx->pc = 0x16be84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954200));
    // 0x16be88: 0xc057106  jal         func_15C418
    ctx->pc = 0x16BE88u;
    SET_GPR_U32(ctx, 31, 0x16BE90u);
    ctx->pc = 0x16BE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE88u;
    // 0x16be8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16BE88u, 0x16BE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE90u;
label_16be90:
    // 0x16be90: 0xc05aed2  jal         func_16BB48
    ctx->pc = 0x16BE90u;
    SET_GPR_U32(ctx, 31, 0x16BE98u);
    ctx->pc = 0x16BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE90u;
    // 0x16be94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB48u, 0x16BE90u, 0x16BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE98u;
label_16be98:
    // 0x16be98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16be98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16be9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bea0: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x16BEA0u;
    {
        const bool branch_taken_0x16bea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BEA0u;
        // 0x16bea4: 0xfe030008  sd          $v1, 0x8($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bea0) {
            ctx->pc = 0x16BF40u;
            goto label_16bf40;
        }
    }
    ctx->pc = 0x16BEA8u;
    // 0x16bea8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BEA8u;
    SET_GPR_U32(ctx, 31, 0x16BEB0u);
    ctx->pc = 0x16BEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BEA8u;
    // 0x16beac: 0x24044900  addiu       $a0, $zero, 0x4900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BEA8u, 0x16BEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BEB0u;
label_16beb0:
    // 0x16beb0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16beb4: 0x8c459f50  lw          $a1, -0x60B0($v0)
    ctx->pc = 0x16beb4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x369F50u));
    // 0x16beb8: 0xc05a32c  jal         func_168CB0
    ctx->pc = 0x16BEB8u;
    SET_GPR_U32(ctx, 31, 0x16BEC0u);
    ctx->pc = 0x16BEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BEB8u;
    // 0x16bebc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168CB0u, 0x16BEB8u, 0x16BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BEC0u;
label_16bec0:
    // 0x16bec0: 0x24044901  addiu       $a0, $zero, 0x4901
    ctx->pc = 0x16bec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18689));
    // 0x16bec4: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BEC4u;
    SET_GPR_U32(ctx, 31, 0x16BECCu);
    ctx->pc = 0x16BEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BEC4u;
    // 0x16bec8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BEC4u, 0x16BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BECCu;
label_16becc:
    // 0x16becc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x16beccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x16bed0: 0x443000e  bgezl       $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16BED0u;
    {
        const bool branch_taken_0x16bed0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x16bed0) {
            ctx->pc = 0x16BED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16BED0u;
            // 0x16bed4: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BF0Cu;
            goto label_16bf0c;
        }
    }
    ctx->pc = 0x16BED8u;
    // 0x16bed8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16bedc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16bedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bee0: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16BEE0u;
    SET_GPR_U32(ctx, 31, 0x16BEE8u);
    ctx->pc = 0x16BEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BEE0u;
    // 0x16bee4: 0x24a5cd00  addiu       $a1, $a1, -0x3300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16BEE0u, 0x16BEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BEE8u;
label_16bee8:
    // 0x16bee8: 0xc05af70  jal         func_16BDC0
    ctx->pc = 0x16BEE8u;
    SET_GPR_U32(ctx, 31, 0x16BEF0u);
    ctx->pc = 0x16BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BEE8u;
    // 0x16beec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BDC0u;
    goto label_16bdc0;
    ctx->pc = 0x16BEF0u;
label_16bef0:
    // 0x16bef0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x16BEF0u;
    {
        const bool branch_taken_0x16bef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BEF0u;
        // 0x16bef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bef0) {
            ctx->pc = 0x16BF40u;
            goto label_16bf40;
        }
    }
    ctx->pc = 0x16BEF8u;
label_16bef8:
    // 0x16bef8: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x16bef8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x16befc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x16befcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bf00: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x16bf00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x16bf04: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16bf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16bf08: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x16bf08u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_16bf0c:
    // 0x16bf0c: 0xde030008  ld          $v1, 0x8($s0)
    ctx->pc = 0x16bf0cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x16bf10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16bf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16bf14: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x16bf14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x16bf18: 0x646307ff  daddiu      $v1, $v1, 0x7FF
    ctx->pc = 0x16bf18u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)2047);
    // 0x16bf1c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x16bf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x16bf20: 0x31d78  dsll        $v1, $v1, 21
    ctx->pc = 0x16bf20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 21);
    // 0x16bf24: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16bf24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16bf28: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x16bf28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x16bf2c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x16bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x16bf30: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x16bf30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x16bf34: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x16bf34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x16bf38: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x16bf38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x16bf3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16bf3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16bf40:
    // 0x16bf40: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16bf40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16bf44: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16bf44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16bf48: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x16bf48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16bf4c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16bf4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16bf50: 0x3e00008  jr          $ra
    ctx->pc = 0x16BF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF50u;
        // 0x16bf54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BF58u;
label_16bf58:
    // 0x16bf58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16bf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16bf5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16bf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16bf60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16bf60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bf64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16bf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16bf68: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x16BF68u;
    {
        const bool branch_taken_0x16bf68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF68u;
        // 0x16bf6c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bf68) {
            ctx->pc = 0x16BFE0u;
            goto label_16bfe0;
        }
    }
    ctx->pc = 0x16BF70u;
    // 0x16bf70: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x16bf70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x16bf74: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x16bf74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x16bf78: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x16BF78u;
    {
        const bool branch_taken_0x16bf78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16bf78) {
            ctx->pc = 0x16BF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16BF78u;
            // 0x16bf7c: 0x82220001  lb          $v0, 0x1($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BF8Cu;
            goto label_16bf8c;
        }
    }
    ctx->pc = 0x16BF80u;
    // 0x16bf80: 0xc05b096  jal         func_16C258
    ctx->pc = 0x16BF80u;
    SET_GPR_U32(ctx, 31, 0x16BF88u);
    ctx->pc = 0x16C258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C258u, 0x16BF80u, 0x16BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BF88u;
label_16bf88:
    // 0x16bf88: 0x82220001  lb          $v0, 0x1($s1)
    ctx->pc = 0x16bf88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_16bf8c:
    // 0x16bf8c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x16BF8Cu;
    {
        const bool branch_taken_0x16bf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16bf8c) {
            ctx->pc = 0x16BF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16BF8Cu;
            // 0x16bf90: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BFC8u;
            goto label_16bfc8;
        }
    }
    ctx->pc = 0x16BF94u;
    // 0x16bf94: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BF94u;
    SET_GPR_U32(ctx, 31, 0x16BF9Cu);
    ctx->pc = 0x16BF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BF94u;
    // 0x16bf98: 0x24045000  addiu       $a0, $zero, 0x5000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BF94u, 0x16BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BF9Cu;
label_16bf9c:
    // 0x16bf9c: 0xc05a346  jal         func_168D18
    ctx->pc = 0x16BF9Cu;
    SET_GPR_U32(ctx, 31, 0x16BFA4u);
    ctx->pc = 0x16BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BF9Cu;
    // 0x16bfa0: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D18u, 0x16BF9Cu, 0x16BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BFA4u;
label_16bfa4:
    // 0x16bfa4: 0x24045001  addiu       $a0, $zero, 0x5001
    ctx->pc = 0x16bfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20481));
    // 0x16bfa8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BFA8u;
    SET_GPR_U32(ctx, 31, 0x16BFB0u);
    ctx->pc = 0x16BFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BFA8u;
    // 0x16bfac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BFA8u, 0x16BFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BFB0u;
label_16bfb0:
    // 0x16bfb0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16bfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16bfb4: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16BFB4u;
    {
        const bool branch_taken_0x16bfb4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x16BFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFB4u;
        // 0x16bfb8: 0x2484cd28  addiu       $a0, $a0, -0x32D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bfb4) {
            ctx->pc = 0x16BFC4u;
            goto label_16bfc4;
        }
    }
    ctx->pc = 0x16BFBCu;
    // 0x16bfbc: 0xc057106  jal         func_15C418
    ctx->pc = 0x16BFBCu;
    SET_GPR_U32(ctx, 31, 0x16BFC4u);
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16BFBCu, 0x16BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BFC4u;
label_16bfc4:
    // 0x16bfc4: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x16bfc4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_16bfc8:
    // 0x16bfc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16bfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bfcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16bfccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bfd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16bfd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16bfd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16bfd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16bfd8: 0x805af70  j           func_16BDC0
    ctx->pc = 0x16BFD8u;
    ctx->pc = 0x16BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BFD8u;
    // 0x16bfdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BDC0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_16bdc0;
    ctx->pc = 0x16BFE0u;
label_16bfe0:
    // 0x16bfe0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16bfe0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bfe4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16bfe4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16bfe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16bfe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16bfec: 0x3e00008  jr          $ra
    ctx->pc = 0x16BFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFECu;
        // 0x16bff0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BFECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BFF4u;
    // 0x16bff4: 0x0  nop
    ctx->pc = 0x16bff4u;
    // NOP
    // 0x16bff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16bffc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x16bffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c000: 0x14e00007  bnez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x16C000u;
    {
        const bool branch_taken_0x16c000 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C000u;
        // 0x16c004: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c000) {
            ctx->pc = 0x16C020u;
            goto label_16c020;
        }
    }
    ctx->pc = 0x16C008u;
    // 0x16c008: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16c008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16c00c: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16C00Cu;
    SET_GPR_U32(ctx, 31, 0x16C014u);
    ctx->pc = 0x16C010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C00Cu;
    // 0x16c010: 0x24a5cd40  addiu       $a1, $a1, -0x32C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16C00Cu, 0x16C014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C014u;
label_16c014:
    // 0x16c014: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x16C014u;
    {
        const bool branch_taken_0x16c014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C014u;
        // 0x16c018: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c014) {
            ctx->pc = 0x16C080u;
            goto label_16c080;
        }
    }
    ctx->pc = 0x16C01Cu;
    // 0x16c01c: 0x0  nop
    ctx->pc = 0x16c01cu;
    // NOP
label_16c020:
    // 0x16c020: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C020u;
    {
        const bool branch_taken_0x16c020 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C020u;
        // 0x16c024: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c020) {
            ctx->pc = 0x16C030u;
            goto label_16c030;
        }
    }
    ctx->pc = 0x16C028u;
    // 0x16c028: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x16C028u;
    {
        const bool branch_taken_0x16c028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C028u;
        // 0x16c02c: 0xace5001c  sw          $a1, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c028) {
            ctx->pc = 0x16C060u;
            goto label_16c060;
        }
    }
    ctx->pc = 0x16C030u;
label_16c030:
    // 0x16c030: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16C030u;
    {
        const bool branch_taken_0x16c030 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x16C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C030u;
        // 0x16c034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c030) {
            ctx->pc = 0x16C048u;
            goto label_16c048;
        }
    }
    ctx->pc = 0x16C038u;
    // 0x16c038: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x16c038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x16c03c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x16c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16c040: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16C040u;
    {
        const bool branch_taken_0x16c040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C040u;
        // 0x16c044: 0xace2001c  sw          $v0, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c040) {
            ctx->pc = 0x16C064u;
            goto label_16c064;
        }
    }
    ctx->pc = 0x16C048u;
label_16c048:
    // 0x16c048: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16C048u;
    {
        const bool branch_taken_0x16c048 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x16C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C048u;
        // 0x16c04c: 0x8ce40010  lw          $a0, 0x10($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c048) {
            ctx->pc = 0x16C064u;
            goto label_16c064;
        }
    }
    ctx->pc = 0x16C050u;
    // 0x16c050: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x16c050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x16c054: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x16c054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16c058: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16C058u;
    {
        const bool branch_taken_0x16c058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C058u;
        // 0x16c05c: 0xace2001c  sw          $v0, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c058) {
            ctx->pc = 0x16C064u;
            goto label_16c064;
        }
    }
    ctx->pc = 0x16C060u;
label_16c060:
    // 0x16c060: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x16c060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_16c064:
    // 0x16c064: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x16c064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x16c068: 0xace00028  sw          $zero, 0x28($a3)
    ctx->pc = 0x16c068u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 0));
    // 0x16c06c: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x16c06cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x16c070: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x16c070u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x16c074: 0x28440000  slti        $a0, $v0, 0x0
    ctx->pc = 0x16c074u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16c078: 0x4100b  movn        $v0, $zero, $a0
    ctx->pc = 0x16c078u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x16c07c: 0xace2001c  sw          $v0, 0x1C($a3)
    ctx->pc = 0x16c07cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 2));
label_16c080:
    // 0x16c080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c084: 0x3e00008  jr          $ra
    ctx->pc = 0x16C084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C084u;
        // 0x16c088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C08Cu;
    // 0x16c08c: 0x0  nop
    ctx->pc = 0x16c08cu;
    // NOP
    // 0x16c090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c094: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16c094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c098: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16C098u;
    {
        const bool branch_taken_0x16c098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C098u;
        // 0x16c09c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c098) {
            ctx->pc = 0x16C0B8u;
            goto label_16c0b8;
        }
    }
    ctx->pc = 0x16C0A0u;
    // 0x16c0a0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16c0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16c0a4: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16C0A4u;
    SET_GPR_U32(ctx, 31, 0x16C0ACu);
    ctx->pc = 0x16C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C0A4u;
    // 0x16c0a8: 0x24a5cd40  addiu       $a1, $a1, -0x32C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16C0A4u, 0x16C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C0ACu;
label_16c0ac:
    // 0x16c0ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16C0ACu;
    {
        const bool branch_taken_0x16c0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0ACu;
        // 0x16c0b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c0ac) {
            ctx->pc = 0x16C0BCu;
            goto label_16c0bc;
        }
    }
    ctx->pc = 0x16C0B4u;
    // 0x16c0b4: 0x0  nop
    ctx->pc = 0x16c0b4u;
    // NOP
label_16c0b8:
    // 0x16c0b8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x16c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_16c0bc:
    // 0x16c0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x16C0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0C0u;
        // 0x16c0c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C0C8u;
label_16c0c8:
    // 0x16c0c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16c0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16c0cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16c0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16c0d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16c0d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c0d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16c0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16c0d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16c0d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c0dc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16c0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16c0e0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x16c0e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c0e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16c0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16c0e8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16c0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16c0ec: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16c0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x16c0f0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16C0F0u;
    {
        const bool branch_taken_0x16c0f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0F0u;
        // 0x16c0f4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c0f0) {
            ctx->pc = 0x16C108u;
            goto label_16c108;
        }
    }
    ctx->pc = 0x16C0F8u;
    // 0x16c0f8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16c0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16c0fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16C0FCu;
    {
        const bool branch_taken_0x16c0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0FCu;
        // 0x16c100: 0x24a5cd40  addiu       $a1, $a1, -0x32C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c0fc) {
            ctx->pc = 0x16C124u;
            goto label_16c124;
        }
    }
    ctx->pc = 0x16C104u;
    // 0x16c104: 0x0  nop
    ctx->pc = 0x16c104u;
    // NOP
label_16c108:
    // 0x16c108: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C108u;
    {
        const bool branch_taken_0x16c108 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x16C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C108u;
        // 0x16c10c: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c108) {
            ctx->pc = 0x16C118u;
            goto label_16c118;
        }
    }
    ctx->pc = 0x16C110u;
    // 0x16c110: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16C110u;
    {
        const bool branch_taken_0x16c110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C110u;
        // 0x16c114: 0x24a5cd58  addiu       $a1, $a1, -0x32A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c110) {
            ctx->pc = 0x16C124u;
            goto label_16c124;
        }
    }
    ctx->pc = 0x16C118u;
label_16c118:
    // 0x16c118: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x16C118u;
    {
        const bool branch_taken_0x16c118 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C118u;
        // 0x16c11c: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c118) {
            ctx->pc = 0x16C138u;
            goto label_16c138;
        }
    }
    ctx->pc = 0x16C120u;
    // 0x16c120: 0x24a5cd78  addiu       $a1, $a1, -0x3288
    ctx->pc = 0x16c120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954360));
label_16c124:
    // 0x16c124: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16C124u;
    SET_GPR_U32(ctx, 31, 0x16C12Cu);
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16C124u, 0x16C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C12Cu;
label_16c12c:
    // 0x16c12c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x16C12Cu;
    {
        const bool branch_taken_0x16c12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C12Cu;
        // 0x16c130: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c12c) {
            ctx->pc = 0x16C234u;
            goto label_16c234;
        }
    }
    ctx->pc = 0x16C134u;
    // 0x16c134: 0x0  nop
    ctx->pc = 0x16c134u;
    // NOP
label_16c138:
    // 0x16c138: 0xc05ae04  jal         func_16B810
    ctx->pc = 0x16C138u;
    SET_GPR_U32(ctx, 31, 0x16C140u);
    ctx->pc = 0x16C13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C138u;
    // 0x16c13c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B810u, 0x16C138u, 0x16C140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C140u;
label_16c140:
    // 0x16c140: 0x54540003  bnel        $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C140u;
    {
        const bool branch_taken_0x16c140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x16c140) {
            ctx->pc = 0x16C144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C140u;
            // 0x16c144: 0x82230002  lb          $v1, 0x2($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C150u;
            goto label_16c150;
        }
    }
    ctx->pc = 0x16C148u;
    // 0x16c148: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x16C148u;
    {
        const bool branch_taken_0x16c148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C148u;
        // 0x16c14c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c148) {
            ctx->pc = 0x16C234u;
            goto label_16c234;
        }
    }
    ctx->pc = 0x16C150u;
label_16c150:
    // 0x16c150: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x16c150u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16c154: 0x10750037  beq         $v1, $s5, . + 4 + (0x37 << 2)
    ctx->pc = 0x16C154u;
    {
        const bool branch_taken_0x16c154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x16C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C154u;
        // 0x16c158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c154) {
            ctx->pc = 0x16C234u;
            goto label_16c234;
        }
    }
    ctx->pc = 0x16C15Cu;
    // 0x16c15c: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x16C15Cu;
    {
        const bool branch_taken_0x16c15c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c15c) {
            ctx->pc = 0x16C170u;
            goto label_16c170;
        }
    }
    ctx->pc = 0x16C164u;
    // 0x16c164: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x16C164u;
    {
        const bool branch_taken_0x16c164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C164u;
        // 0x16c168: 0xa2340002  sb          $s4, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c164) {
            ctx->pc = 0x16C234u;
            goto label_16c234;
        }
    }
    ctx->pc = 0x16C16Cu;
    // 0x16c16c: 0x0  nop
    ctx->pc = 0x16c16cu;
    // NOP
label_16c170:
    // 0x16c170: 0xc059e9c  jal         func_167A70
    ctx->pc = 0x16C170u;
    SET_GPR_U32(ctx, 31, 0x16C178u);
    ctx->pc = 0x167A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167A70u, 0x16C170u, 0x16C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C178u;
label_16c178:
    // 0x16c178: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16c178u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c17c: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x16C17Cu;
    {
        const bool branch_taken_0x16c17c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C17Cu;
        // 0x16c180: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c17c) {
            ctx->pc = 0x16C234u;
            goto label_16c234;
        }
    }
    ctx->pc = 0x16C184u;
    // 0x16c184: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x16c184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x16c188: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16c188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c18c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x16c18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x16c190: 0x1282c0  sll         $s0, $s2, 11
    ctx->pc = 0x16c190u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 11));
    // 0x16c194: 0xde270008  ld          $a3, 0x8($s1)
    ctx->pc = 0x16c194u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x16c198: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x16c198u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16c19c: 0xae330020  sw          $s3, 0x20($s1)
    ctx->pc = 0x16c19cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 19));
    // 0x16c1a0: 0x242182a  slt         $v1, $s2, $v0
    ctx->pc = 0x16c1a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16c1a4: 0xf0302b  sltu        $a2, $a3, $s0
    ctx->pc = 0x16c1a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x16c1a8: 0x43280a  movz        $a1, $v0, $v1
    ctx->pc = 0x16c1a8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x16c1ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c1b0: 0xae250024  sw          $a1, 0x24($s1)
    ctx->pc = 0x16c1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 5));
    // 0x16c1b4: 0xc05ae32  jal         func_16B8C8
    ctx->pc = 0x16C1B4u;
    SET_GPR_U32(ctx, 31, 0x16C1BCu);
    ctx->pc = 0x16C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C1B4u;
    // 0x16c1b8: 0xe6800b  movn        $s0, $a3, $a2 (Delay Slot)
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B8C8u, 0x16C1B4u, 0x16C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C1BCu;
label_16c1bc:
    // 0x16c1bc: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x16c1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x16c1c0: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x16c1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x16c1c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x16c1c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c1c8: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x16c1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x16c1cc: 0xc059f22  jal         func_167C88
    ctx->pc = 0x16C1CCu;
    SET_GPR_U32(ctx, 31, 0x16C1D4u);
    ctx->pc = 0x16C1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C1CCu;
    // 0x16c1d0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167C88u, 0x16C1CCu, 0x16C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C1D4u;
label_16c1d4:
    // 0x16c1d4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16C1D4u;
    {
        const bool branch_taken_0x16c1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1D4u;
        // 0x16c1d8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c1d4) {
            ctx->pc = 0x16C238u;
            goto label_16c238;
        }
    }
    ctx->pc = 0x16C1DCu;
    // 0x16c1dc: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16c1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16c1e0: 0x8c509f50  lw          $s0, -0x60B0($v0)
    ctx->pc = 0x16c1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x369F50u));
    // 0x16c1e4: 0x56140010  bnel        $s0, $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x16C1E4u;
    {
        const bool branch_taken_0x16c1e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x16c1e4) {
            ctx->pc = 0x16C1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C1E4u;
            // 0x16c1e8: 0xa2350002  sb          $s5, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C228u;
            goto label_16c228;
        }
    }
    ctx->pc = 0x16C1ECu;
    // 0x16c1ec: 0xc05a18a  jal         func_168628
    ctx->pc = 0x16C1ECu;
    SET_GPR_U32(ctx, 31, 0x16C1F4u);
    ctx->pc = 0x168628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168628u, 0x16C1ECu, 0x16C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C1F4u;
label_16c1f4:
    // 0x16c1f4: 0xc05a146  jal         func_168518
    ctx->pc = 0x16C1F4u;
    SET_GPR_U32(ctx, 31, 0x16C1FCu);
    ctx->pc = 0x168518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168518u, 0x16C1F4u, 0x16C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C1FCu;
label_16c1fc:
    // 0x16c1fc: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x16c1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x16c200: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x16c200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x16c204: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x16c204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x16c208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16c208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16c20c: 0xc059ebe  jal         func_167AF8
    ctx->pc = 0x16C20Cu;
    SET_GPR_U32(ctx, 31, 0x16C214u);
    ctx->pc = 0x16C210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C20Cu;
    // 0x16c210: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167AF8u, 0x16C20Cu, 0x16C214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C214u;
label_16c214:
    // 0x16c214: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x16c214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x16c218: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x16c218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x16c21c: 0xa2300002  sb          $s0, 0x2($s1)
    ctx->pc = 0x16c21cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x16c220: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16C220u;
    {
        const bool branch_taken_0x16c220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C220u;
        // 0x16c224: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c220) {
            ctx->pc = 0x16C230u;
            goto label_16c230;
        }
    }
    ctx->pc = 0x16C228u;
label_16c228:
    // 0x16c228: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x16c228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x16c22c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x16c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_16c230:
    // 0x16c230: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x16c230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_16c234:
    // 0x16c234: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16c234u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16c238:
    // 0x16c238: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16c238u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16c23c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16c23cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c240: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16c240u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16c244: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16c244u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16c248: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16c248u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16c24c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16c24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16c250: 0x3e00008  jr          $ra
    ctx->pc = 0x16C250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C250u;
        // 0x16c254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C258u;
}
