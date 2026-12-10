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

// Function: sub_00245D40
// Address: 0x245d40 - 0x246050
void sub_00245D40_0x245d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245D40_0x245d40");
#endif

    switch (ctx->pc) {
        case 0x245d5cu: goto label_245d5c;
        case 0x245d6cu: goto label_245d6c;
        case 0x245d78u: goto label_245d78;
        case 0x245d8cu: goto label_245d8c;
        case 0x245db4u: goto label_245db4;
        case 0x245dbcu: goto label_245dbc;
        case 0x245df0u: goto label_245df0;
        case 0x245df8u: goto label_245df8;
        case 0x245e2cu: goto label_245e2c;
        case 0x245e34u: goto label_245e34;
        case 0x245e70u: goto label_245e70;
        case 0x245e88u: goto label_245e88;
        case 0x245ea0u: goto label_245ea0;
        case 0x245eb0u: goto label_245eb0;
        case 0x245eb8u: goto label_245eb8;
        case 0x245ec4u: goto label_245ec4;
        case 0x245ed4u: goto label_245ed4;
        case 0x245eecu: goto label_245eec;
        case 0x245efcu: goto label_245efc;
        case 0x245f04u: goto label_245f04;
        case 0x245f1cu: goto label_245f1c;
        case 0x245f28u: goto label_245f28;
        case 0x245f58u: goto label_245f58;
        case 0x245f88u: goto label_245f88;
        case 0x245f9cu: goto label_245f9c;
        case 0x245fb0u: goto label_245fb0;
        case 0x245fb8u: goto label_245fb8;
        case 0x245fc0u: goto label_245fc0;
        case 0x245fc8u: goto label_245fc8;
        case 0x245fd0u: goto label_245fd0;
        case 0x245fe4u: goto label_245fe4;
        case 0x245ff4u: goto label_245ff4;
        case 0x245ffcu: goto label_245ffc;
        case 0x246010u: goto label_246010;
        case 0x246020u: goto label_246020;
        case 0x24602cu: goto label_24602c;
        case 0x246034u: goto label_246034;
        default: break;
    }

    ctx->pc = 0x245d40u;

    // 0x245d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245d44: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x245d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x245d48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x245d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x245d4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245d50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x245d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x245d54: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245D54u;
    SET_GPR_U32(ctx, 31, 0x245D5Cu);
    ctx->pc = 0x245D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D54u;
    // 0x245d58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245D54u, 0x245D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D5Cu;
label_245d5c:
    // 0x245d5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x245d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x245d60: 0x54430095  bnel        $v0, $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x245D60u;
    {
        const bool branch_taken_0x245d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x245d60) {
            ctx->pc = 0x245D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245D60u;
            // 0x245d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245FB8u;
            goto label_245fb8;
        }
    }
    ctx->pc = 0x245D68u;
    // 0x245d68: 0xaf809e44  sw          $zero, -0x61BC($gp)
    ctx->pc = 0x245d68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 0));
label_245d6c:
    // 0x245d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d70: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245D70u;
    SET_GPR_U32(ctx, 31, 0x245D78u);
    ctx->pc = 0x245D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D70u;
    // 0x245d74: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245D70u, 0x245D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D78u;
label_245d78:
    // 0x245d78: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x245D78u;
    {
        const bool branch_taken_0x245d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245d78) {
            ctx->pc = 0x245E64u;
            goto label_245e64;
        }
    }
    ctx->pc = 0x245D80u;
    // 0x245d80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d84: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245D84u;
    SET_GPR_U32(ctx, 31, 0x245D8Cu);
    ctx->pc = 0x245D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D84u;
    // 0x245d88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245D84u, 0x245D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D8Cu;
