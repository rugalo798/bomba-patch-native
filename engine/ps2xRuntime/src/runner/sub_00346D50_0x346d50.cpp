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

// Function: sub_00346D50
// Address: 0x346d50 - 0x3472f0
void sub_00346D50_0x346d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346D50_0x346d50");
#endif

    switch (ctx->pc) {
        case 0x346d80u: goto label_346d80;
        case 0x346d94u: goto label_346d94;
        case 0x346da8u: goto label_346da8;
        case 0x346db8u: goto label_346db8;
        case 0x346dccu: goto label_346dcc;
        case 0x346ddcu: goto label_346ddc;
        case 0x346df0u: goto label_346df0;
        case 0x346e00u: goto label_346e00;
        case 0x346e14u: goto label_346e14;
        case 0x346e24u: goto label_346e24;
        case 0x346e38u: goto label_346e38;
        case 0x346e48u: goto label_346e48;
        case 0x346e5cu: goto label_346e5c;
        case 0x346e6cu: goto label_346e6c;
        case 0x346e80u: goto label_346e80;
        case 0x346e90u: goto label_346e90;
        case 0x346e9cu: goto label_346e9c;
        case 0x346eacu: goto label_346eac;
        case 0x346ebcu: goto label_346ebc;
        case 0x346eccu: goto label_346ecc;
        case 0x346edcu: goto label_346edc;
        case 0x346eecu: goto label_346eec;
        case 0x346efcu: goto label_346efc;
        case 0x346f0cu: goto label_346f0c;
        case 0x346f20u: goto label_346f20;
        case 0x346f30u: goto label_346f30;
        case 0x346f44u: goto label_346f44;
        case 0x346f54u: goto label_346f54;
        case 0x346f68u: goto label_346f68;
        case 0x346f78u: goto label_346f78;
        case 0x346f8cu: goto label_346f8c;
        case 0x346f9cu: goto label_346f9c;
        case 0x346fb0u: goto label_346fb0;
        case 0x346fc0u: goto label_346fc0;
        case 0x346fd4u: goto label_346fd4;
        case 0x346fe4u: goto label_346fe4;
        case 0x346ff8u: goto label_346ff8;
        case 0x347008u: goto label_347008;
        case 0x347014u: goto label_347014;
        case 0x347024u: goto label_347024;
        case 0x347034u: goto label_347034;
        case 0x347044u: goto label_347044;
        case 0x347054u: goto label_347054;
        case 0x347064u: goto label_347064;
        case 0x347074u: goto label_347074;
        case 0x347084u: goto label_347084;
        case 0x347090u: goto label_347090;
        case 0x3470a0u: goto label_3470a0;
        case 0x3470b0u: goto label_3470b0;
        case 0x3470bcu: goto label_3470bc;
        case 0x3470d0u: goto label_3470d0;
        case 0x3470e0u: goto label_3470e0;
        case 0x3470f8u: goto label_3470f8;
        case 0x347100u: goto label_347100;
        case 0x347108u: goto label_347108;
        case 0x347110u: goto label_347110;
        case 0x347118u: goto label_347118;
        case 0x34712cu: goto label_34712c;
        case 0x347134u: goto label_347134;
        case 0x347154u: goto label_347154;
        case 0x347168u: goto label_347168;
        case 0x347180u: goto label_347180;
        case 0x34719cu: goto label_34719c;
        case 0x3471bcu: goto label_3471bc;
        case 0x3471d0u: goto label_3471d0;
        case 0x3471e8u: goto label_3471e8;
        case 0x347200u: goto label_347200;
        case 0x347210u: goto label_347210;
        case 0x347228u: goto label_347228;
        case 0x347230u: goto label_347230;
        case 0x347240u: goto label_347240;
        case 0x34724cu: goto label_34724c;
        case 0x34725cu: goto label_34725c;
        case 0x34726cu: goto label_34726c;
        case 0x34727cu: goto label_34727c;
        case 0x34728cu: goto label_34728c;
        case 0x3472a0u: goto label_3472a0;
        case 0x3472a8u: goto label_3472a8;
        case 0x3472c0u: goto label_3472c0;
        case 0x3472c8u: goto label_3472c8;
        default: break;
    }

    ctx->pc = 0x346d50u;

    // 0x346d50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x346d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x346d54: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x346d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x346d58: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x346d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x346d5c: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x346d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x346d60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x346d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x346d64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x346d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x346d68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x346d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x346d6c: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x346d6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x346d70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x346d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x346d74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x346d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346d78: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x346D78u;
    SET_GPR_U32(ctx, 31, 0x346D80u);
    ctx->pc = 0x346D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D78u;
    // 0x346d7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x346D78u, 0x346D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D80u;
