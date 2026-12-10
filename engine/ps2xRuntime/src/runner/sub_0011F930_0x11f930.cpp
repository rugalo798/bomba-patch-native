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

// Function: sub_0011F930
// Address: 0x11f930 - 0x11fa70
void sub_0011F930_0x11f930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F930_0x11f930");
#endif

    switch (ctx->pc) {
        case 0x11f950u: goto label_11f950;
        case 0x11f960u: goto label_11f960;
        case 0x11f9d8u: goto label_11f9d8;
        case 0x11f9f0u: goto label_11f9f0;
        case 0x11fa28u: goto label_11fa28;
        case 0x11fa60u: goto label_11fa60;
        default: break;
    }

    ctx->pc = 0x11f930u;

    // 0x11f930: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11f930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11f934: 0xffa40040  sd          $a0, 0x40($sp)
    ctx->pc = 0x11f934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 4));
    // 0x11f938: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x11f938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11f93c: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x11f93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x11f940: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x11f940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x11f944: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x11f944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x11f948: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11F948u;
    SET_GPR_U32(ctx, 31, 0x11F950u);
    ctx->pc = 0x11F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F948u;
    // 0x11f94c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11F948u, 0x11F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F950u;
label_11f950:
    // 0x11f950: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11f950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11f954: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x11f954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x11f958: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11F958u;
    SET_GPR_U32(ctx, 31, 0x11F960u);
    ctx->pc = 0x11F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F958u;
    // 0x11f95c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11F958u, 0x11F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F960u;
label_11f960:
    // 0x11f960: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x11f960u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f964: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x11f964u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f968: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x11f968u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11f96c: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x11F96Cu;
    {
        const bool branch_taken_0x11f96c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F96Cu;
        // 0x11f970: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f96c) {
            ctx->pc = 0x11FA58u;
            goto label_11fa58;
        }
    }
    ctx->pc = 0x11F974u;
    // 0x11f974: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x11f974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f978: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x11f978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11f97c: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x11F97Cu;
    {
        const bool branch_taken_0x11f97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F97Cu;
        // 0x11f980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f97c) {
            ctx->pc = 0x11FA58u;
            goto label_11fa58;
        }
    }
    ctx->pc = 0x11F984u;
    // 0x11f984: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11f984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11f988: 0x38c40004  xori        $a0, $a2, 0x4
    ctx->pc = 0x11f988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
    // 0x11f98c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x11f98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x11f990: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x11f990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x11f994: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11F994u;
    {
        const bool branch_taken_0x11f994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F994u;
        // 0x11f998: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f994) {
            ctx->pc = 0x11F9A8u;
            goto label_11f9a8;
        }
    }
    ctx->pc = 0x11F99Cu;
    // 0x11f99c: 0x38c20002  xori        $v0, $a2, 0x2
    ctx->pc = 0x11f99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
    // 0x11f9a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F9A0u;
    {
        const bool branch_taken_0x11f9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F9A0u;
        // 0x11f9a4: 0x38a20004  xori        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f9a0) {
            ctx->pc = 0x11F9C0u;
            goto label_11f9c0;
        }
    }
    ctx->pc = 0x11F9A8u;
label_11f9a8:
    // 0x11f9a8: 0x54c5002b  bnel        $a2, $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x11F9A8u;
    {
        const bool branch_taken_0x11f9a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x11f9a8) {
            ctx->pc = 0x11F9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F9A8u;
            // 0x11f9ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FA58u;
            goto label_11fa58;
        }
    }
    ctx->pc = 0x11F9B0u;
    // 0x11f9b0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x11f9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x11f9b4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x11F9B4u;
    {
        const bool branch_taken_0x11f9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F9B4u;
        // 0x11f9b8: 0x24448290  addiu       $a0, $v0, -0x7D70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f9b4) {
            ctx->pc = 0x11FA58u;
            goto label_11fa58;
        }
    }
    ctx->pc = 0x11F9BCu;
    // 0x11f9bc: 0x0  nop
    ctx->pc = 0x11f9bcu;
    // NOP