label_245d8c:
    // 0x245d8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x245d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x245d90: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x245D90u;
    {
        const bool branch_taken_0x245d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x245d90) {
            ctx->pc = 0x245E2Cu;
            goto label_245e2c;
        }
    }
    ctx->pc = 0x245D98u;
    // 0x245d98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x245d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245d9c: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x245D9Cu;
    {
        const bool branch_taken_0x245d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x245d9c) {
            ctx->pc = 0x245DF0u;
            goto label_245df0;
        }
    }
    ctx->pc = 0x245DA4u;
    // 0x245da4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x245DA4u;
    {
        const bool branch_taken_0x245da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245da4) {
            ctx->pc = 0x245DB4u;
            goto label_245db4;
        }
    }
    ctx->pc = 0x245DACu;
    // 0x245dac: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x245DACu;
    {
        const bool branch_taken_0x245dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DACu;
        // 0x245db0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245dac) {
            ctx->pc = 0x245E68u;
            goto label_245e68;
        }
    }
    ctx->pc = 0x245DB4u;
label_245db4:
    // 0x245db4: 0xc091d48  jal         func_247520
    ctx->pc = 0x245DB4u;
    SET_GPR_U32(ctx, 31, 0x245DBCu);
    ctx->pc = 0x247520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247520u, 0x245DB4u, 0x245DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245DBCu;
label_245dbc:
    // 0x245dbc: 0x8f839e44  lw          $v1, -0x61BC($gp)
    ctx->pc = 0x245dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942276)));
    // 0x245dc0: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x245dc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x245dc4: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x245dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x245dc8: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x245dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x245dcc: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x245dccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x245dd0: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x245dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x245dd4: 0x0  nop
    ctx->pc = 0x245dd4u;
    // NOP
    // 0x245dd8: 0x1010  mfhi        $v0
    ctx->pc = 0x245dd8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x245ddc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x245ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x245de0: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x245de0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x245de4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245de8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x245DE8u;
    {
        const bool branch_taken_0x245de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DE8u;
        // 0x245dec: 0xaf829e44  sw          $v0, -0x61BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245de8) {
            ctx->pc = 0x245E64u;
            goto label_245e64;
        }
    }
    ctx->pc = 0x245DF0u;
label_245df0:
    // 0x245df0: 0xc091d44  jal         func_247510
    ctx->pc = 0x245DF0u;
    SET_GPR_U32(ctx, 31, 0x245DF8u);
    ctx->pc = 0x247510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247510u, 0x245DF0u, 0x245DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245DF8u;
label_245df8:
    // 0x245df8: 0x8f839e44  lw          $v1, -0x61BC($gp)
    ctx->pc = 0x245df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942276)));
    // 0x245dfc: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x245dfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x245e00: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x245e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x245e04: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x245e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x245e08: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x245e08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x245e0c: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x245e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x245e10: 0x0  nop
    ctx->pc = 0x245e10u;
    // NOP
    // 0x245e14: 0x1010  mfhi        $v0
    ctx->pc = 0x245e14u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x245e18: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x245e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x245e1c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x245e1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x245e20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245e24: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x245E24u;
    {
        const bool branch_taken_0x245e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E24u;
        // 0x245e28: 0xaf829e44  sw          $v0, -0x61BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e24) {
            ctx->pc = 0x245E64u;
            goto label_245e64;
        }
    }
    ctx->pc = 0x245E2Cu;
label_245e2c:
    // 0x245e2c: 0xc091d40  jal         func_247500
    ctx->pc = 0x245E2Cu;
    SET_GPR_U32(ctx, 31, 0x245E34u);
    ctx->pc = 0x247500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247500u, 0x245E2Cu, 0x245E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E34u;
label_245e34:
    // 0x245e34: 0x8f839e44  lw          $v1, -0x61BC($gp)
    ctx->pc = 0x245e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942276)));
    // 0x245e38: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x245e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x245e3c: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x245e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x245e40: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x245e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x245e44: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x245e44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x245e48: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x245e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x245e4c: 0x0  nop
    ctx->pc = 0x245e4cu;
    // NOP
    // 0x245e50: 0x1010  mfhi        $v0
    ctx->pc = 0x245e50u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x245e54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x245e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x245e58: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x245e58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x245e5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245e60: 0xaf829e44  sw          $v0, -0x61BC($gp)
    ctx->pc = 0x245e60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
