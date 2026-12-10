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

// Function: sub_001EAA90
// Address: 0x1eaa90 - 0x1eac20
void sub_001EAA90_0x1eaa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAA90_0x1eaa90");
#endif

    switch (ctx->pc) {
        case 0x1eaae0u: goto label_1eaae0;
        case 0x1eaae8u: goto label_1eaae8;
        case 0x1eab28u: goto label_1eab28;
        case 0x1eaba4u: goto label_1eaba4;
        case 0x1eabbcu: goto label_1eabbc;
        case 0x1eabd4u: goto label_1eabd4;
        case 0x1eabfcu: goto label_1eabfc;
        default: break;
    }

    ctx->pc = 0x1eaa90u;

    // 0x1eaa90: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1eaa90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa94: 0x807aaa8  j           func_1EAAA0
    ctx->pc = 0x1EAA94u;
    ctx->pc = 0x1EAA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA94u;
    // 0x1eaa98: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAAA0u;
    goto label_1eaaa0;
    ctx->pc = 0x1EAA9Cu;
    // 0x1eaa9c: 0x0  nop
    ctx->pc = 0x1eaa9cu;
    // NOP
label_1eaaa0:
    // 0x1eaaa0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1eaaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1eaaa4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1eaaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1eaaa8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1eaaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1eaaac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1eaaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1eaab0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1eaab0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaab4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1eaab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1eaab8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1eaab8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaabc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eaabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eaac0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1eaac0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaac4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eaac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eaac8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1eaac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaacc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eaaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eaad0: 0x16b40003  bne         $s5, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAAD0u;
    {
        const bool branch_taken_0x1eaad0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 20));
        ctx->pc = 0x1EAAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAAD0u;
        // 0x1eaad4: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaad0) {
            ctx->pc = 0x1EAAE0u;
            goto label_1eaae0;
        }
    }
    ctx->pc = 0x1EAAD8u;
    // 0x1eaad8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1EAAD8u;
    {
        const bool branch_taken_0x1eaad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAAD8u;
        // 0x1eaadc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaad8) {
            ctx->pc = 0x1EABFCu;
            goto label_1eabfc;
        }
    }
    ctx->pc = 0x1EAAE0u;
label_1eaae0:
    // 0x1eaae0: 0xc074ddc  jal         func_1D3770
    ctx->pc = 0x1EAAE0u;
    SET_GPR_U32(ctx, 31, 0x1EAAE8u);
    ctx->pc = 0x1D3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3770u, 0x1EAAE0u, 0x1EAAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAAE8u;
label_1eaae8:
    // 0x1eaae8: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x1eaae8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eaaec: 0x50200043  beql        $at, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x1EAAECu;
    {
        const bool branch_taken_0x1eaaec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaaec) {
            ctx->pc = 0x1EAAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAAECu;
            // 0x1eaaf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EABFCu;
            goto label_1eabfc;
        }
    }
    ctx->pc = 0x1EAAF4u;
    // 0x1eaaf4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1eaaf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eaaf8: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x1EAAF8u;
    {
        const bool branch_taken_0x1eaaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eaaf8) {
            ctx->pc = 0x1EAAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAAF8u;
            // 0x1eaafc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EABFCu;
            goto label_1eabfc;
        }
    }
    ctx->pc = 0x1EAB00u;
    // 0x1eab00: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1eab00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1eab04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1eab04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eab08: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EAB08u;
    {
        const bool branch_taken_0x1eab08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eab08) {
            ctx->pc = 0x1EAB1Cu;
            goto label_1eab1c;
        }
    }
    ctx->pc = 0x1EAB10u;
    // 0x1eab10: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EAB10u;
    {
        const bool branch_taken_0x1eab10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eab10) {
            ctx->pc = 0x1EAB1Cu;
            goto label_1eab1c;
        }
    }
    ctx->pc = 0x1EAB18u;
    // 0x1eab18: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x1eab18u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1eab1c:
    // 0x1eab1c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eab20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eab20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab24: 0x2463ace0  addiu       $v1, $v1, -0x5320
    ctx->pc = 0x1eab24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946016));