label_346d80:
    // 0x346d80: 0x9206000a  lbu         $a2, 0xA($s0)
    ctx->pc = 0x346d80u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x346d84: 0x27a4006f  addiu       $a0, $sp, 0x6F
    ctx->pc = 0x346d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    // 0x346d88: 0x8e11000c  lw          $s1, 0xC($s0)
    ctx->pc = 0x346d88u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346d8c: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x346D8Cu;
    SET_GPR_U32(ctx, 31, 0x346D94u);
    ctx->pc = 0x346D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D8Cu;
    // 0x346d90: 0x27a5006e  addiu       $a1, $sp, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x346D8Cu, 0x346D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D94u;
label_346d94:
    // 0x346d94: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346d98: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346d98u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346d9c: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346d9cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346da0: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346DA0u;
    SET_GPR_U32(ctx, 31, 0x346DA8u);
    ctx->pc = 0x346DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346DA0u;
    // 0x346da4: 0x24070200  addiu       $a3, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346DA0u, 0x346DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346DA8u;
label_346da8:
    // 0x346da8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346dac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346db0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346DB0u;
    SET_GPR_U32(ctx, 31, 0x346DB8u);
    ctx->pc = 0x346DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346DB0u;
    // 0x346db4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346DB0u, 0x346DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346DB8u;
label_346db8:
    // 0x346db8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346dbc: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346dbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346dc0: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346dc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346dc4: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346DC4u;
    SET_GPR_U32(ctx, 31, 0x346DCCu);
    ctx->pc = 0x346DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346DC4u;
    // 0x346dc8: 0x24070400  addiu       $a3, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346DC4u, 0x346DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346DCCu;
label_346dcc:
    // 0x346dcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346dd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346dd4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346DD4u;
    SET_GPR_U32(ctx, 31, 0x346DDCu);
    ctx->pc = 0x346DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346DD4u;
    // 0x346dd8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346DD4u, 0x346DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346DDCu;
label_346ddc:
    // 0x346ddc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346de0: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346de0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346de4: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346de4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346de8: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346DE8u;
    SET_GPR_U32(ctx, 31, 0x346DF0u);
    ctx->pc = 0x346DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346DE8u;
    // 0x346dec: 0x24070800  addiu       $a3, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346DE8u, 0x346DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346DF0u;
label_346df0:
    // 0x346df0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346df4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346df8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346DF8u;
    SET_GPR_U32(ctx, 31, 0x346E00u);
    ctx->pc = 0x346DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346DF8u;
    // 0x346dfc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346DF8u, 0x346E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E00u;
label_346e00:
    // 0x346e00: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346e04: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346e04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346e08: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346e08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346e0c: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346E0Cu;
    SET_GPR_U32(ctx, 31, 0x346E14u);
    ctx->pc = 0x346E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E0Cu;
    // 0x346e10: 0x24071000  addiu       $a3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346E0Cu, 0x346E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E14u;
label_346e14:
    // 0x346e14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346E1Cu;
    SET_GPR_U32(ctx, 31, 0x346E24u);
    ctx->pc = 0x346E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E1Cu;
    // 0x346e20: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346E1Cu, 0x346E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E24u;
label_346e24:
    // 0x346e24: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346e28: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346e28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346e2c: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346e2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346e30: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346E30u;
    SET_GPR_U32(ctx, 31, 0x346E38u);
    ctx->pc = 0x346E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E30u;
    // 0x346e34: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346E30u, 0x346E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E38u;