label_245e64:
    // 0x245e64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_245e68:
    // 0x245e68: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245E68u;
    SET_GPR_U32(ctx, 31, 0x245E70u);
    ctx->pc = 0x245E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E68u;
    // 0x245e6c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245E68u, 0x245E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E70u;
label_245e70:
    // 0x245e70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x245e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x245e74: 0x50430054  beql        $v0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x245E74u;
    {
        const bool branch_taken_0x245e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x245e74) {
            ctx->pc = 0x245E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245E74u;
            // 0x245e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245FC8u;
            goto label_245fc8;
        }
    }
    ctx->pc = 0x245E7Cu;
    // 0x245e7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245e80: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245E80u;
    SET_GPR_U32(ctx, 31, 0x245E88u);
    ctx->pc = 0x245E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E80u;
    // 0x245e84: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245E80u, 0x245E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E88u;
label_245e88:
    // 0x245e88: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x245e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x245e8c: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x245E8Cu;
    {
        const bool branch_taken_0x245e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x245e8c) {
            ctx->pc = 0x245E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245E8Cu;
            // 0x245e90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245EFCu;
            goto label_245efc;
        }
    }
    ctx->pc = 0x245E94u;
    // 0x245e94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245e98: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245E98u;
    SET_GPR_U32(ctx, 31, 0x245EA0u);
    ctx->pc = 0x245E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E98u;
    // 0x245e9c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245E98u, 0x245EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245EA0u;
label_245ea0:
    // 0x245ea0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x245ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ea8: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245EA8u;
    SET_GPR_U32(ctx, 31, 0x245EB0u);
    ctx->pc = 0x245EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245EA8u;
    // 0x245eac: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245EA8u, 0x245EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245EB0u;
label_245eb0:
    // 0x245eb0: 0x56220050  bnel        $s1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x245EB0u;
    {
        const bool branch_taken_0x245eb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x245eb0) {
            ctx->pc = 0x245EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245EB0u;
            // 0x245eb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245FF4u;
            goto label_245ff4;
        }
    }
    ctx->pc = 0x245EB8u;
label_245eb8:
    // 0x245eb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ebc: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245EBCu;
    SET_GPR_U32(ctx, 31, 0x245EC4u);
    ctx->pc = 0x245EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245EBCu;
    // 0x245ec0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245EBCu, 0x245EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245EC4u;
label_245ec4:
    // 0x245ec4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x245ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ecc: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245ECCu;
    SET_GPR_U32(ctx, 31, 0x245ED4u);
    ctx->pc = 0x245ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245ECCu;
    // 0x245ed0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245ECCu, 0x245ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245ED4u;
label_245ed4:
    // 0x245ed4: 0x2221823  subu        $v1, $s1, $v0
    ctx->pc = 0x245ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x245ed8: 0x8f829e44  lw          $v0, -0x61BC($gp)
    ctx->pc = 0x245ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942276)));
    // 0x245edc: 0x438818  mult        $s1, $v0, $v1
    ctx->pc = 0x245edcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x245ee0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ee4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245EE4u;
    SET_GPR_U32(ctx, 31, 0x245EECu);
    ctx->pc = 0x245EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245EE4u;
    // 0x245ee8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245EE4u, 0x245EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245EECu;
label_245eec:
    // 0x245eec: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x245eecu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x245ef0: 0x1012  mflo        $v0
    ctx->pc = 0x245ef0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x245ef4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x245EF4u;
    {
        const bool branch_taken_0x245ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245EF4u;
        // 0x245ef8: 0xaf829e44  sw          $v0, -0x61BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ef4) {
            ctx->pc = 0x245F1Cu;
            goto label_245f1c;
        }
    }
    ctx->pc = 0x245EFCu;
label_245efc:
    // 0x245efc: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245EFCu;
    SET_GPR_U32(ctx, 31, 0x245F04u);
    ctx->pc = 0x245F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245EFCu;
    // 0x245f00: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245EFCu, 0x245F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F04u;
