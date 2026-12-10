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

// Function: sub_00336CB0
// Address: 0x336cb0 - 0x337160
void sub_00336CB0_0x336cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00336CB0_0x336cb0");
#endif

    switch (ctx->pc) {
        case 0x336ce8u: goto label_336ce8;
        case 0x336cf8u: goto label_336cf8;
        case 0x336d08u: goto label_336d08;
        case 0x336d14u: goto label_336d14;
        case 0x336d24u: goto label_336d24;
        case 0x336d3cu: goto label_336d3c;
        case 0x336d48u: goto label_336d48;
        case 0x336d64u: goto label_336d64;
        case 0x336d74u: goto label_336d74;
        case 0x336d84u: goto label_336d84;
        case 0x336d94u: goto label_336d94;
        case 0x336da0u: goto label_336da0;
        case 0x336db4u: goto label_336db4;
        case 0x336dc4u: goto label_336dc4;
        case 0x336dd0u: goto label_336dd0;
        case 0x336e0cu: goto label_336e0c;
        case 0x336e24u: goto label_336e24;
        case 0x336e3cu: goto label_336e3c;
        case 0x336e54u: goto label_336e54;
        case 0x336e6cu: goto label_336e6c;
        case 0x336e84u: goto label_336e84;
        case 0x336e90u: goto label_336e90;
        case 0x336ea0u: goto label_336ea0;
        case 0x336eb0u: goto label_336eb0;
        case 0x336ec0u: goto label_336ec0;
        case 0x336ed0u: goto label_336ed0;
        case 0x336ee0u: goto label_336ee0;
        case 0x336ef0u: goto label_336ef0;
        case 0x336f00u: goto label_336f00;
        case 0x336f18u: goto label_336f18;
        case 0x336f2cu: goto label_336f2c;
        case 0x336f44u: goto label_336f44;
        case 0x336f5cu: goto label_336f5c;
        case 0x336f74u: goto label_336f74;
        case 0x336f80u: goto label_336f80;
        case 0x336f90u: goto label_336f90;
        case 0x336f9cu: goto label_336f9c;
        case 0x336facu: goto label_336fac;
        case 0x336fb8u: goto label_336fb8;
        case 0x336fc8u: goto label_336fc8;
        case 0x336fe0u: goto label_336fe0;
        case 0x336ff0u: goto label_336ff0;
        case 0x336ffcu: goto label_336ffc;
        case 0x337014u: goto label_337014;
        case 0x33702cu: goto label_33702c;
        case 0x33703cu: goto label_33703c;
        case 0x337044u: goto label_337044;
        case 0x33707cu: goto label_33707c;
        case 0x33708cu: goto label_33708c;
        case 0x3370a0u: goto label_3370a0;
        case 0x3370f0u: goto label_3370f0;
        case 0x3370f8u: goto label_3370f8;
        case 0x337108u: goto label_337108;
        case 0x337114u: goto label_337114;
        case 0x337120u: goto label_337120;
        case 0x337130u: goto label_337130;
        case 0x337138u: goto label_337138;
        case 0x337140u: goto label_337140;
        case 0x337148u: goto label_337148;
        case 0x337150u: goto label_337150;
        default: break;
    }

    ctx->pc = 0x336cb0u;

label_336cb0:
    // 0x336cb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x336cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x336cb4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x336cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x336cb8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x336cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x336cbc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x336cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x336cc0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x336cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x336cc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x336cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x336cc8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x336cc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ccc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x336cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x336cd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x336cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x336cd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x336cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336cd8: 0x8cb00044  lw          $s0, 0x44($a1)
    ctx->pc = 0x336cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x336cdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ce0: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x336CE0u;
    SET_GPR_U32(ctx, 31, 0x336CE8u);
    ctx->pc = 0x336CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336CE0u;
    // 0x336ce4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x336CE0u, 0x336CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336CE8u;
label_336ce8:
    // 0x336ce8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x336ce8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336cec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336cf0: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x336CF0u;
    SET_GPR_U32(ctx, 31, 0x336CF8u);
    ctx->pc = 0x336CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336CF0u;
    // 0x336cf4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x336CF0u, 0x336CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336CF8u;