label_346e38:
    // 0x346e38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346e38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346E40u;
    SET_GPR_U32(ctx, 31, 0x346E48u);
    ctx->pc = 0x346E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E40u;
    // 0x346e44: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346E40u, 0x346E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E48u;
label_346e48:
    // 0x346e48: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346e4c: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346e4cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346e50: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346e50u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346e54: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346E54u;
    SET_GPR_U32(ctx, 31, 0x346E5Cu);
    ctx->pc = 0x346E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E54u;
    // 0x346e58: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346E54u, 0x346E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E5Cu;
label_346e5c:
    // 0x346e5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346E64u;
    SET_GPR_U32(ctx, 31, 0x346E6Cu);
    ctx->pc = 0x346E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E64u;
    // 0x346e68: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346E64u, 0x346E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E6Cu;
label_346e6c:
    // 0x346e6c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346e70: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346e70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346e74: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346e74u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346e78: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346E78u;
    SET_GPR_U32(ctx, 31, 0x346E80u);
    ctx->pc = 0x346E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E78u;
    // 0x346e7c: 0x34078000  ori         $a3, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346E78u, 0x346E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E80u;
label_346e80:
    // 0x346e80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346E88u;
    SET_GPR_U32(ctx, 31, 0x346E90u);
    ctx->pc = 0x346E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E88u;
    // 0x346e8c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346E88u, 0x346E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E90u;
label_346e90:
    // 0x346e90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e94: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346E94u;
    SET_GPR_U32(ctx, 31, 0x346E9Cu);
    ctx->pc = 0x346E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E94u;
    // 0x346e98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346E94u, 0x346E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E9Cu;
label_346e9c:
    // 0x346e9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x346e9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ea0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ea4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346EA4u;
    SET_GPR_U32(ctx, 31, 0x346EACu);
    ctx->pc = 0x346EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346EA4u;
    // 0x346ea8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346EA4u, 0x346EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346EACu;
label_346eac:
    // 0x346eac: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x346eacu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x346eb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346eb4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346EB4u;
    SET_GPR_U32(ctx, 31, 0x346EBCu);
    ctx->pc = 0x346EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346EB4u;
    // 0x346eb8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346EB4u, 0x346EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346EBCu;
label_346ebc:
    // 0x346ebc: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x346ebcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x346ec0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ec4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346EC4u;
    SET_GPR_U32(ctx, 31, 0x346ECCu);
    ctx->pc = 0x346EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346EC4u;
    // 0x346ec8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346EC4u, 0x346ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346ECCu;
label_346ecc:
    // 0x346ecc: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x346eccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x346ed0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ed4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346ED4u;
    SET_GPR_U32(ctx, 31, 0x346EDCu);
    ctx->pc = 0x346ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346ED4u;
    // 0x346ed8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346ED4u, 0x346EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346EDCu;
label_346edc:
    // 0x346edc: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x346edcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x346ee0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ee4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346EE4u;
    SET_GPR_U32(ctx, 31, 0x346EECu);
    ctx->pc = 0x346EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346EE4u;
    // 0x346ee8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346EE4u, 0x346EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346EECu;
label_346eec:
    // 0x346eec: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x346eecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x346ef0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ef4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346EF4u;
    SET_GPR_U32(ctx, 31, 0x346EFCu);
    ctx->pc = 0x346EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346EF4u;
    // 0x346ef8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346EF4u, 0x346EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346EFCu;
label_346efc:
    // 0x346efc: 0x533025  or          $a2, $v0, $s3
    ctx->pc = 0x346efcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x346f00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346F04u;
    SET_GPR_U32(ctx, 31, 0x346F0Cu);
    ctx->pc = 0x346F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F04u;
    // 0x346f08: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346F04u, 0x346F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F0Cu;
label_346f0c:
    // 0x346f0c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346f10: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346f10u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346f14: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346f14u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346f18: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346F18u;
    SET_GPR_U32(ctx, 31, 0x346F20u);
    ctx->pc = 0x346F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F18u;
    // 0x346f1c: 0x3c070001  lui         $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346F18u, 0x346F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F20u;