label_1eab28:
    // 0x1eab28: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x1eab28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1eab2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAB2Cu;
    {
        const bool branch_taken_0x1eab2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eab2c) {
            ctx->pc = 0x1EAB48u;
            goto label_1eab48;
        }
    }
    ctx->pc = 0x1EAB34u;
    // 0x1eab34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1eab34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1eab38: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x1eab38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1eab3c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EAB3Cu;
    {
        const bool branch_taken_0x1eab3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAB3Cu;
        // 0x1eab40: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eab3c) {
            ctx->pc = 0x1EAB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eab28;
        }
    }
    ctx->pc = 0x1EAB44u;
    // 0x1eab44: 0x0  nop
    ctx->pc = 0x1eab44u;
    // NOP
label_1eab48:
    // 0x1eab48: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1eab48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1eab4c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1eab4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1eab50: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eab50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eab54: 0x280c0  sll         $s0, $v0, 3
    ctx->pc = 0x1eab54u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1eab58: 0x2463ace0  addiu       $v1, $v1, -0x5320
    ctx->pc = 0x1eab58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946016));
    // 0x1eab5c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eab60: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x1eab60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1eab64: 0x2442ace4  addiu       $v0, $v0, -0x531C
    ctx->pc = 0x1eab64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946020));
    // 0x1eab68: 0xacb50000  sw          $s5, 0x0($a1)
    ctx->pc = 0x1eab68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 21));
    // 0x1eab6c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1eab6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1eab70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eab70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eab74: 0xac740000  sw          $s4, 0x0($v1)
    ctx->pc = 0x1eab74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
    // 0x1eab78: 0x2442acf4  addiu       $v0, $v0, -0x530C
    ctx->pc = 0x1eab78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946036));
    // 0x1eab7c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1eab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1eab80: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1EAB80u;
    {
        const bool branch_taken_0x1eab80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAB80u;
        // 0x1eab84: 0xa0520000  sb          $s2, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eab80) {
            ctx->pc = 0x1EABD4u;
            goto label_1eabd4;
        }
    }
    ctx->pc = 0x1EAB88u;
    // 0x1eab88: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1eab88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eab8c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eab90: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1eab90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eab94: 0x2442ace8  addiu       $v0, $v0, -0x5318
    ctx->pc = 0x1eab94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946024));
    // 0x1eab98: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1eab98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1eab9c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1eab9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1eaba0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1eaba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_1eaba4:
    // 0x1eaba4: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EABA4u;
    {
        const bool branch_taken_0x1eaba4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaba4) {
            ctx->pc = 0x1EABCCu;
            goto label_1eabcc;
        }
    }
    ctx->pc = 0x1EABACu;
    // 0x1eabac: 0x24a40010  addiu       $a0, $a1, 0x10
    ctx->pc = 0x1eabacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1eabb0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1eabb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1eabb4: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x1EABB4u;
    SET_GPR_U32(ctx, 31, 0x1EABBCu);
    ctx->pc = 0x1EABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EABB4u;
    // 0x1eabb8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x1EABB4u, 0x1EABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EABBCu;
label_1eabbc:
    // 0x1eabbc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eabbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eabc0: 0x2442acf3  addiu       $v0, $v0, -0x530D
    ctx->pc = 0x1eabc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946035));
    // 0x1eabc4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1eabc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1eabc8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1eabc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_1eabcc:
    // 0x1eabcc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EABCCu;
    {
        const bool branch_taken_0x1eabcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EABCCu;
        // 0x1eabd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eabcc) {
            ctx->pc = 0x1EABFCu;
            goto label_1eabfc;
        }
    }
    ctx->pc = 0x1EABD4u;
label_1eabd4:
    // 0x1eabd4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eabd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eabd8: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1eabd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1eabdc: 0x2442ace8  addiu       $v0, $v0, -0x5318
    ctx->pc = 0x1eabdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946024));
    // 0x1eabe0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1eabe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1eabe4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eabe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eabe8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1eabe8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1eabec: 0x2442acec  addiu       $v0, $v0, -0x5314
    ctx->pc = 0x1eabecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946028));
    // 0x1eabf0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1eabf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1eabf4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1EABF4u;
    {
        const bool branch_taken_0x1eabf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EABF4u;
        // 0x1eabf8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eabf4) {
            ctx->pc = 0x1EABA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eaba4;
        }
    }
    ctx->pc = 0x1EABFCu;
label_1eabfc:
    // 0x1eabfc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1eabfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eac00: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1eac00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eac04: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1eac04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eac08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eac08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eac0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eac0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eac10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eac10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eac14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eac14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eac18: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC18u;
        // 0x1eac1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAC20u;
}