label_336cf8:
    // 0x336cf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336cfc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x336cfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336d00: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x336D00u;
    SET_GPR_U32(ctx, 31, 0x336D08u);
    ctx->pc = 0x336D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D00u;
    // 0x336d04: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x336D00u, 0x336D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D08u;
label_336d08:
    // 0x336d08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x336d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336d0c: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x336D0Cu;
    SET_GPR_U32(ctx, 31, 0x336D14u);
    ctx->pc = 0x336D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D0Cu;
    // 0x336d10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x336D0Cu, 0x336D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D14u;
label_336d14:
    // 0x336d14: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x336D14u;
    {
        const bool branch_taken_0x336d14 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x336D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336D14u;
        // 0x336d18: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336d14) {
            ctx->pc = 0x336D24u;
            goto label_336d24;
        }
    }
    ctx->pc = 0x336D1Cu;
    // 0x336d1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x336D1Cu;
    {
        const bool branch_taken_0x336d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336D1Cu;
        // 0x336d20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336d1c) {
            ctx->pc = 0x336D30u;
            goto label_336d30;
        }
    }
    ctx->pc = 0x336D24u;
label_336d24:
    // 0x336d24: 0x52a00002  beql        $s5, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x336D24u;
    {
        const bool branch_taken_0x336d24 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x336d24) {
            ctx->pc = 0x336D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x336D24u;
            // 0x336d28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336D30u;
            goto label_336d30;
        }
    }
    ctx->pc = 0x336D2Cu;
    // 0x336d2c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x336d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_336d30:
    // 0x336d30: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x336d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x336d34: 0xc0bd474  jal         func_2F51D0
    ctx->pc = 0x336D34u;
    SET_GPR_U32(ctx, 31, 0x336D3Cu);
    ctx->pc = 0x336D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D34u;
    // 0x336d38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F51D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F51D0u, 0x336D34u, 0x336D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D3Cu;
label_336d3c:
    // 0x336d3c: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x336d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x336d40: 0xc0bd46c  jal         func_2F51B0
    ctx->pc = 0x336D40u;
    SET_GPR_U32(ctx, 31, 0x336D48u);
    ctx->pc = 0x336D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D40u;
    // 0x336d44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F51B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F51B0u, 0x336D40u, 0x336D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D48u;
label_336d48:
    // 0x336d48: 0x14302b  sltu        $a2, $zero, $s4
    ctx->pc = 0x336d48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x336d4c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x336D4Cu;
    {
        const bool branch_taken_0x336d4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x336d4c) {
            ctx->pc = 0x336D58u;
            goto label_336d58;
        }
    }
    ctx->pc = 0x336D54u;
    // 0x336d54: 0x15302b  sltu        $a2, $zero, $s5
    ctx->pc = 0x336d54u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_336d58:
    // 0x336d58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336d5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336D5Cu;
    SET_GPR_U32(ctx, 31, 0x336D64u);
    ctx->pc = 0x336D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D5Cu;
    // 0x336d60: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336D5Cu, 0x336D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D64u;
label_336d64:
    // 0x336d64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336d68: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x336d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x336d6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336D6Cu;
    SET_GPR_U32(ctx, 31, 0x336D74u);
    ctx->pc = 0x336D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D6Cu;
    // 0x336d70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336D6Cu, 0x336D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D74u;
label_336d74:
    // 0x336d74: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x336d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336d78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336d7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336D7Cu;
    SET_GPR_U32(ctx, 31, 0x336D84u);
    ctx->pc = 0x336D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D7Cu;
    // 0x336d80: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336D7Cu, 0x336D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D84u;
label_336d84:
    // 0x336d84: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x336d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336d88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336d8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336D8Cu;
    SET_GPR_U32(ctx, 31, 0x336D94u);
    ctx->pc = 0x336D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D8Cu;
    // 0x336d90: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336D8Cu, 0x336D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D94u;
label_336d94:
    // 0x336d94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336d98: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336D98u;
    SET_GPR_U32(ctx, 31, 0x336DA0u);
    ctx->pc = 0x336D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D98u;
    // 0x336d9c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336D98u, 0x336DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336DA0u;
label_336da0:
    // 0x336da0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x336da0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x336da4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336da8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x336da8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x336dac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336DACu;
    SET_GPR_U32(ctx, 31, 0x336DB4u);
    ctx->pc = 0x336DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336DACu;
    // 0x336db0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336DACu, 0x336DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336DB4u;