label_346f20:
    // 0x346f20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346F28u;
    SET_GPR_U32(ctx, 31, 0x346F30u);
    ctx->pc = 0x346F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F28u;
    // 0x346f2c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346F28u, 0x346F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F30u;
label_346f30:
    // 0x346f30: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346f34: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346f34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346f38: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346f38u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346f3c: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346F3Cu;
    SET_GPR_U32(ctx, 31, 0x346F44u);
    ctx->pc = 0x346F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F3Cu;
    // 0x346f40: 0x3c070002  lui         $a3, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346F3Cu, 0x346F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F44u;
label_346f44:
    // 0x346f44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346F4Cu;
    SET_GPR_U32(ctx, 31, 0x346F54u);
    ctx->pc = 0x346F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F4Cu;
    // 0x346f50: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346F4Cu, 0x346F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F54u;
label_346f54:
    // 0x346f54: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346f58: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346f58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346f5c: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346f5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346f60: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346F60u;
    SET_GPR_U32(ctx, 31, 0x346F68u);
    ctx->pc = 0x346F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F60u;
    // 0x346f64: 0x3c070004  lui         $a3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346F60u, 0x346F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F68u;
label_346f68:
    // 0x346f68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346F70u;
    SET_GPR_U32(ctx, 31, 0x346F78u);
    ctx->pc = 0x346F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F70u;
    // 0x346f74: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346F70u, 0x346F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F78u;
label_346f78:
    // 0x346f78: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346f7c: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346f7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346f80: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346f80u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346f84: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346F84u;
    SET_GPR_U32(ctx, 31, 0x346F8Cu);
    ctx->pc = 0x346F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F84u;
    // 0x346f88: 0x3c070008  lui         $a3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346F84u, 0x346F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F8Cu;
label_346f8c:
    // 0x346f8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346F94u;
    SET_GPR_U32(ctx, 31, 0x346F9Cu);
    ctx->pc = 0x346F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F94u;
    // 0x346f98: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346F94u, 0x346F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F9Cu;
label_346f9c:
    // 0x346f9c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346fa0: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346fa0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346fa4: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346fa4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346fa8: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346FA8u;
    SET_GPR_U32(ctx, 31, 0x346FB0u);
    ctx->pc = 0x346FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346FA8u;
    // 0x346fac: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346FA8u, 0x346FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346FB0u;
label_346fb0:
    // 0x346fb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346fb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346fb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346FB8u;
    SET_GPR_U32(ctx, 31, 0x346FC0u);
    ctx->pc = 0x346FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346FB8u;
    // 0x346fbc: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346FB8u, 0x346FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346FC0u;
label_346fc0:
    // 0x346fc0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346fc4: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346fc4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346fc8: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346fc8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346fcc: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346FCCu;
    SET_GPR_U32(ctx, 31, 0x346FD4u);
    ctx->pc = 0x346FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346FCCu;
    // 0x346fd0: 0x3c070020  lui         $a3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346FCCu, 0x346FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346FD4u;
label_346fd4:
    // 0x346fd4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346fd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346fd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346fdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346FDCu;
    SET_GPR_U32(ctx, 31, 0x346FE4u);
    ctx->pc = 0x346FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346FDCu;
    // 0x346fe0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346FDCu, 0x346FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346FE4u;
label_346fe4:
    // 0x346fe4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346fe8: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x346fe8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x346fec: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x346fecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x346ff0: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x346FF0u;
    SET_GPR_U32(ctx, 31, 0x346FF8u);
    ctx->pc = 0x346FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346FF0u;
    // 0x346ff4: 0x3c070040  lui         $a3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x346FF0u, 0x346FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346FF8u;
label_346ff8:
    // 0x346ff8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346ff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ffc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347000: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347000u;
    SET_GPR_U32(ctx, 31, 0x347008u);
    ctx->pc = 0x347004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347000u;
    // 0x347004: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347000u, 0x347008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347008u;