label_11f9c0:
    // 0x11f9c0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11F9C0u;
    {
        const bool branch_taken_0x11f9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f9c0) {
            ctx->pc = 0x11F9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F9C0u;
            // 0x11f9c4: 0x38a20002  xori        $v0, $a1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F9D8u;
            goto label_11f9d8;
        }
    }
    ctx->pc = 0x11F9C8u;
    // 0x11f9c8: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x11f9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x11f9cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11f9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f9d0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x11F9D0u;
    {
        const bool branch_taken_0x11f9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F9D0u;
        // 0x11f9d4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f9d0) {
            ctx->pc = 0x11FA58u;
            goto label_11fa58;
        }
    }
    ctx->pc = 0x11F9D8u;
label_11f9d8:
    // 0x11f9d8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11F9D8u;
    {
        const bool branch_taken_0x11f9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f9d8) {
            ctx->pc = 0x11F9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F9D8u;
            // 0x11f9dc: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F9F0u;
            goto label_11f9f0;
        }
    }
    ctx->pc = 0x11F9E0u;
    // 0x11f9e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x11f9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11f9e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11f9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f9e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x11F9E8u;
    {
        const bool branch_taken_0x11f9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F9E8u;
        // 0x11f9ec: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f9e8) {
            ctx->pc = 0x11FA58u;
            goto label_11fa58;
        }
    }
    ctx->pc = 0x11F9F0u;
label_11f9f0:
    // 0x11f9f0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x11f9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11f9f4: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x11f9f4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f9f8: 0xdfa60030  ld          $a2, 0x30($sp)
    ctx->pc = 0x11f9f8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f9fc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x11f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11fa00: 0x86282b  sltu        $a1, $a0, $a2
    ctx->pc = 0x11fa00u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11fa04: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11FA04u;
    {
        const bool branch_taken_0x11fa04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA04u;
        // 0x11fa08: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fa04) {
            ctx->pc = 0x11FA1Cu;
            goto label_11fa1c;
        }
    }
    ctx->pc = 0x11FA0Cu;
    // 0x11fa0c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11fa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11fa10: 0x42078  dsll        $a0, $a0, 1
    ctx->pc = 0x11fa10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 1);
    // 0x11fa14: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x11fa14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x11fa18: 0x86282b  sltu        $a1, $a0, $a2
    ctx->pc = 0x11fa18u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_11fa1c:
    // 0x11fa1c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x11fa1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11fa20: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x11fa20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x11fa24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11fa24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11fa28:
    // 0x11fa28: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11FA28u;
    {
        const bool branch_taken_0x11fa28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA28u;
        // 0x11fa2c: 0x41078  dsll        $v0, $a0, 1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fa28) {
            ctx->pc = 0x11FA40u;
            goto label_11fa40;
        }
    }
    ctx->pc = 0x11FA30u;
    // 0x11fa30: 0x86202f  dsubu       $a0, $a0, $a2
    ctx->pc = 0x11fa30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) - GPR_U64(ctx, 6));
    // 0x11fa34: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x11fa34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x11fa38: 0x41078  dsll        $v0, $a0, 1
    ctx->pc = 0x11fa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << 1);
    // 0x11fa3c: 0x0  nop
    ctx->pc = 0x11fa3cu;
    // NOP
label_11fa40:
    // 0x11fa40: 0x3187a  dsrl        $v1, $v1, 1
    ctx->pc = 0x11fa40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 1);
    // 0x11fa44: 0x46282b  sltu        $a1, $v0, $a2
    ctx->pc = 0x11fa44u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11fa48: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11FA48u;
    {
        const bool branch_taken_0x11fa48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA48u;
        // 0x11fa4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fa48) {
            ctx->pc = 0x11FA28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fa28;
        }
    }
    ctx->pc = 0x11FA50u;
    // 0x11fa50: 0xfd070010  sd          $a3, 0x10($t0)
    ctx->pc = 0x11fa50u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 7));
    // 0x11fa54: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x11fa54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_11fa58:
    // 0x11fa58: 0xc047c7c  jal         func_11F1F0
    ctx->pc = 0x11FA58u;
    SET_GPR_U32(ctx, 31, 0x11FA60u);
    ctx->pc = 0x11F1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1F0u, 0x11FA58u, 0x11FA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FA60u;
label_11fa60:
    // 0x11fa60: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x11fa60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11fa64: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x11fa64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x11fa68: 0x3e00008  jr          $ra
    ctx->pc = 0x11FA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA68u;
        // 0x11fa6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FA70u;
}