label_245f04:
    // 0x245f04: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x245f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x245f08: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245F08u;
    {
        const bool branch_taken_0x245f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x245f08) {
            ctx->pc = 0x245F1Cu;
            goto label_245f1c;
        }
    }
    ctx->pc = 0x245F10u;
    // 0x245f10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245f14: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245F14u;
    SET_GPR_U32(ctx, 31, 0x245F1Cu);
    ctx->pc = 0x245F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245F14u;
    // 0x245f18: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245F14u, 0x245F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F1Cu;
label_245f1c:
    // 0x245f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245f20: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245F20u;
    SET_GPR_U32(ctx, 31, 0x245F28u);
    ctx->pc = 0x245F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245F20u;
    // 0x245f24: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245F20u, 0x245F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F28u;
label_245f28:
    // 0x245f28: 0x8f839e44  lw          $v1, -0x61BC($gp)
    ctx->pc = 0x245f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942276)));
    // 0x245f2c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x245f2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x245f30: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x245f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x245f34: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x245f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x245f38: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x245f38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x245f3c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x245f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x245f40: 0x0  nop
    ctx->pc = 0x245f40u;
    // NOP
    // 0x245f44: 0x1010  mfhi        $v0
    ctx->pc = 0x245f44u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x245f48: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x245f48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x245f4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245f50: 0xc091cf0  jal         func_2473C0
    ctx->pc = 0x245F50u;
    SET_GPR_U32(ctx, 31, 0x245F58u);
    ctx->pc = 0x245F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245F50u;
    // 0x245f54: 0xaf829e44  sw          $v0, -0x61BC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2473C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2473C0u, 0x245F50u, 0x245F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F58u;
label_245f58:
    // 0x245f58: 0x8f839e44  lw          $v1, -0x61BC($gp)
    ctx->pc = 0x245f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942276)));
    // 0x245f5c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x245f5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x245f60: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x245f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x245f64: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x245f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x245f68: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x245f68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x245f6c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x245f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x245f70: 0x0  nop
    ctx->pc = 0x245f70u;
    // NOP
    // 0x245f74: 0x1010  mfhi        $v0
    ctx->pc = 0x245f74u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x245f78: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x245f78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x245f7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245f80: 0x4400027  bltz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x245F80u;
    {
        const bool branch_taken_0x245f80 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x245F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F80u;
        // 0x245f84: 0xaf829e44  sw          $v0, -0x61BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245f80) {
            ctx->pc = 0x246020u;
            goto label_246020;
        }
    }
    ctx->pc = 0x245F88u;
label_245f88:
    // 0x245f88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x245f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x245f8c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x245f8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x245f90: 0x28610080  slti        $at, $v1, 0x80
    ctx->pc = 0x245f90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x245f94: 0x50200025  beql        $at, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x245F94u;
    {
        const bool branch_taken_0x245f94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x245f94) {
            ctx->pc = 0x245F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245F94u;
            // 0x245f98: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24602Cu;
            goto label_24602c;
        }
    }
    ctx->pc = 0x245F9Cu;
label_245f9c:
    // 0x245f9c: 0x2303c  dsll32      $a2, $v0, 0
    ctx->pc = 0x245f9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 0));
    // 0x245fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245fa4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x245fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x245fa8: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245FA8u;
    SET_GPR_U32(ctx, 31, 0x245FB0u);
    ctx->pc = 0x245FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FA8u;
    // 0x245fac: 0x6303f  dsra32      $a2, $a2, 0 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245FA8u, 0x245FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FB0u;
label_245fb0:
    // 0x245fb0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x245FB0u;
    {
        const bool branch_taken_0x245fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FB0u;
        // 0x245fb4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245fb0) {
            ctx->pc = 0x246034u;
            goto label_246034;
        }
    }
    ctx->pc = 0x245FB8u;
label_245fb8:
    // 0x245fb8: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245FB8u;
    SET_GPR_U32(ctx, 31, 0x245FC0u);
    ctx->pc = 0x245FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FB8u;
    // 0x245fbc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245FB8u, 0x245FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FC0u;