label_347008:
    // 0x347008: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34700c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34700Cu;
    SET_GPR_U32(ctx, 31, 0x347014u);
    ctx->pc = 0x347010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34700Cu;
    // 0x347010: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34700Cu, 0x347014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347014u;
label_347014:
    // 0x347014: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x347014u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347018: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34701c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34701Cu;
    SET_GPR_U32(ctx, 31, 0x347024u);
    ctx->pc = 0x347020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34701Cu;
    // 0x347020: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34701Cu, 0x347024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347024u;
label_347024:
    // 0x347024: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x347024u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x347028: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34702c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34702Cu;
    SET_GPR_U32(ctx, 31, 0x347034u);
    ctx->pc = 0x347030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34702Cu;
    // 0x347030: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34702Cu, 0x347034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347034u;
label_347034:
    // 0x347034: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x347034u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x347038: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34703c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34703Cu;
    SET_GPR_U32(ctx, 31, 0x347044u);
    ctx->pc = 0x347040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34703Cu;
    // 0x347040: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34703Cu, 0x347044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347044u;
label_347044:
    // 0x347044: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x347044u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x347048: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34704c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34704Cu;
    SET_GPR_U32(ctx, 31, 0x347054u);
    ctx->pc = 0x347050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34704Cu;
    // 0x347050: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34704Cu, 0x347054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347054u;
label_347054:
    // 0x347054: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x347054u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x347058: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34705c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34705Cu;
    SET_GPR_U32(ctx, 31, 0x347064u);
    ctx->pc = 0x347060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34705Cu;
    // 0x347060: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34705Cu, 0x347064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347064u;
label_347064:
    // 0x347064: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x347064u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x347068: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34706c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34706Cu;
    SET_GPR_U32(ctx, 31, 0x347074u);
    ctx->pc = 0x347070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34706Cu;
    // 0x347070: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34706Cu, 0x347074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347074u;
label_347074:
    // 0x347074: 0x533025  or          $a2, $v0, $s3
    ctx->pc = 0x347074u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x347078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34707c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34707Cu;
    SET_GPR_U32(ctx, 31, 0x347084u);
    ctx->pc = 0x347080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34707Cu;
    // 0x347080: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34707Cu, 0x347084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347084u;
label_347084:
    // 0x347084: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347088: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x347088u;
    SET_GPR_U32(ctx, 31, 0x347090u);
    ctx->pc = 0x34708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347088u;
    // 0x34708c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x347088u, 0x347090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347090u;
label_347090:
    // 0x347090: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x347090u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347094: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347098: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x347098u;
    SET_GPR_U32(ctx, 31, 0x3470A0u);
    ctx->pc = 0x34709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347098u;
    // 0x34709c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x347098u, 0x3470A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3470A0u;
label_3470a0:
    // 0x3470a0: 0x2623025  or          $a2, $s3, $v0
    ctx->pc = 0x3470a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x3470a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3470a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3470a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3470A8u;
    SET_GPR_U32(ctx, 31, 0x3470B0u);
    ctx->pc = 0x3470ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3470A8u;
    // 0x3470ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3470A8u, 0x3470B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3470B0u;
label_3470b0:
    // 0x3470b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3470b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3470b4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3470B4u;
    SET_GPR_U32(ctx, 31, 0x3470BCu);
    ctx->pc = 0x3470B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3470B4u;
    // 0x3470b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3470B4u, 0x3470BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3470BCu;
label_3470bc:
    // 0x3470bc: 0x54400078  bnel        $v0, $zero, . + 4 + (0x78 << 2)
    ctx->pc = 0x3470BCu;
    {
        const bool branch_taken_0x3470bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3470bc) {
            ctx->pc = 0x3470C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3470BCu;
            // 0x3470c0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x3470C4u;
    // 0x3470c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3470c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3470c8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3470C8u;
    SET_GPR_U32(ctx, 31, 0x3470D0u);
    ctx->pc = 0x3470CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3470C8u;
    // 0x3470cc: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3470C8u, 0x3470D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3470D0u;
label_3470d0:
    // 0x3470d0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3470D0u;
    {
        const bool branch_taken_0x3470d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3470d0) {
            ctx->pc = 0x347100u;
            goto label_347100;
        }
    }
    ctx->pc = 0x3470D8u;
    // 0x3470d8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3470D8u;
    SET_GPR_U32(ctx, 31, 0x3470E0u);
    ctx->pc = 0x3470DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3470D8u;
    // 0x3470dc: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3470D8u, 0x3470E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3470E0u;