label_336db4:
    // 0x336db4: 0x27a40074  addiu       $a0, $sp, 0x74
    ctx->pc = 0x336db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x336db8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336dbc: 0xc0bd46c  jal         func_2F51B0
    ctx->pc = 0x336DBCu;
    SET_GPR_U32(ctx, 31, 0x336DC4u);
    ctx->pc = 0x336DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336DBCu;
    // 0x336dc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F51B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F51B0u, 0x336DBCu, 0x336DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336DC4u;
label_336dc4:
    // 0x336dc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336dc8: 0xc0bd464  jal         func_2F5190
    ctx->pc = 0x336DC8u;
    SET_GPR_U32(ctx, 31, 0x336DD0u);
    ctx->pc = 0x336DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336DC8u;
    // 0x336dcc: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5190u, 0x336DC8u, 0x336DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336DD0u;
label_336dd0:
    // 0x336dd0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x336dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x336dd4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x336dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x336dd8: 0x904415c3  lbu         $a0, 0x15C3($v0)
    ctx->pc = 0x336dd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715C3u));
    // 0x336ddc: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x336ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x336de0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x336de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x336de4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x336DE4u;
    {
        const bool branch_taken_0x336de4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x336de4) {
            ctx->pc = 0x336DFCu;
            goto label_336dfc;
        }
    }
    ctx->pc = 0x336DECu;
    // 0x336dec: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x336decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x336df0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x336DF0u;
    {
        const bool branch_taken_0x336df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x336df0) {
            ctx->pc = 0x336DFCu;
            goto label_336dfc;
        }
    }
    ctx->pc = 0x336DF8u;
    // 0x336df8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x336df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_336dfc:
    // 0x336dfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x336dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336E04u;
    SET_GPR_U32(ctx, 31, 0x336E0Cu);
    ctx->pc = 0x336E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E04u;
    // 0x336e08: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336E04u, 0x336E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E0Cu;
label_336e0c:
    // 0x336e0c: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x336e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x336e10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e14: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x336e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x336e18: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x336e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x336e1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336E1Cu;
    SET_GPR_U32(ctx, 31, 0x336E24u);
    ctx->pc = 0x336E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E1Cu;
    // 0x336e20: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336E1Cu, 0x336E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E24u;
label_336e24:
    // 0x336e24: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x336e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x336e28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e2c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x336e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x336e30: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x336e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x336e34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336E34u;
    SET_GPR_U32(ctx, 31, 0x336E3Cu);
    ctx->pc = 0x336E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E34u;
    // 0x336e38: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336E34u, 0x336E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E3Cu;
label_336e3c:
    // 0x336e3c: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x336e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x336e40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e44: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x336e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x336e48: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x336e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x336e4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336E4Cu;
    SET_GPR_U32(ctx, 31, 0x336E54u);
    ctx->pc = 0x336E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E4Cu;
    // 0x336e50: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336E4Cu, 0x336E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E54u;
label_336e54:
    // 0x336e54: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x336e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x336e58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e5c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x336e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x336e60: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x336e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x336e64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336E64u;
    SET_GPR_U32(ctx, 31, 0x336E6Cu);
    ctx->pc = 0x336E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E64u;
    // 0x336e68: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336E64u, 0x336E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E6Cu;
label_336e6c:
    // 0x336e6c: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x336e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x336e70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e74: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x336e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x336e78: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x336e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x336e7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336E7Cu;
    SET_GPR_U32(ctx, 31, 0x336E84u);
    ctx->pc = 0x336E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E7Cu;
    // 0x336e80: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336E7Cu, 0x336E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E84u;
label_336e84:
    // 0x336e84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e88: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336E88u;
    SET_GPR_U32(ctx, 31, 0x336E90u);
    ctx->pc = 0x336E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E88u;
    // 0x336e8c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336E88u, 0x336E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E90u;
label_336e90:
    // 0x336e90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x336e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336e98: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336E98u;
    SET_GPR_U32(ctx, 31, 0x336EA0u);
    ctx->pc = 0x336E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E98u;
    // 0x336e9c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336E98u, 0x336EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336EA0u;
label_336ea0:
    // 0x336ea0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x336ea0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x336ea4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ea8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336EA8u;
    SET_GPR_U32(ctx, 31, 0x336EB0u);
    ctx->pc = 0x336EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336EA8u;
    // 0x336eac: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336EA8u, 0x336EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336EB0u;