label_245fc0:
    // 0x245fc0: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x245FC0u;
    {
        const bool branch_taken_0x245fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FC0u;
        // 0x245fc4: 0xaf829e44  sw          $v0, -0x61BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245fc0) {
            ctx->pc = 0x245D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245d6c;
        }
    }
    ctx->pc = 0x245FC8u;
label_245fc8:
    // 0x245fc8: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245FC8u;
    SET_GPR_U32(ctx, 31, 0x245FD0u);
    ctx->pc = 0x245FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FC8u;
    // 0x245fcc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245FC8u, 0x245FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FD0u;
label_245fd0:
    // 0x245fd0: 0x8f839e44  lw          $v1, -0x61BC($gp)
    ctx->pc = 0x245fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942276)));
    // 0x245fd4: 0x628818  mult        $s1, $v1, $v0
    ctx->pc = 0x245fd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x245fd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245fdc: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245FDCu;
    SET_GPR_U32(ctx, 31, 0x245FE4u);
    ctx->pc = 0x245FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FDCu;
    // 0x245fe0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245FDCu, 0x245FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FE4u;
label_245fe4:
    // 0x245fe4: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x245fe4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x245fe8: 0x1012  mflo        $v0
    ctx->pc = 0x245fe8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x245fec: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x245FECu;
    {
        const bool branch_taken_0x245fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FECu;
        // 0x245ff0: 0xaf829e44  sw          $v0, -0x61BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245fec) {
            ctx->pc = 0x245F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245f1c;
        }
    }
    ctx->pc = 0x245FF4u;
label_245ff4:
    // 0x245ff4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245FF4u;
    SET_GPR_U32(ctx, 31, 0x245FFCu);
    ctx->pc = 0x245FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FF4u;
    // 0x245ff8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245FF4u, 0x245FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FFCu;
label_245ffc:
    // 0x245ffc: 0x8f839e44  lw          $v1, -0x61BC($gp)
    ctx->pc = 0x245ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942276)));
    // 0x246000: 0x628818  mult        $s1, $v1, $v0
    ctx->pc = 0x246000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x246004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246008: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246008u;
    SET_GPR_U32(ctx, 31, 0x246010u);
    ctx->pc = 0x24600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246008u;
    // 0x24600c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246008u, 0x246010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246010u;
label_246010:
    // 0x246010: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x246010u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x246014: 0x1012  mflo        $v0
    ctx->pc = 0x246014u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x246018: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x246018u;
    {
        const bool branch_taken_0x246018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246018u;
        // 0x24601c: 0xaf829e44  sw          $v0, -0x61BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246018) {
            ctx->pc = 0x245EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245eb8;
        }
    }
    ctx->pc = 0x246020u;
label_246020:
    // 0x246020: 0xaf809e44  sw          $zero, -0x61BC($gp)
    ctx->pc = 0x246020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 0));
    // 0x246024: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x246024u;
    {
        const bool branch_taken_0x246024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246024u;
        // 0x246028: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246024) {
            ctx->pc = 0x245F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245f88;
        }
    }
    ctx->pc = 0x24602Cu;
label_24602c:
    // 0x24602c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x24602Cu;
    {
        const bool branch_taken_0x24602c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24602Cu;
        // 0x246030: 0xaf829e44  sw          $v0, -0x61BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24602c) {
            ctx->pc = 0x245F9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245f9c;
        }
    }
    ctx->pc = 0x246034u;
label_246034:
    // 0x246034: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x246034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x246038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24603c: 0x3e00008  jr          $ra
    ctx->pc = 0x24603Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24603Cu;
        // 0x246040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24603Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246044u;
    // 0x246044: 0x0  nop
    ctx->pc = 0x246044u;
    // NOP
    // 0x246048: 0x0  nop
    ctx->pc = 0x246048u;
    // NOP
    // 0x24604c: 0x0  nop
    ctx->pc = 0x24604cu;
    // NOP
    ctx->pc = 0x246050u;
}