label_3470e0:
    // 0x3470e0: 0xa0531040  sb          $s3, 0x1040($v0)
    ctx->pc = 0x3470e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 19));
    // 0x3470e4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3470e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3470e8: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x3470e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x3470ec: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x3470ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x3470f0: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x3470F0u;
    SET_GPR_U32(ctx, 31, 0x3470F8u);
    ctx->pc = 0x3470F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3470F0u;
    // 0x3470f4: 0x3c071000  lui         $a3, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x3470F0u, 0x3470F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3470F8u;
label_3470f8:
    // 0x3470f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3470F8u;
    {
        const bool branch_taken_0x3470f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3470FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470F8u;
        // 0x3470fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3470f8) {
            ctx->pc = 0x347110u;
            goto label_347110;
        }
    }
    ctx->pc = 0x347100u;
label_347100:
    // 0x347100: 0xc0c6424  jal         func_319090
    ctx->pc = 0x347100u;
    SET_GPR_U32(ctx, 31, 0x347108u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x347100u, 0x347108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347108u;
label_347108:
    // 0x347108: 0xa0401040  sb          $zero, 0x1040($v0)
    ctx->pc = 0x347108u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 0));
    // 0x34710c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34710cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347110:
    // 0x347110: 0xc0c6424  jal         func_319090
    ctx->pc = 0x347110u;
    SET_GPR_U32(ctx, 31, 0x347118u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x347110u, 0x347118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347118u;
label_347118:
    // 0x347118: 0x90421040  lbu         $v0, 0x1040($v0)
    ctx->pc = 0x347118u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4160)));
    // 0x34711c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34711cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347120: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x347120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x347124: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347124u;
    SET_GPR_U32(ctx, 31, 0x34712Cu);
    ctx->pc = 0x347128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347124u;
    // 0x347128: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347124u, 0x34712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34712Cu;
label_34712c:
    // 0x34712c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x34712Cu;
    SET_GPR_U32(ctx, 31, 0x347134u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x34712Cu, 0x347134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347134u;
label_347134:
    // 0x347134: 0x90421040  lbu         $v0, 0x1040($v0)
    ctx->pc = 0x347134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4160)));
    // 0x347138: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x347138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34713c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34713cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x347140: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x347140u;
    {
        const bool branch_taken_0x347140 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x347140) {
            ctx->pc = 0x347158u;
            goto label_347158;
        }
    }
    ctx->pc = 0x347148u;
    // 0x347148: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34714c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34714Cu;
    SET_GPR_U32(ctx, 31, 0x347154u);
    ctx->pc = 0x347150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34714Cu;
    // 0x347150: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34714Cu, 0x347154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347154u;
