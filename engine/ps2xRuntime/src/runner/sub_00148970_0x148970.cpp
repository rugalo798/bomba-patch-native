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

// Function: sub_00148970
// Address: 0x148970 - 0x148ba0
void sub_00148970_0x148970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148970_0x148970");
#endif

    switch (ctx->pc) {
        case 0x14899cu: goto label_14899c;
        case 0x1489a8u: goto label_1489a8;
        case 0x1489c4u: goto label_1489c4;
        case 0x1489e0u: goto label_1489e0;
        case 0x148a10u: goto label_148a10;
        case 0x148a1cu: goto label_148a1c;
        case 0x148a30u: goto label_148a30;
        case 0x148a3cu: goto label_148a3c;
        case 0x148a58u: goto label_148a58;
        case 0x148a74u: goto label_148a74;
        case 0x148aa4u: goto label_148aa4;
        case 0x148af8u: goto label_148af8;
        case 0x148b08u: goto label_148b08;
        case 0x148b10u: goto label_148b10;
        case 0x148b18u: goto label_148b18;
        case 0x148b20u: goto label_148b20;
        case 0x148b2cu: goto label_148b2c;
        case 0x148b50u: goto label_148b50;
        case 0x148b60u: goto label_148b60;
        case 0x148b68u: goto label_148b68;
        case 0x148b70u: goto label_148b70;
        default: break;
    }

    ctx->pc = 0x148970u;

    // 0x148970: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x148970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x148974: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x148974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x148978: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x148978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14897c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14897cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x148980: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x148980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x148984: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x148984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x148988: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x148988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14898c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x14898cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148990: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148994: 0xc050248  jal         func_140920
    ctx->pc = 0x148994u;
    SET_GPR_U32(ctx, 31, 0x14899Cu);
    ctx->pc = 0x148998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148994u;
    // 0x148998: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x148994u, 0x14899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14899Cu;
label_14899c:
    // 0x14899c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14899cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1489a0: 0xc05024c  jal         func_140930
    ctx->pc = 0x1489A0u;
    SET_GPR_U32(ctx, 31, 0x1489A8u);
    ctx->pc = 0x1489A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1489A0u;
    // 0x1489a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1489A0u, 0x1489A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1489A8u;
label_1489a8:
    // 0x1489a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1489a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1489ac: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x1489acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1489b0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1489B0u;
    {
        const bool branch_taken_0x1489b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1489b0) {
            ctx->pc = 0x1489F0u;
            goto label_1489f0;
        }
    }
    ctx->pc = 0x1489B8u;
    // 0x1489b8: 0x92050019  lbu         $a1, 0x19($s0)
    ctx->pc = 0x1489b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x1489bc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1489bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1489c0: 0x248491c0  addiu       $a0, $a0, -0x6E40
    ctx->pc = 0x1489c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939072));
label_1489c4:
    // 0x1489c4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1489c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1489c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1489c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1489cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1489ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1489d0: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1489D0u;
    {
        const bool branch_taken_0x1489d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1489d0) {
            ctx->pc = 0x1489D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1489D0u;
            // 0x1489d4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1489E0u;
            goto label_1489e0;
        }
    }
    ctx->pc = 0x1489D8u;
    // 0x1489d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1489D8u;
    {
        const bool branch_taken_0x1489d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1489DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1489D8u;
        // 0x1489dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1489d8) {
            ctx->pc = 0x1489F8u;
            goto label_1489f8;
        }
    }
    ctx->pc = 0x1489E0u;
label_1489e0:
    // 0x1489e0: 0x28c30005  slti        $v1, $a2, 0x5
    ctx->pc = 0x1489e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1489e4: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1489E4u;
    {
        const bool branch_taken_0x1489e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1489e4) {
            ctx->pc = 0x1489C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1489c4;
        }
    }
    ctx->pc = 0x1489ECu;
    // 0x1489ec: 0x0  nop
    ctx->pc = 0x1489ecu;
    // NOP
label_1489f0:
    // 0x1489f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1489f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1489f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1489f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1489f8:
    // 0x1489f8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1489f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1489fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1489fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x148a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a04: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x148a04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a08: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x148A08u;
    SET_GPR_U32(ctx, 31, 0x148A10u);
    ctx->pc = 0x148A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148A08u;
    // 0x148a0c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x148A08u, 0x148A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A10u;
label_148a10:
    // 0x148a10: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x148a10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a14: 0xc050238  jal         func_1408E0
    ctx->pc = 0x148A14u;
    SET_GPR_U32(ctx, 31, 0x148A1Cu);
    ctx->pc = 0x148A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148A14u;
    // 0x148a18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x148A14u, 0x148A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A1Cu;