label_336eb0:
    // 0x336eb0: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x336eb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x336eb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336eb8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336EB8u;
    SET_GPR_U32(ctx, 31, 0x336EC0u);
    ctx->pc = 0x336EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336EB8u;
    // 0x336ebc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336EB8u, 0x336EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336EC0u;
label_336ec0:
    // 0x336ec0: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x336ec0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x336ec4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ec8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336EC8u;
    SET_GPR_U32(ctx, 31, 0x336ED0u);
    ctx->pc = 0x336ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336EC8u;
    // 0x336ecc: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336EC8u, 0x336ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336ED0u;
label_336ed0:
    // 0x336ed0: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x336ed0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x336ed4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ed8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336ED8u;
    SET_GPR_U32(ctx, 31, 0x336EE0u);
    ctx->pc = 0x336EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336ED8u;
    // 0x336edc: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336ED8u, 0x336EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336EE0u;
label_336ee0:
    // 0x336ee0: 0x503025  or          $a2, $v0, $s0
    ctx->pc = 0x336ee0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x336ee4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ee8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336EE8u;
    SET_GPR_U32(ctx, 31, 0x336EF0u);
    ctx->pc = 0x336EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336EE8u;
    // 0x336eec: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336EE8u, 0x336EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336EF0u;
label_336ef0:
    // 0x336ef0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ef4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x336ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x336ef8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336EF8u;
    SET_GPR_U32(ctx, 31, 0x336F00u);
    ctx->pc = 0x336EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336EF8u;
    // 0x336efc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336EF8u, 0x336F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F00u;
label_336f00:
    // 0x336f00: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x336f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x336f04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336f08: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x336f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x336f0c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x336f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x336f10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336F10u;
    SET_GPR_U32(ctx, 31, 0x336F18u);
    ctx->pc = 0x336F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F10u;
    // 0x336f14: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336F10u, 0x336F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F18u;
label_336f18:
    // 0x336f18: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x336f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x336f1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336f20: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x336f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x336f24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336F24u;
    SET_GPR_U32(ctx, 31, 0x336F2Cu);
    ctx->pc = 0x336F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F24u;
    // 0x336f28: 0x28460004  slti        $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336F24u, 0x336F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F2Cu;
label_336f2c:
    // 0x336f2c: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x336f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x336f30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336f34: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x336f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x336f38: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x336f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x336f3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336F3Cu;
    SET_GPR_U32(ctx, 31, 0x336F44u);
    ctx->pc = 0x336F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F3Cu;
    // 0x336f40: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336F3Cu, 0x336F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F44u;
label_336f44:
    // 0x336f44: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x336f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x336f48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336f4c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x336f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x336f50: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x336f50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x336f54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336F54u;
    SET_GPR_U32(ctx, 31, 0x336F5Cu);
    ctx->pc = 0x336F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F54u;
    // 0x336f58: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336F54u, 0x336F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F5Cu;
label_336f5c:
    // 0x336f5c: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x336f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x336f60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336f64: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x336f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x336f68: 0x28420001  slti        $v0, $v0, 0x1
    ctx->pc = 0x336f68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x336f6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336F6Cu;
    SET_GPR_U32(ctx, 31, 0x336F74u);
    ctx->pc = 0x336F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F6Cu;
    // 0x336f70: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336F6Cu, 0x336F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F74u;
label_336f74:
    // 0x336f74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336f78: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336F78u;
    SET_GPR_U32(ctx, 31, 0x336F80u);
    ctx->pc = 0x336F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F78u;
    // 0x336f7c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336F78u, 0x336F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F80u;
label_336f80:
    // 0x336f80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x336f80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336f84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336f88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336F88u;
    SET_GPR_U32(ctx, 31, 0x336F90u);
    ctx->pc = 0x336F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F88u;
    // 0x336f8c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336F88u, 0x336F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F90u;
label_336f90:
    // 0x336f90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336f94: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336F94u;
    SET_GPR_U32(ctx, 31, 0x336F9Cu);
    ctx->pc = 0x336F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F94u;
    // 0x336f98: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336F94u, 0x336F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F9Cu;