label_347154:
    // 0x347154: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x347154u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_347158:
    // 0x347158: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x347158u;
    {
        const bool branch_taken_0x347158 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x347158) {
            ctx->pc = 0x347170u;
            goto label_347170;
        }
    }
    ctx->pc = 0x347160u;
    // 0x347160: 0xc0c6424  jal         func_319090
    ctx->pc = 0x347160u;
    SET_GPR_U32(ctx, 31, 0x347168u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x347160u, 0x347168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347168u;
label_347168:
    // 0x347168: 0x9442104c  lhu         $v0, 0x104C($v0)
    ctx->pc = 0x347168u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4172)));
    // 0x34716c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34716cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_347170:
    // 0x347170: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x347170u;
    {
        const bool branch_taken_0x347170 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x347170) {
            ctx->pc = 0x34718Cu;
            goto label_34718c;
        }
    }
    ctx->pc = 0x347178u;
    // 0x347178: 0xc0c6424  jal         func_319090
    ctx->pc = 0x347178u;
    SET_GPR_U32(ctx, 31, 0x347180u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x347178u, 0x347180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347180u;
label_347180:
    // 0x347180: 0x8c421044  lw          $v0, 0x1044($v0)
    ctx->pc = 0x347180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4164)));
    // 0x347184: 0x401027  not         $v0, $v0
    ctx->pc = 0x347184u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x347188: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x347188u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34718c:
    // 0x34718c: 0x14c00019  bnez        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x34718Cu;
    {
        const bool branch_taken_0x34718c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x34718c) {
            ctx->pc = 0x3471F4u;
            goto label_3471f4;
        }
    }
    ctx->pc = 0x347194u;
    // 0x347194: 0xc0c6424  jal         func_319090
    ctx->pc = 0x347194u;
    SET_GPR_U32(ctx, 31, 0x34719Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x347194u, 0x34719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34719Cu;
label_34719c:
    // 0x34719c: 0x90421040  lbu         $v0, 0x1040($v0)
    ctx->pc = 0x34719cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4160)));
    // 0x3471a0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3471a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3471a4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3471a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3471a8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3471A8u;
    {
        const bool branch_taken_0x3471a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3471a8) {
            ctx->pc = 0x3471C0u;
            goto label_3471c0;
        }
    }
    ctx->pc = 0x3471B0u;
    // 0x3471b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3471b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3471b4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3471B4u;
    SET_GPR_U32(ctx, 31, 0x3471BCu);
    ctx->pc = 0x3471B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3471B4u;
    // 0x3471b8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3471B4u, 0x3471BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3471BCu;
label_3471bc:
    // 0x3471bc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3471bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3471c0:
    // 0x3471c0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3471C0u;
    {
        const bool branch_taken_0x3471c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3471c0) {
            ctx->pc = 0x3471D8u;
            goto label_3471d8;
        }
    }
    ctx->pc = 0x3471C8u;
    // 0x3471c8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3471C8u;
    SET_GPR_U32(ctx, 31, 0x3471D0u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3471C8u, 0x3471D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3471D0u;
label_3471d0:
    // 0x3471d0: 0x9442104e  lhu         $v0, 0x104E($v0)
    ctx->pc = 0x3471d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4174)));
    // 0x3471d4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3471d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3471d8:
    // 0x3471d8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x3471D8u;
    {
        const bool branch_taken_0x3471d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3471d8) {
            ctx->pc = 0x3471F4u;
            goto label_3471f4;
        }
    }
    ctx->pc = 0x3471E0u;
    // 0x3471e0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3471E0u;
    SET_GPR_U32(ctx, 31, 0x3471E8u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3471E0u, 0x3471E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3471E8u;
label_3471e8:
    // 0x3471e8: 0x8c421048  lw          $v0, 0x1048($v0)
    ctx->pc = 0x3471e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4168)));
    // 0x3471ec: 0x401027  not         $v0, $v0
    ctx->pc = 0x3471ecu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x3471f0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3471f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3471f4:
    // 0x3471f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3471f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3471f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3471F8u;
    SET_GPR_U32(ctx, 31, 0x347200u);
    ctx->pc = 0x3471FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3471F8u;
    // 0x3471fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3471F8u, 0x347200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347200u;
label_347200:
    // 0x347200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347204: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x347204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x347208: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347208u;
    SET_GPR_U32(ctx, 31, 0x347210u);
    ctx->pc = 0x34720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347208u;
    // 0x34720c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347208u, 0x347210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347210u;
label_347210:
    // 0x347210: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x347210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x347214: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347218: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x347218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x34721c: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x34721cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x347220: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347220u;
    SET_GPR_U32(ctx, 31, 0x347228u);
    ctx->pc = 0x347224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347220u;
    // 0x347224: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347220u, 0x347228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347228u;
