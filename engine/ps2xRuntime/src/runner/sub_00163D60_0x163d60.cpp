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

// Function: sub_00163D60
// Address: 0x163d60 - 0x163e18
void sub_00163D60_0x163d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163D60_0x163d60");
#endif

    switch (ctx->pc) {
        case 0x163d8cu: goto label_163d8c;
        case 0x163d98u: goto label_163d98;
        case 0x163da4u: goto label_163da4;
        case 0x163db0u: goto label_163db0;
        case 0x163dc0u: goto label_163dc0;
        case 0x163dd0u: goto label_163dd0;
        case 0x163ddcu: goto label_163ddc;
        case 0x163de8u: goto label_163de8;
        default: break;
    }

    ctx->pc = 0x163d60u;

    // 0x163d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x163d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x163d64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163d68: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163d6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x163d6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d70: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x163d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x163d74: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x163d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x163d78: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x163d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x163d7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163d80: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x163d80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x163d84: 0xc0577b6  jal         func_15DED8
    ctx->pc = 0x163D84u;
    SET_GPR_U32(ctx, 31, 0x163D8Cu);
    ctx->pc = 0x163D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D84u;
    // 0x163d88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DED8u, 0x163D84u, 0x163D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D8Cu;
label_163d8c:
    // 0x163d8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d90: 0xc0577bc  jal         func_15DEF0
    ctx->pc = 0x163D90u;
    SET_GPR_U32(ctx, 31, 0x163D98u);
    ctx->pc = 0x163D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D90u;
    // 0x163d94: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DEF0u, 0x163D90u, 0x163D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D98u;
label_163d98:
    // 0x163d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d9c: 0xc0577c8  jal         func_15DF20
    ctx->pc = 0x163D9Cu;
    SET_GPR_U32(ctx, 31, 0x163DA4u);
    ctx->pc = 0x163DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D9Cu;
    // 0x163da0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF20u, 0x163D9Cu, 0x163DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DA4u;
label_163da4:
    // 0x163da4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163da8: 0xc05782a  jal         func_15E0A8
    ctx->pc = 0x163DA8u;
    SET_GPR_U32(ctx, 31, 0x163DB0u);
    ctx->pc = 0x163DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163DA8u;
    // 0x163dac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0A8u, 0x163DA8u, 0x163DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DB0u;
label_163db0:
    // 0x163db0: 0x2138023  subu        $s0, $s0, $s3
    ctx->pc = 0x163db0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x163db4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163db8: 0xc057772  jal         func_15DDC8
    ctx->pc = 0x163DB8u;
    SET_GPR_U32(ctx, 31, 0x163DC0u);
    ctx->pc = 0x163DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163DB8u;
    // 0x163dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDC8u, 0x163DB8u, 0x163DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DC0u;
label_163dc0:
    // 0x163dc0: 0xae500090  sw          $s0, 0x90($s2)
    ctx->pc = 0x163dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 16));
    // 0x163dc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x163dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163dc8: 0xc05776e  jal         func_15DDB8
    ctx->pc = 0x163DC8u;
    SET_GPR_U32(ctx, 31, 0x163DD0u);
    ctx->pc = 0x163DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163DC8u;
    // 0x163dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDB8u, 0x163DC8u, 0x163DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DD0u;
label_163dd0:
    // 0x163dd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163dd4: 0xc057776  jal         func_15DDD8
    ctx->pc = 0x163DD4u;
    SET_GPR_U32(ctx, 31, 0x163DDCu);
    ctx->pc = 0x163DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163DD4u;
    // 0x163dd8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDD8u, 0x163DD4u, 0x163DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DDCu;
label_163ddc:
    // 0x163ddc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163de0: 0xc057722  jal         func_15DC88
    ctx->pc = 0x163DE0u;
    SET_GPR_U32(ctx, 31, 0x163DE8u);
    ctx->pc = 0x163DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163DE0u;
    // 0x163de4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC88u, 0x163DE0u, 0x163DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DE8u;
label_163de8:
    // 0x163de8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x163de8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x163dec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163df0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163df0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163df4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x163df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163df8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163df8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163dfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163dfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163e00: 0x24a53e18  addiu       $a1, $a1, 0x3E18
    ctx->pc = 0x163e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15896));
    // 0x163e04: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x163e04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163e08: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x163e08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163e0c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x163e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x163e10: 0x805776a  j           func_15DDA8
    ctx->pc = 0x163E10u;
    ctx->pc = 0x163E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E10u;
    // 0x163e14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDA8u;
    sub_0015DDA8_0x15dda8(rdram, ctx, runtime); return;
    ctx->pc = 0x163E18u;
}