label_148a1c:
    // 0x148a1c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x148a1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x148a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a24: 0x96a2002e  lhu         $v0, 0x2E($s5)
    ctx->pc = 0x148a24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
    // 0x148a28: 0xc050248  jal         func_140920
    ctx->pc = 0x148A28u;
    SET_GPR_U32(ctx, 31, 0x148A30u);
    ctx->pc = 0x148A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148A28u;
    // 0x148a2c: 0x29303  sra         $s2, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x148A28u, 0x148A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A30u;
label_148a30:
    // 0x148a30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x148a30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a34: 0xc05024c  jal         func_140930
    ctx->pc = 0x148A34u;
    SET_GPR_U32(ctx, 31, 0x148A3Cu);
    ctx->pc = 0x148A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148A34u;
    // 0x148a38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x148A34u, 0x148A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A3Cu;
label_148a3c:
    // 0x148a3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x148a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a40: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x148a40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x148a44: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x148A44u;
    {
        const bool branch_taken_0x148a44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x148a44) {
            ctx->pc = 0x148A80u;
            goto label_148a80;
        }
    }
    ctx->pc = 0x148A4Cu;
    // 0x148a4c: 0x92a50019  lbu         $a1, 0x19($s5)
    ctx->pc = 0x148a4cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 25)));
    // 0x148a50: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x148a50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x148a54: 0x248491c0  addiu       $a0, $a0, -0x6E40
    ctx->pc = 0x148a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939072));
label_148a58:
    // 0x148a58: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x148a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x148a5c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x148a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x148a60: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x148a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x148a64: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148A64u;
    {
        const bool branch_taken_0x148a64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x148a64) {
            ctx->pc = 0x148A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148A64u;
            // 0x148a68: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148A74u;
            goto label_148a74;
        }
    }
    ctx->pc = 0x148A6Cu;
    // 0x148a6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x148A6Cu;
    {
        const bool branch_taken_0x148a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148A6Cu;
        // 0x148a70: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148a6c) {
            ctx->pc = 0x148A88u;
            goto label_148a88;
        }
    }
    ctx->pc = 0x148A74u;
label_148a74:
    // 0x148a74: 0x28c30005  slti        $v1, $a2, 0x5
    ctx->pc = 0x148a74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x148a78: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x148A78u;
    {
        const bool branch_taken_0x148a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x148a78) {
            ctx->pc = 0x148A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148a58;
        }
    }
    ctx->pc = 0x148A80u;
label_148a80:
    // 0x148a80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x148a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a84: 0x24110040  addiu       $s1, $zero, 0x40
    ctx->pc = 0x148a84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_148a88:
    // 0x148a88: 0x6400019  bltz        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x148A88u;
    {
        const bool branch_taken_0x148a88 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x148a88) {
            ctx->pc = 0x148AF0u;
            goto label_148af0;
        }
    }
    ctx->pc = 0x148A90u;
    // 0x148a90: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x148a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x148a94: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x148a94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x148a98: 0x24639030  addiu       $v1, $v1, -0x6FD0
    ctx->pc = 0x148a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938672));
    // 0x148a9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x148a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x148aa0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x148aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_148aa4:
    // 0x148aa4: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x148aa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x148aa8: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x148aa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x148aac: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x148AACu;
    {
        const bool branch_taken_0x148aac = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x148AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148AACu;
        // 0x148ab0: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148aac) {
            ctx->pc = 0x148ABCu;
            goto label_148abc;
        }
    }
    ctx->pc = 0x148AB4u;
    // 0x148ab4: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x148ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x148ab8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x148ab8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_148abc:
    // 0x148abc: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x148abcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x148ac0: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x148ac0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x148ac4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x148AC4u;
    {
        const bool branch_taken_0x148ac4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x148AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148AC4u;
        // 0x148ac8: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ac4) {
            ctx->pc = 0x148AD4u;
            goto label_148ad4;
        }
    }
    ctx->pc = 0x148ACCu;
    // 0x148acc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x148accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x148ad0: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x148ad0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_148ad4:
    // 0x148ad4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x148ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148ad8: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x148AD8u;
    {
        const bool branch_taken_0x148ad8 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x148ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148AD8u;
        // 0x148adc: 0x131843  sra         $v1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ad8) {
            ctx->pc = 0x148AE8u;
            goto label_148ae8;
        }
    }
    ctx->pc = 0x148AE0u;
    // 0x148ae0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x148ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x148ae4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x148ae4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_148ae8:
    // 0x148ae8: 0x641ffee  bgez        $s2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x148AE8u;
    {
        const bool branch_taken_0x148ae8 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x148AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148AE8u;
        // 0x148aec: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ae8) {
            ctx->pc = 0x148AA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148aa4;
        }
    }
    ctx->pc = 0x148AF0u;