label_347228:
    // 0x347228: 0xc0c27a8  jal         func_309EA0
    ctx->pc = 0x347228u;
    SET_GPR_U32(ctx, 31, 0x347230u);
    ctx->pc = 0x34722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347228u;
    // 0x34722c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309EA0u, 0x347228u, 0x347230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347230u;
label_347230:
    // 0x347230: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x347230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347234: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347238: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347238u;
    SET_GPR_U32(ctx, 31, 0x347240u);
    ctx->pc = 0x34723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347238u;
    // 0x34723c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347238u, 0x347240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347240u;
label_347240:
    // 0x347240: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347244: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x347244u;
    SET_GPR_U32(ctx, 31, 0x34724Cu);
    ctx->pc = 0x347248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347244u;
    // 0x347248: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x347244u, 0x34724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34724Cu;
label_34724c:
    // 0x34724c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34724cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347250: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347254: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x347254u;
    SET_GPR_U32(ctx, 31, 0x34725Cu);
    ctx->pc = 0x347258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347254u;
    // 0x347258: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x347254u, 0x34725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34725Cu;
label_34725c:
    // 0x34725c: 0x2223025  or          $a2, $s1, $v0
    ctx->pc = 0x34725cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x347260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347264: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347264u;
    SET_GPR_U32(ctx, 31, 0x34726Cu);
    ctx->pc = 0x347268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347264u;
    // 0x347268: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347264u, 0x34726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34726Cu;
label_34726c:
    // 0x34726c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34726cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347270: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347274: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347274u;
    SET_GPR_U32(ctx, 31, 0x34727Cu);
    ctx->pc = 0x347278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347274u;
    // 0x347278: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347274u, 0x34727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34727Cu;
label_34727c:
    // 0x34727c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34727cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347280: 0x2404007d  addiu       $a0, $zero, 0x7D
    ctx->pc = 0x347280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x347284: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x347284u;
    SET_GPR_U32(ctx, 31, 0x34728Cu);
    ctx->pc = 0x347288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347284u;
    // 0x347288: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x347284u, 0x34728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34728Cu;
label_34728c:
    // 0x34728c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x34728cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347290: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x347290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347294: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x347294u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x347298: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x347298u;
    {
        const bool branch_taken_0x347298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347298u;
        // 0x34729c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347298) {
            ctx->pc = 0x3472C8u;
            goto label_3472c8;
        }
    }
    ctx->pc = 0x3472A0u;
label_3472a0:
    // 0x3472a0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3472A0u;
    SET_GPR_U32(ctx, 31, 0x3472A8u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3472A0u, 0x3472A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3472A8u;
label_3472a8:
    // 0x3472a8: 0xa0531040  sb          $s3, 0x1040($v0)
    ctx->pc = 0x3472a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 19));
    // 0x3472ac: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3472acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3472b0: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x3472b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x3472b4: 0x93a6006e  lbu         $a2, 0x6E($sp)
    ctx->pc = 0x3472b4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x3472b8: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x3472B8u;
    SET_GPR_U32(ctx, 31, 0x3472C0u);
    ctx->pc = 0x3472BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3472B8u;
    // 0x3472bc: 0x3c070800  lui         $a3, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2048 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x3472B8u, 0x3472C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3472C0u;
label_3472c0:
    // 0x3472c0: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x3472C0u;
    {
        const bool branch_taken_0x3472c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3472C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472C0u;
        // 0x3472c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3472c0) {
            ctx->pc = 0x347110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347110;
        }
    }
    ctx->pc = 0x3472C8u;
label_3472c8:
    // 0x3472c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3472c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3472cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3472ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3472d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3472d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3472d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3472d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3472d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3472d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3472dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3472DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3472E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472DCu;
        // 0x3472e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3472DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3472E4u;
    // 0x3472e4: 0x0  nop
    ctx->pc = 0x3472e4u;
    // NOP
    // 0x3472e8: 0x0  nop
    ctx->pc = 0x3472e8u;
    // NOP
    // 0x3472ec: 0x0  nop
    ctx->pc = 0x3472ecu;
    // NOP
    ctx->pc = 0x3472f0u;
}