label_336f9c:
    // 0x336f9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x336f9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336fa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336fa4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336FA4u;
    SET_GPR_U32(ctx, 31, 0x336FACu);
    ctx->pc = 0x336FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336FA4u;
    // 0x336fa8: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336FA4u, 0x336FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336FACu;
label_336fac:
    // 0x336fac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336fb0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336FB0u;
    SET_GPR_U32(ctx, 31, 0x336FB8u);
    ctx->pc = 0x336FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336FB0u;
    // 0x336fb4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336FB0u, 0x336FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336FB8u;
label_336fb8:
    // 0x336fb8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x336fb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336fbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336fc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336FC0u;
    SET_GPR_U32(ctx, 31, 0x336FC8u);
    ctx->pc = 0x336FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336FC0u;
    // 0x336fc4: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336FC0u, 0x336FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336FC8u;
label_336fc8:
    // 0x336fc8: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x336fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x336fcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336fd0: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x336fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x336fd4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x336fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x336fd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336FD8u;
    SET_GPR_U32(ctx, 31, 0x336FE0u);
    ctx->pc = 0x336FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336FD8u;
    // 0x336fdc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336FD8u, 0x336FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336FE0u;
label_336fe0:
    // 0x336fe0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336fe4: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x336fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x336fe8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336FE8u;
    SET_GPR_U32(ctx, 31, 0x336FF0u);
    ctx->pc = 0x336FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336FE8u;
    // 0x336fec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336FE8u, 0x336FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336FF0u;
label_336ff0:
    // 0x336ff0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ff4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336FF4u;
    SET_GPR_U32(ctx, 31, 0x336FFCu);
    ctx->pc = 0x336FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336FF4u;
    // 0x336ff8: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336FF4u, 0x336FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336FFCu;
label_336ffc:
    // 0x336ffc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x336ffcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x337000: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x337000u;
    {
        const bool branch_taken_0x337000 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x337000) {
            ctx->pc = 0x337018u;
            goto label_337018;
        }
    }
    ctx->pc = 0x337008u;
    // 0x337008: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33700c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x33700Cu;
    SET_GPR_U32(ctx, 31, 0x337014u);
    ctx->pc = 0x337010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33700Cu;
    // 0x337010: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x33700Cu, 0x337014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337014u;
label_337014:
    // 0x337014: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x337014u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_337018:
    // 0x337018: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x337018u;
    {
        const bool branch_taken_0x337018 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x337018) {
            ctx->pc = 0x337030u;
            goto label_337030;
        }
    }
    ctx->pc = 0x337020u;
    // 0x337020: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337024: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x337024u;
    SET_GPR_U32(ctx, 31, 0x33702Cu);
    ctx->pc = 0x337028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337024u;
    // 0x337028: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x337024u, 0x33702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33702Cu;
label_33702c:
    // 0x33702c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x33702cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_337030:
    // 0x337030: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337034: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337034u;
    SET_GPR_U32(ctx, 31, 0x33703Cu);
    ctx->pc = 0x337038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337034u;
    // 0x337038: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337034u, 0x33703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33703Cu;
label_33703c:
    // 0x33703c: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x33703Cu;
    SET_GPR_U32(ctx, 31, 0x337044u);
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x33703Cu, 0x337044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337044u;
label_337044:
    // 0x337044: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x337044u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x337048: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x337048u;
    {
        const bool branch_taken_0x337048 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x337048) {
            ctx->pc = 0x337068u;
            goto label_337068;
        }
    }
    ctx->pc = 0x337050u;
    // 0x337050: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x337050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x337054: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x337054u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x337058: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x337058u;
    {
        const bool branch_taken_0x337058 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x337058) {
            ctx->pc = 0x337068u;
            goto label_337068;
        }
    }
    ctx->pc = 0x337060u;
    // 0x337060: 0x12102b  sltu        $v0, $zero, $s2
    ctx->pc = 0x337060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x337064: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x337064u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_337068:
    // 0x337068: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x337068u;
    {
        const bool branch_taken_0x337068 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x337068) {
            ctx->pc = 0x337094u;
            goto label_337094;
        }
    }
    ctx->pc = 0x337070u;
    // 0x337070: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337074: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x337074u;
    SET_GPR_U32(ctx, 31, 0x33707Cu);
    ctx->pc = 0x337078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337074u;
    // 0x337078: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x337074u, 0x33707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33707Cu;