label_148af0:
    // 0x148af0: 0xc050238  jal         func_1408E0
    ctx->pc = 0x148AF0u;
    SET_GPR_U32(ctx, 31, 0x148AF8u);
    ctx->pc = 0x148AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148AF0u;
    // 0x148af4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x148AF0u, 0x148AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148AF8u;
label_148af8:
    // 0x148af8: 0x2626ffc0  addiu       $a2, $s1, -0x40
    ctx->pc = 0x148af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x148afc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x148afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148b00: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x148B00u;
    SET_GPR_U32(ctx, 31, 0x148B08u);
    ctx->pc = 0x148B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B00u;
    // 0x148b04: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x148B00u, 0x148B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B08u;
label_148b08:
    // 0x148b08: 0xc050240  jal         func_140900
    ctx->pc = 0x148B08u;
    SET_GPR_U32(ctx, 31, 0x148B10u);
    ctx->pc = 0x148B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B08u;
    // 0x148b0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x148B08u, 0x148B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B10u;
label_148b10:
    // 0x148b10: 0xc050218  jal         func_140860
    ctx->pc = 0x148B10u;
    SET_GPR_U32(ctx, 31, 0x148B18u);
    ctx->pc = 0x148B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B10u;
    // 0x148b14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x148B10u, 0x148B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B18u;
label_148b18:
    // 0x148b18: 0xc050230  jal         func_1408C0
    ctx->pc = 0x148B18u;
    SET_GPR_U32(ctx, 31, 0x148B20u);
    ctx->pc = 0x148B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B18u;
    // 0x148b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x148B18u, 0x148B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B20u;
label_148b20:
    // 0x148b20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x148b20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148b24: 0xc050244  jal         func_140910
    ctx->pc = 0x148B24u;
    SET_GPR_U32(ctx, 31, 0x148B2Cu);
    ctx->pc = 0x148B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B24u;
    // 0x148b28: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x148B24u, 0x148B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B2Cu;
label_148b2c:
    // 0x148b2c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x148b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x148b30: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x148B30u;
    {
        const bool branch_taken_0x148b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x148b30) {
            ctx->pc = 0x148B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148B30u;
            // 0x148b34: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148B48u;
            goto label_148b48;
        }
    }
    ctx->pc = 0x148B38u;
    // 0x148b38: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x148b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x148b3c: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x148B3Cu;
    {
        const bool branch_taken_0x148b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x148b3c) {
            ctx->pc = 0x148B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148B3Cu;
            // 0x148b40: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148B48u;
            goto label_148b48;
        }
    }
    ctx->pc = 0x148B44u;
    // 0x148b44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x148b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_148b48:
    // 0x148b48: 0xc050230  jal         func_1408C0
    ctx->pc = 0x148B48u;
    SET_GPR_U32(ctx, 31, 0x148B50u);
    ctx->pc = 0x148B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B48u;
    // 0x148b4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x148B48u, 0x148B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B50u;
label_148b50:
    // 0x148b50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x148b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148b54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x148b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148b58: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x148B58u;
    SET_GPR_U32(ctx, 31, 0x148B60u);
    ctx->pc = 0x148B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B58u;
    // 0x148b5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x148B58u, 0x148B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B60u;
label_148b60:
    // 0x148b60: 0xc050240  jal         func_140900
    ctx->pc = 0x148B60u;
    SET_GPR_U32(ctx, 31, 0x148B68u);
    ctx->pc = 0x148B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B60u;
    // 0x148b64: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x148B60u, 0x148B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B68u;
label_148b68:
    // 0x148b68: 0xc050200  jal         func_140800
    ctx->pc = 0x148B68u;
    SET_GPR_U32(ctx, 31, 0x148B70u);
    ctx->pc = 0x148B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B68u;
    // 0x148b6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x148B68u, 0x148B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B70u;
label_148b70:
    // 0x148b70: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x148b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148b74: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x148b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x148b78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x148b78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x148b7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x148b7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x148b80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x148b80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x148b84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x148b84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x148b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148b8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148b90: 0x3e00008  jr          $ra
    ctx->pc = 0x148B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148B90u;
        // 0x148b94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148B98u;
    // 0x148b98: 0x0  nop
    ctx->pc = 0x148b98u;
    // NOP
    // 0x148b9c: 0x0  nop
    ctx->pc = 0x148b9cu;
    // NOP
    ctx->pc = 0x148ba0u;
}
