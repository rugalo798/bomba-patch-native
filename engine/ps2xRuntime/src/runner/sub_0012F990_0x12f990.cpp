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

// Function: sub_0012F990
// Address: 0x12f990 - 0x12fad0
void sub_0012F990_0x12f990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F990_0x12f990");
#endif

    switch (ctx->pc) {
        case 0x12fa10u: goto label_12fa10;
        case 0x12fa20u: goto label_12fa20;
        case 0x12fa34u: goto label_12fa34;
        case 0x12fa3cu: goto label_12fa3c;
        case 0x12fa44u: goto label_12fa44;
        case 0x12fa54u: goto label_12fa54;
        case 0x12fa60u: goto label_12fa60;
        case 0x12fa68u: goto label_12fa68;
        case 0x12fa70u: goto label_12fa70;
        case 0x12fa80u: goto label_12fa80;
        case 0x12fa94u: goto label_12fa94;
        case 0x12fa9cu: goto label_12fa9c;
        default: break;
    }

    ctx->pc = 0x12f990u;

    // 0x12f990: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x12f990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x12f994: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x12f994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x12f998: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x12f998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12f99c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12f99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x12f9a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12f9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12f9a4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x12f9a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f9a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12f9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12f9ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12f9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12f9b0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x12f9b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f9b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12f9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12f9b8: 0x2a71021  addu        $v0, $s5, $a3
    ctx->pc = 0x12f9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x12f9bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12f9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12f9c0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x12f9c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f9c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12f9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12f9c8: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x12f9c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f9cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f9d0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x12f9d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f9d4: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x12f9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f9d8: 0x250f021  addu        $fp, $s2, $s0
    ctx->pc = 0x12f9d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x12f9dc: 0x5e102a  slt         $v0, $v0, $fp
    ctx->pc = 0x12f9dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x12f9e0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x12F9E0u;
    {
        const bool branch_taken_0x12f9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F9E0u;
        // 0x12f9e4: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f9e0) {
            ctx->pc = 0x12FA60u;
            goto label_12fa60;
        }
    }
    ctx->pc = 0x12F9E8u;
    // 0x12f9e8: 0x255082a  slt         $at, $s2, $s5
    ctx->pc = 0x12f9e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x12f9ec: 0x5020001e  beql        $at, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x12F9ECu;
    {
        const bool branch_taken_0x12f9ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f9ec) {
            ctx->pc = 0x12F9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F9ECu;
            // 0x12f9f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FA68u;
            goto label_12fa68;
        }
    }
    ctx->pc = 0x12F9F4u;
    // 0x12f9f4: 0x2b2b023  subu        $s6, $s5, $s2
    ctx->pc = 0x12f9f4u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x12f9f8: 0x216102a  slt         $v0, $s0, $s6
    ctx->pc = 0x12f9f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x12f9fc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x12F9FCu;
    {
        const bool branch_taken_0x12f9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f9fc) {
            ctx->pc = 0x12FA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F9FCu;
            // 0x12fa00: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FA3Cu;
            goto label_12fa3c;
        }
    }
    ctx->pc = 0x12FA04u;
    // 0x12fa04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12fa04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fa08: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x12FA08u;
    SET_GPR_U32(ctx, 31, 0x12FA10u);
    ctx->pc = 0x12FA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA08u;
    // 0x12fa0c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x12FA08u, 0x12FA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA10u;
label_12fa10:
    // 0x12fa10: 0x2f22021  addu        $a0, $s7, $s2
    ctx->pc = 0x12fa10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x12fa14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12fa14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fa18: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x12FA18u;
    SET_GPR_U32(ctx, 31, 0x12FA20u);
    ctx->pc = 0x12FA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA18u;
    // 0x12fa1c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x12FA18u, 0x12FA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA20u;