label_33707c:
    // 0x33707c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33707cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337080: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337084: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x337084u;
    SET_GPR_U32(ctx, 31, 0x33708Cu);
    ctx->pc = 0x337088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337084u;
    // 0x337088: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x337084u, 0x33708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33708Cu;
label_33708c:
    // 0x33708c: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x33708cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x337090: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x337090u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_337094:
    // 0x337094: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337098: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337098u;
    SET_GPR_U32(ctx, 31, 0x3370A0u);
    ctx->pc = 0x33709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337098u;
    // 0x33709c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337098u, 0x3370A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3370A0u;
label_3370a0:
    // 0x3370a0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3370a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3370a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3370a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3370a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3370a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3370ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3370acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3370b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3370b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3370b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3370b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3370b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3370b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3370bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3370bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3370c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3370C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3370C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3370C0u;
        // 0x3370c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3370C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3370C8u;
    // 0x3370c8: 0x0  nop
    ctx->pc = 0x3370c8u;
    // NOP
    // 0x3370cc: 0x0  nop
    ctx->pc = 0x3370ccu;
    // NOP
    // 0x3370d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3370d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3370d4: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x3370d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x3370d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3370d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3370dc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x3370dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x3370e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3370e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3370e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3370e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3370e8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3370E8u;
    SET_GPR_U32(ctx, 31, 0x3370F0u);
    ctx->pc = 0x3370ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3370E8u;
    // 0x3370ec: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3370E8u, 0x3370F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3370F0u;
label_3370f0:
    // 0x3370f0: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x3370F0u;
    SET_GPR_U32(ctx, 31, 0x3370F8u);
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x3370F0u, 0x3370F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3370F8u;
label_3370f8:
    // 0x3370f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3370f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3370fc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3370fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x337100: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337100u;
    SET_GPR_U32(ctx, 31, 0x337108u);
    ctx->pc = 0x337104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337100u;
    // 0x337104: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337100u, 0x337108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337108u;
label_337108:
    // 0x337108: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x337108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33710c: 0xc0cdb2c  jal         func_336CB0
    ctx->pc = 0x33710Cu;
    SET_GPR_U32(ctx, 31, 0x337114u);
    ctx->pc = 0x337110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33710Cu;
    // 0x337110: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336CB0u;
    goto label_336cb0;
    ctx->pc = 0x337114u;
label_337114:
    // 0x337114: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x337114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x337118: 0xc0cda50  jal         func_336940
    ctx->pc = 0x337118u;
    SET_GPR_U32(ctx, 31, 0x337120u);
    ctx->pc = 0x33711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337118u;
    // 0x33711c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336940u, 0x337118u, 0x337120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337120u;
label_337120:
    // 0x337120: 0x24040089  addiu       $a0, $zero, 0x89
    ctx->pc = 0x337120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x337124: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x337124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x337128: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x337128u;
    SET_GPR_U32(ctx, 31, 0x337130u);
    ctx->pc = 0x33712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337128u;
    // 0x33712c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x337128u, 0x337130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337130u;
label_337130:
    // 0x337130: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x337130u;
    {
        const bool branch_taken_0x337130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337130) {
            ctx->pc = 0x337134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337130u;
            // 0x337134: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337148u;
            goto label_337148;
        }
    }
    ctx->pc = 0x337138u;
label_337138:
    // 0x337138: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x337138u;
    SET_GPR_U32(ctx, 31, 0x337140u);
    ctx->pc = 0x33713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337138u;
    // 0x33713c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x337138u, 0x337140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337140u;
label_337140:
    // 0x337140: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x337140u;
    {
        const bool branch_taken_0x337140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337140u;
        // 0x337144: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337140) {
            ctx->pc = 0x337150u;
            goto label_337150;
        }
    }
    ctx->pc = 0x337148u;
label_337148:
    // 0x337148: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x337148u;
    {
        const bool branch_taken_0x337148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337148u;
        // 0x33714c: 0xa382a1c0  sb          $v0, -0x5E40($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943168), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337148) {
            ctx->pc = 0x337138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337138;
        }
    }
    ctx->pc = 0x337150u;
label_337150:
    // 0x337150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x337150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x337154: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x337154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x337158: 0x3e00008  jr          $ra
    ctx->pc = 0x337158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337158u;
        // 0x33715c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337160u;
}