label_12fa20:
    // 0x12fa20: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x12fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x12fa24: 0x2163023  subu        $a2, $s0, $s6
    ctx->pc = 0x12fa24u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x12fa28: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x12fa28u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12fa2c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x12FA2Cu;
    SET_GPR_U32(ctx, 31, 0x12FA34u);
    ctx->pc = 0x12FA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA2Cu;
    // 0x12fa30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x12FA2Cu, 0x12FA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA34u;
label_12fa34:
    // 0x12fa34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12FA34u;
    {
        const bool branch_taken_0x12fa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FA34u;
        // 0x12fa38: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fa34) {
            ctx->pc = 0x12FA58u;
            goto label_12fa58;
        }
    }
    ctx->pc = 0x12FA3Cu;
label_12fa3c:
    // 0x12fa3c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x12FA3Cu;
    SET_GPR_U32(ctx, 31, 0x12FA44u);
    ctx->pc = 0x12FA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA3Cu;
    // 0x12fa40: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x12FA3Cu, 0x12FA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA44u;
label_12fa44:
    // 0x12fa44: 0x2f22021  addu        $a0, $s7, $s2
    ctx->pc = 0x12fa44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x12fa48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12fa48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fa4c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x12FA4Cu;
    SET_GPR_U32(ctx, 31, 0x12FA54u);
    ctx->pc = 0x12FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA4Cu;
    // 0x12fa50: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x12FA4Cu, 0x12FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA54u;
label_12fa54:
    // 0x12fa54: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x12fa54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_12fa58:
    // 0x12fa58: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12FA58u;
    {
        const bool branch_taken_0x12fa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FA58u;
        // 0x12fa5c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fa58) {
            ctx->pc = 0x12FAA0u;
            goto label_12faa0;
        }
    }
    ctx->pc = 0x12FA60u;
label_12fa60:
    // 0x12fa60: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x12FA60u;
    {
        const bool branch_taken_0x12fa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FA60u;
        // 0x12fa64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fa60) {
            ctx->pc = 0x12FA9Cu;
            goto label_12fa9c;
        }
    }
    ctx->pc = 0x12FA68u;
label_12fa68:
    // 0x12fa68: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x12FA68u;
    SET_GPR_U32(ctx, 31, 0x12FA70u);
    ctx->pc = 0x12FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA68u;
    // 0x12fa6c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x12FA68u, 0x12FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA70u;
label_12fa70:
    // 0x12fa70: 0x2752821  addu        $a1, $s3, $s5
    ctx->pc = 0x12fa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x12fa74: 0x2553023  subu        $a2, $s2, $s5
    ctx->pc = 0x12fa74u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x12fa78: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x12FA78u;
    SET_GPR_U32(ctx, 31, 0x12FA80u);
    ctx->pc = 0x12FA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA78u;
    // 0x12fa7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x12FA78u, 0x12FA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA80u;
label_12fa80:
    // 0x12fa80: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x12fa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x12fa84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12fa84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fa88: 0x552023  subu        $a0, $v0, $s5
    ctx->pc = 0x12fa88u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12fa8c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x12FA8Cu;
    SET_GPR_U32(ctx, 31, 0x12FA94u);
    ctx->pc = 0x12FA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA8Cu;
    // 0x12fa90: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x12FA8Cu, 0x12FA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA94u;
label_12fa94:
    // 0x12fa94: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x12FA94u;
    {
        const bool branch_taken_0x12fa94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fa94) {
            ctx->pc = 0x12FA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fa54;
        }
    }
    ctx->pc = 0x12FA9Cu;
label_12fa9c:
    // 0x12fa9c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x12fa9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_12faa0:
    // 0x12faa0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x12faa0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12faa4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x12faa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12faa8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12faa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12faac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12faacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12fab0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12fab0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12fab4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12fab4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12fab8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12fab8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12fabc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12fabcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fac0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12fac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fac4: 0x3e00008  jr          $ra
    ctx->pc = 0x12FAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FAC4u;
        // 0x12fac8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FACCu;
    // 0x12facc: 0x0  nop
    ctx->pc = 0x12faccu;
    // NOP
    ctx->pc = 0x12fad0u;
}
