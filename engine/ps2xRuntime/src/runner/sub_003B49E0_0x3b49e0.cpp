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

// Function: sub_003B49E0
// Address: 0x3b49e0 - 0x3b5bd0
void sub_003B49E0_0x3b49e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B49E0_0x3b49e0");
#endif

    switch (ctx->pc) {
        case 0x3b49f4u: goto label_3b49f4;
        case 0x3b4a18u: goto label_3b4a18;
        case 0x3b4a20u: goto label_3b4a20;
        case 0x3b4a58u: goto label_3b4a58;
        case 0x3b4a60u: goto label_3b4a60;
        case 0x3b4a8cu: goto label_3b4a8c;
        case 0x3b4a94u: goto label_3b4a94;
        case 0x3b4ac0u: goto label_3b4ac0;
        case 0x3b4b1cu: goto label_3b4b1c;
        case 0x3b4b2cu: goto label_3b4b2c;
        case 0x3b4bb4u: goto label_3b4bb4;
        case 0x3b4bc4u: goto label_3b4bc4;
        case 0x3b4d30u: goto label_3b4d30;
        case 0x3b4da4u: goto label_3b4da4;
        case 0x3b4db8u: goto label_3b4db8;
        case 0x3b4dbcu: goto label_3b4dbc;
        case 0x3b4dccu: goto label_3b4dcc;
        case 0x3b4de8u: goto label_3b4de8;
        case 0x3b4e54u: goto label_3b4e54;
        case 0x3b4e64u: goto label_3b4e64;
        case 0x3b4f4cu: goto label_3b4f4c;
        case 0x3b505cu: goto label_3b505c;
        case 0x3b506cu: goto label_3b506c;
        case 0x3b53f8u: goto label_3b53f8;
        case 0x3b5468u: goto label_3b5468;
        case 0x3b55ecu: goto label_3b55ec;
        case 0x3b5730u: goto label_3b5730;
        case 0x3b5870u: goto label_3b5870;
        case 0x3b5874u: goto label_3b5874;
        case 0x3b59acu: goto label_3b59ac;
        case 0x3b59b8u: goto label_3b59b8;
        case 0x3b5aa4u: goto label_3b5aa4;
        case 0x3b5afcu: goto label_3b5afc;
        case 0x3b5b68u: goto label_3b5b68;
        default: break;
    }

    ctx->pc = 0x3b49e0u;

    // 0x3b49e0: 0x32281e1e  andi        $t0, $s1, 0x1E1E
    ctx->pc = 0x3b49e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7710);
    // 0x3b49e4: 0x32323232  andi        $s2, $s1, 0x3232
    ctx->pc = 0x3b49e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)12850);
    // 0x3b49e8: 0x28013232  slti        $at, $zero, 0x3232
    ctx->pc = 0x3b49e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)(int32_t)12850) ? 1 : 0);
    // 0x3b49ec: 0x8030200  j           func_0C0800
    ctx->pc = 0x3B49ECu;
    ctx->pc = 0xC0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC0800u, 0x3B49ECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B49F4u;
label_3b49f4:
    // 0x3b49f4: 0x7070000  .word       0x07070000                   # INVALID     $t8, $a3, 0x0 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b49f4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x3B49F4 raw=0x07070000");
    // 0x3b49f8: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x3b49f8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b49fc: 0x1013232  tlt         $t0, $at, 200
    ctx->pc = 0x3b49fcu;
    if (GPR_S64(ctx, 8) < GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
    // 0x3b4a00: 0x10101  .word       0x00010101                   # INVALID     $zero, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4a00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4A00 raw=0x00010101");
    // 0x3b4a04: 0x0  nop
    ctx->pc = 0x3b4a04u;
    // NOP
    // 0x3b4a08: 0x0  nop
    ctx->pc = 0x3b4a08u;
    // NOP
    // 0x3b4a0c: 0x0  nop
    ctx->pc = 0x3b4a0cu;
    // NOP
    // 0x3b4a10: 0xe010307  jal         func_8040C1C
    ctx->pc = 0x3B4A10u;
    SET_GPR_U32(ctx, 31, 0x3B4A18u);
    ctx->pc = 0x3B4A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A10u;
    // 0x3b4a14: 0x1a0f100a  .word       0x1A0F100A                   # blez        $s0, . + 4 + (0x100A << 2) # 000F0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
    // Likely branch instruction at 0x3B4A14 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8040C1Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8040C1Cu, 0x3B4A10u, 0x3B4A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4A18u;
label_3b4a18:
    // 0x3b4a18: 0x90a2428  j           func_42890A0
    ctx->pc = 0x3B4A18u;
    ctx->pc = 0x3B4A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A18u;
    // 0x3b4a1c: 0x1911140a  .word       0x1911140A                   # blez        $t0, . + 4 + (0x140A << 2) # 00110000 <InstrIdType: CPU_NORMAL> (Delay Slot)
    // Likely branch instruction at 0x3B4A1C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42890A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42890A0u, 0x3B4A18u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B4A20u;
label_3b4a20:
    // 0x3b4a20: 0x272b201c  addiu       $t3, $t9, 0x201C
    ctx->pc = 0x3b4a20u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 25), 8220));
    // 0x3b4a24: 0x3e203448  .word       0x3E203448                   # lui         $zero, 0x3448 # 02200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3b4a24u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)13384 << 16));
    // 0x3b4a28: 0x371a4f29  ori         $k0, $t8, 0x4F29
    ctx->pc = 0x3b4a28u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)20265);
    // 0x3b4a2c: 0x2642  srl         $a0, $zero, 25
    ctx->pc = 0x3b4a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 0), 25));
    // 0x3b4a30: 0x1000000  .word       0x01000000                   # sll         $zero, $zero, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4a30u;
    // NOP
    // 0x3b4a34: 0x2818  mult        $a1, $zero, $zero
    ctx->pc = 0x3b4a34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3b4a38: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x3b4a38u;
    
    // 0x3b4a3c: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x3b4a3cu;
    
    // 0x3b4a40: 0x1010102  .word       0x01010102                   # srl         $zero, $at, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4a40u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 4));
    // 0x3b4a44: 0x0  nop
    ctx->pc = 0x3b4a44u;
    // NOP
    // 0x3b4a48: 0x210018  mult        $zero, $at, $at
    ctx->pc = 0x3b4a48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x3b4a4c: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x3b4a4cu;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
    // 0x3b4a50: 0x8090107  j           func_24041C
    ctx->pc = 0x3B4A50u;
    ctx->pc = 0x3B4A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A50u;
    // 0x3b4a54: 0x1a16130c  .word       0x1A16130C                   # blez        $s0, . + 4 + (0x130C << 2) # 00160000 <InstrIdType: CPU_NORMAL> (Delay Slot)
    // Likely branch instruction at 0x3B4A54 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x24041Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24041Cu, 0x3B4A50u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B4A58u;
label_3b4a58:
    // 0x3b4a58: 0xa0a2428  j           func_82890A0
    ctx->pc = 0x3B4A58u;
    ctx->pc = 0x3B4A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A58u;
    // 0x3b4a5c: 0x16130d0e  bne         $s0, $s3, . + 4 + (0xD0E << 2) (Delay Slot)
    // Likely branch instruction at 0x3B4A5C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x82890A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82890A0u, 0x3B4A58u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B4A60u;
label_3b4a60:
    // 0x3b4a60: 0x282b201b  slti        $t3, $at, 0x201B
    ctx->pc = 0x3b4a60u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 1) < (int64_t)(int32_t)8219) ? 1 : 0);
    // 0x3b4a64: 0x1058293f  beq         $v0, $t8, . + 4 + (0x293F << 2)
    ctx->pc = 0x3B4A64u;
    {
        const bool branch_taken_0x3b4a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 24));
        ctx->pc = 0x3B4A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A64u;
        // 0x3b4a68: 0x331c3e2b  andi        $gp, $t8, 0x3E2B (Delay Slot)
        SET_GPR_U64(ctx, 28, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)15915);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4a64) {
            ctx->pc = 0x3BEF64u;
            return;
        }
    }
    ctx->pc = 0x3B4A6Cu;
    // 0x3b4a6c: 0x293f  dsra32      $a1, $zero, 4
    ctx->pc = 0x3b4a6cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 0) >> (32 + 4));
    // 0x3b4a70: 0x1011100  .word       0x01011100                   # sll         $v0, $at, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 1), 4));
    // 0x3b4a74: 0x10113000  beq         $zero, $s1, . + 4 + (0x3000 << 2)
    ctx->pc = 0x3B4A74u;
    {
        const bool branch_taken_0x3b4a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 17));
        ctx->pc = 0x3B4A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A74u;
        // 0x3b4a78: 0x100  sll         $zero, $zero, 4 (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4a74) {
            ctx->pc = 0x3C0A78u;
            return;
        }
    }
    ctx->pc = 0x3B4A7Cu;
    // 0x3b4a7c: 0x0  nop
    ctx->pc = 0x3b4a7cu;
    // NOP
    // 0x3b4a80: 0x1020100  .word       0x01020100                   # sll         $zero, $v0, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4a80u;
    
    // 0x3b4a84: 0x8090107  j           func_24041C
    ctx->pc = 0x3B4A84u;
    ctx->pc = 0x3B4A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A84u;
    // 0x3b4a88: 0x1a16170c  .word       0x1A16170C                   # blez        $s0, . + 4 + (0x170C << 2) # 00160000 <InstrIdType: CPU_NORMAL> (Delay Slot)
    // Likely branch instruction at 0x3B4A88 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x24041Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24041Cu, 0x3B4A84u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B4A8Cu;
label_3b4a8c:
    // 0x3b4a8c: 0x9092428  j           func_42490A0
    ctx->pc = 0x3B4A8Cu;
    ctx->pc = 0x3B4A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A8Cu;
    // 0x3b4a90: 0x1a140c0c  .word       0x1A140C0C                   # blez        $s0, . + 4 + (0xC0C << 2) # 00140000 <InstrIdType: CPU_NORMAL> (Delay Slot)
    // Likely branch instruction at 0x3B4A90 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42490A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42490A0u, 0x3B4A8Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B4A94u;
label_3b4a94:
    // 0x3b4a94: 0x26271f1a  addiu       $a3, $s1, 0x1F1A
    ctx->pc = 0x3b4a94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 7962));
    // 0x3b4a98: 0x1058293e  beq         $v0, $t8, . + 4 + (0x293E << 2)
    ctx->pc = 0x3B4A98u;
    {
        const bool branch_taken_0x3b4a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 24));
        ctx->pc = 0x3B4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A98u;
        // 0x3b4a9c: 0x341b4d34  ori         $k1, $zero, 0x4D34 (Delay Slot)
        SET_GPR_U64(ctx, 27, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)19764);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4a98) {
            ctx->pc = 0x3BEF94u;
            return;
        }
    }
    ctx->pc = 0x3B4AA0u;
    // 0x3b4aa0: 0x293f  dsra32      $a1, $zero, 4
    ctx->pc = 0x3b4aa0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 0) >> (32 + 4));
    // 0x3b4aa4: 0x11010100  beq         $t0, $at, . + 4 + (0x100 << 2)
    ctx->pc = 0x3B4AA4u;
    {
        const bool branch_taken_0x3b4aa4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 1));
        ctx->pc = 0x3B4AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4AA4u;
        // 0x3b4aa8: 0x11282828  beq         $t1, $t0, . + 4 + (0x2828 << 2) (Delay Slot)
        // Likely branch instruction at 0x3B4AA8 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4aa4) {
            ctx->pc = 0x3B4EA8u;
            goto label_3b4ea8;
        }
    }
    ctx->pc = 0x3B4AACu;
    // 0x3b4aac: 0x111  .word       0x00000111                   # mthi        $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4aacu;
    ctx->hi = GPR_U64(ctx, 0);
    // 0x3b4ab0: 0x0  nop
    ctx->pc = 0x3b4ab0u;
    // NOP
    // 0x3b4ab4: 0x1010100  .word       0x01010100                   # sll         $zero, $at, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ab4u;
    
    // 0x3b4ab8: 0x8080808  j           func_202020
    ctx->pc = 0x3B4AB8u;
    ctx->pc = 0x3B4ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4AB8u;
    // 0x3b4abc: 0x505  .word       0x00000505                   # INVALID     $zero, $zero, 0x505 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x3B4ABC raw=0x00000505");
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x3B4AB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B4AC0u;
label_3b4ac0:
    // 0x3b4ac0: 0x1020302  .word       0x01020302                   # srl         $zero, $v0, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ac0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4ac4: 0x20201  .word       0x00020201                   # INVALID     $zero, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ac4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4AC4 raw=0x00020201");
    // 0x3b4ac8: 0x2040103  .word       0x02040103                   # sra         $zero, $a0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ac8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b4acc: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b4accu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b4ad0: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ad0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4ad4: 0x40201  .word       0x00040201                   # INVALID     $zero, $a0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ad4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4AD4 raw=0x00040201");
    // 0x3b4ad8: 0x4020301  bltzl       $zero, . + 4 + (0x301 << 2)
    ctx->pc = 0x3B4AD8u;
    {
        const bool branch_taken_0x3b4ad8 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b4ad8) {
            ctx->pc = 0x3B4ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4AD8u;
            // 0x3b4adc: 0x20104  .word       0x00020104                   # sllv        $zero, $v0, $zero # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B56E0u;
            goto label_3b56e0;
        }
    }
    ctx->pc = 0x3B4AE0u;
    // 0x3b4ae0: 0x2020303  .word       0x02020303                   # sra         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ae0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b4ae4: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ae4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4AE4 raw=0x00030101");
    // 0x3b4ae8: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ae8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4aec: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b4aecu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b4af0: 0x1020301  .word       0x01020301                   # INVALID     $t0, $v0, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4af0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4AF0 raw=0x01020301");
    // 0x3b4af4: 0x10201  .word       0x00010201                   # INVALID     $zero, $at, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4af4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4AF4 raw=0x00010201");
    // 0x3b4af8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4af8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4afc: 0x10102  srl         $zero, $at, 4
    ctx->pc = 0x3b4afcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 4));
    // 0x3b4b00: 0x1030303  .word       0x01030303                   # sra         $zero, $v1, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b00u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4b04: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b04u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4B04 raw=0x00030101");
    // 0x3b4b08: 0x4030303  bgezl       $zero, . + 4 + (0x303 << 2)
    ctx->pc = 0x3B4B08u;
    {
        const bool branch_taken_0x3b4b08 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b4b08) {
            ctx->pc = 0x3B4B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4B08u;
            // 0x3b4b0c: 0x30102  srl         $zero, $v1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5718u;
            goto label_3b5718;
        }
    }
    ctx->pc = 0x3B4B10u;
    // 0x3b4b10: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b10u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4b14: 0x40201  .word       0x00040201                   # INVALID     $zero, $a0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4B14 raw=0x00040201");
    // 0x3b4b18: 0x2040304  .word       0x02040304                   # sllv        $zero, $a0, $s0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b18u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
label_3b4b1c:
    // 0x3b4b1c: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b4b1cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4b20: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4b20u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4B20 raw=0x04040204");
    // 0x3b4b24: 0x40302  srl         $zero, $a0, 12
    ctx->pc = 0x3b4b24u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b4b28: 0x4020204  bltzl       $zero, . + 4 + (0x204 << 2)
label_3b4b2c:
    if (ctx->pc == 0x3B4B2Cu) {
        ctx->pc = 0x3B4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B28u;
        // 0x3b4b2c: 0x40203  sra         $zero, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B30u;
        goto label_fallthrough_0x3b4b28;
    }
    ctx->pc = 0x3B4B28u;
    {
        const bool branch_taken_0x3b4b28 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b4b28) {
            ctx->pc = 0x3B4B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4B28u;
            // 0x3b4b2c: 0x40203  sra         $zero, $a0, 8 (Delay Slot)
            SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B533Cu;
            goto label_3b533c;
        }
    }
label_fallthrough_0x3b4b28:
    ctx->pc = 0x3B4B30u;
    // 0x3b4b30: 0x1010202  .word       0x01010202                   # srl         $zero, $at, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b30u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
    // 0x3b4b34: 0x30301  .word       0x00030301                   # INVALID     $zero, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4B34 raw=0x00030301");
    // 0x3b4b38: 0x2010304  .word       0x02010304                   # sllv        $zero, $at, $s0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b38u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b4b3c: 0x10103  sra         $zero, $at, 4
    ctx->pc = 0x3b4b3cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 4));
    // 0x3b4b40: 0x1020302  .word       0x01020302                   # srl         $zero, $v0, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b40u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4b44: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4B44 raw=0x00030101");
    // 0x3b4b48: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b48u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4b4c: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b4b4cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4b50: 0x2040402  .word       0x02040402                   # srl         $zero, $a0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b50u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x3b4b54: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4b54u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4b58: 0x3040202  .word       0x03040202                   # srl         $zero, $a0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b58u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4b5c: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b4b5cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b4b60: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b60u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4b64: 0x40302  srl         $zero, $a0, 12
    ctx->pc = 0x3b4b64u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b4b68: 0x2020403  .word       0x02020403                   # sra         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b68u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 16));
    // 0x3b4b6c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b4b6cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b4b70: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b70u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4b74: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4B74 raw=0x00030201");
    // 0x3b4b78: 0x2020104  .word       0x02020104                   # sllv        $zero, $v0, $s0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b78u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b4b7c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b4b7cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b4b80: 0x2020402  .word       0x02020402                   # srl         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b80u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b4b84: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4B84 raw=0x00030201");
    // 0x3b4b88: 0x2040302  .word       0x02040302                   # srl         $zero, $a0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b88u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b4b8c: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b4b8cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b4b90: 0x4030203  bgezl       $zero, . + 4 + (0x203 << 2)
    ctx->pc = 0x3B4B90u;
    {
        const bool branch_taken_0x3b4b90 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b4b90) {
            ctx->pc = 0x3B4B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4B90u;
            // 0x3b4b94: 0x40402  srl         $zero, $a0, 16 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B53A0u;
            goto label_3b53a0;
        }
    }
    ctx->pc = 0x3B4B98u;
    // 0x3b4b98: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4b98u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4b9c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b4b9cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4ba0: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ba0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4ba4: 0x40301  .word       0x00040301                   # INVALID     $zero, $a0, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ba4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4BA4 raw=0x00040301");
    // 0x3b4ba8: 0x2040302  .word       0x02040302                   # srl         $zero, $a0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ba8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b4bac: 0x40102  srl         $zero, $a0, 4
    ctx->pc = 0x3b4bacu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x3b4bb0: 0x2020402  .word       0x02020402                   # srl         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4bb0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_3b4bb4:
    // 0x3b4bb4: 0x40101  .word       0x00040101                   # INVALID     $zero, $a0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4bb4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4BB4 raw=0x00040101");
    // 0x3b4bb8: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4bb8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4bbc: 0x40102  srl         $zero, $a0, 4
    ctx->pc = 0x3b4bbcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x3b4bc0: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4bc0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
label_3b4bc4:
    // 0x3b4bc4: 0x40401  .word       0x00040401                   # INVALID     $zero, $a0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4bc4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4BC4 raw=0x00040401");
    // 0x3b4bc8: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4bc8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4bcc: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b4bccu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4bd0: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4bd0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4BD0 raw=0x04040204");
    // 0x3b4bd4: 0x40402  srl         $zero, $a0, 16
    ctx->pc = 0x3b4bd4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x3b4bd8: 0x4020403  bltzl       $zero, . + 4 + (0x403 << 2)
    ctx->pc = 0x3B4BD8u;
    {
        const bool branch_taken_0x3b4bd8 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b4bd8) {
            ctx->pc = 0x3B4BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4BD8u;
            // 0x3b4bdc: 0x20303  sra         $zero, $v0, 12 (Delay Slot)
            SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5BE8u;
            return;
        }
    }
    ctx->pc = 0x3B4BE0u;
    // 0x3b4be0: 0x2040203  .word       0x02040203                   # sra         $zero, $a0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4be0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b4be4: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4be4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4be8: 0x3010204  .word       0x03010204                   # sllv        $zero, $at, $t8 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4be8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b4bec: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b4becu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b4bf0: 0x4040104  .word       0x04040104                   # INVALID     $zero, $a0, 0x104 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4bf0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4BF0 raw=0x04040104");
    // 0x3b4bf4: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b4bf4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4bf8: 0x3040203  .word       0x03040203                   # sra         $zero, $a0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4bf8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b4bfc: 0x30104  .word       0x00030104                   # sllv        $zero, $v1, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4bfcu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4c00: 0x3030204  .word       0x03030204                   # sllv        $zero, $v1, $t8 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c00u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b4c04: 0x40402  srl         $zero, $a0, 16
    ctx->pc = 0x3b4c04u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x3b4c08: 0x3030403  .word       0x03030403                   # sra         $zero, $v1, 16 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c08u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b4c0c: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b4c0cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b4c10: 0x1010403  .word       0x01010403                   # sra         $zero, $at, 16 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c10u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 16));
    // 0x3b4c14: 0x40101  .word       0x00040101                   # INVALID     $zero, $a0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4C14 raw=0x00040101");
    // 0x3b4c18: 0x1040104  .word       0x01040104                   # sllv        $zero, $a0, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c18u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b4c1c: 0x30104  .word       0x00030104                   # sllv        $zero, $v1, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c1cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4c20: 0x1020302  .word       0x01020302                   # srl         $zero, $v0, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c20u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4c24: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c24u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4C24 raw=0x00030201");
    // 0x3b4c28: 0x2040304  .word       0x02040304                   # sllv        $zero, $a0, $s0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c28u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b4c2c: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b4c2cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b4c30: 0x3030302  .word       0x03030302                   # srl         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c30u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4c34: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4c34u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4c38: 0x2030403  .word       0x02030403                   # sra         $zero, $v1, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c38u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b4c3c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b4c3cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b4c40: 0x3040203  .word       0x03040203                   # sra         $zero, $a0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c40u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b4c44: 0x30402  srl         $zero, $v1, 16
    ctx->pc = 0x3b4c44u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3b4c48: 0x3030104  .word       0x03030104                   # sllv        $zero, $v1, $t8 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c48u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b4c4c: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4c4cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4c50: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c50u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4c54: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b4c54u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4c58: 0x3040404  .word       0x03040404                   # sllv        $zero, $a0, $t8 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c58u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b4c5c: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4c5cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4c60: 0x1020302  .word       0x01020302                   # srl         $zero, $v0, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c60u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4c64: 0x20201  .word       0x00020201                   # INVALID     $zero, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4C64 raw=0x00020201");
    // 0x3b4c68: 0x3040303  .word       0x03040303                   # sra         $zero, $a0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c68u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
    // 0x3b4c6c: 0x30104  .word       0x00030104                   # sllv        $zero, $v1, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c6cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4c70: 0x1020302  .word       0x01020302                   # srl         $zero, $v0, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c70u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4c74: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4c74u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4c78: 0x2040203  .word       0x02040203                   # sra         $zero, $a0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c78u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b4c7c: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b4c7cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b4c80: 0x3040303  .word       0x03040303                   # sra         $zero, $a0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c80u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
    // 0x3b4c84: 0x40402  srl         $zero, $a0, 16
    ctx->pc = 0x3b4c84u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x3b4c88: 0x3030304  .word       0x03030304                   # sllv        $zero, $v1, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c88u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b4c8c: 0x40203  sra         $zero, $a0, 8
    ctx->pc = 0x3b4c8cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b4c90: 0x1020401  .word       0x01020401                   # INVALID     $t0, $v0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4C90 raw=0x01020401");
    // 0x3b4c94: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4C94 raw=0x00030101");
    // 0x3b4c98: 0x1030104  .word       0x01030104                   # sllv        $zero, $v1, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4c98u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b4c9c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b4c9cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b4ca0: 0x4030202  bgezl       $zero, . + 4 + (0x202 << 2)
    ctx->pc = 0x3B4CA0u;
    {
        const bool branch_taken_0x3b4ca0 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b4ca0) {
            ctx->pc = 0x3B4CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4CA0u;
            // 0x3b4ca4: 0x30302  srl         $zero, $v1, 12 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B54ACu;
            goto label_3b54ac;
        }
    }
    ctx->pc = 0x3B4CA8u;
    // 0x3b4ca8: 0x2030403  .word       0x02030403                   # sra         $zero, $v1, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ca8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b4cac: 0x40102  srl         $zero, $a0, 4
    ctx->pc = 0x3b4cacu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x3b4cb0: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cb0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4cb4: 0x30301  .word       0x00030301                   # INVALID     $zero, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cb4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4CB4 raw=0x00030301");
    // 0x3b4cb8: 0x2020403  .word       0x02020403                   # sra         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cb8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 16));
    // 0x3b4cbc: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b4cbcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4cc0: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cc0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4cc4: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4cc4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4cc8: 0x3030402  .word       0x03030402                   # srl         $zero, $v1, 16 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cc8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3b4ccc: 0x40203  sra         $zero, $a0, 8
    ctx->pc = 0x3b4cccu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b4cd0: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cd0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4cd4: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b4cd4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4cd8: 0x2030102  .word       0x02030102                   # srl         $zero, $v1, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cd8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4cdc: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4cdcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4ce0: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ce0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4ce4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4ce4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4ce8: 0x3020201  .word       0x03020201                   # INVALID     $t8, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ce8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4CE8 raw=0x03020201");
    // 0x3b4cec: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b4cecu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b4cf0: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cf0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4cf4: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cf4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4cf8: 0x2040202  .word       0x02040202                   # srl         $zero, $a0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4cf8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4cfc: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4cfcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4d00: 0x2030303  .word       0x02030303                   # sra         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d00u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4d04: 0x40402  srl         $zero, $a0, 16
    ctx->pc = 0x3b4d04u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x3b4d08: 0x3040303  .word       0x03040303                   # sra         $zero, $a0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d08u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
    // 0x3b4d0c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b4d0cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b4d10: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d10u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4d14: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b4d14u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4d18: 0x2030201  .word       0x02030201                   # INVALID     $s0, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d18u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4D18 raw=0x02030201");
    // 0x3b4d1c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b4d1cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b4d20: 0x4040203  .word       0x04040203                   # INVALID     $zero, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4d20u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4D20 raw=0x04040203");
    // 0x3b4d24: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4d24u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4d28: 0x2030303  .word       0x02030303                   # sra         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d28u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4d2c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b4d2cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_3b4d30:
    // 0x3b4d30: 0x3040202  .word       0x03040202                   # srl         $zero, $a0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d30u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4d34: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4d34u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4d38: 0x2040202  .word       0x02040202                   # srl         $zero, $a0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d38u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4d3c: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b4d3cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4d40: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d40u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4d44: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4d44u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4d48: 0x2030301  .word       0x02030301                   # INVALID     $s0, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d48u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4D48 raw=0x02030301");
    // 0x3b4d4c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b4d4cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b4d50: 0x4040103  .word       0x04040103                   # INVALID     $zero, $a0, 0x103 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4d50u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4D50 raw=0x04040103");
    // 0x3b4d54: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d54u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4d58: 0x4030403  bgezl       $zero, . + 4 + (0x403 << 2)
    ctx->pc = 0x3B4D58u;
    {
        const bool branch_taken_0x3b4d58 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b4d58) {
            ctx->pc = 0x3B4D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4D58u;
            // 0x3b4d5c: 0x30202  srl         $zero, $v1, 8 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5D68u;
            return;
        }
    }
    ctx->pc = 0x3B4D60u;
    // 0x3b4d60: 0x4040303  .word       0x04040303                   # INVALID     $zero, $a0, 0x303 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4d60u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4D60 raw=0x04040303");
    // 0x3b4d64: 0x30403  sra         $zero, $v1, 16
    ctx->pc = 0x3b4d64u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b4d68: 0x2040302  .word       0x02040302                   # srl         $zero, $a0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d68u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b4d6c: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4d6cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4d70: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d70u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4d74: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b4d74u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4d78: 0x2030201  .word       0x02030201                   # INVALID     $s0, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4D78 raw=0x02030201");
    // 0x3b4d7c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b4d7cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b4d80: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4d80u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4D80 raw=0x04040204");
    // 0x3b4d84: 0x40303  sra         $zero, $a0, 12
    ctx->pc = 0x3b4d84u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
    // 0x3b4d88: 0x3010404  .word       0x03010404                   # sllv        $zero, $at, $t8 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d88u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b4d8c: 0x20204  .word       0x00020204                   # sllv        $zero, $v0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d8cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4d90: 0x4040104  .word       0x04040104                   # INVALID     $zero, $a0, 0x104 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4d90u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4D90 raw=0x04040104");
    // 0x3b4d94: 0x40302  srl         $zero, $a0, 12
    ctx->pc = 0x3b4d94u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b4d98: 0x2040204  .word       0x02040204                   # sllv        $zero, $a0, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4d98u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b4d9c: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4d9cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4da0: 0x3040303  .word       0x03040303                   # sra         $zero, $a0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4da0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
label_3b4da4:
    // 0x3b4da4: 0x10303  sra         $zero, $at, 12
    ctx->pc = 0x3b4da4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b4da8: 0x3030302  .word       0x03030302                   # srl         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4da8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4dac: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b4dacu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b4db0: 0x4040402  .word       0x04040402                   # INVALID     $zero, $a0, 0x402 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4db0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4DB0 raw=0x04040402");
    // 0x3b4db4: 0x30401  .word       0x00030401                   # INVALID     $zero, $v1, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4db4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4DB4 raw=0x00030401");
label_3b4db8:
    // 0x3b4db8: 0x4030302  bgezl       $zero, . + 4 + (0x302 << 2)
label_3b4dbc:
    if (ctx->pc == 0x3B4DBCu) {
        ctx->pc = 0x3B4DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4DB8u;
        // 0x3b4dbc: 0x30203  sra         $zero, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4DC0u;
        goto label_fallthrough_0x3b4db8;
    }
    ctx->pc = 0x3B4DB8u;
    {
        const bool branch_taken_0x3b4db8 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b4db8) {
            ctx->pc = 0x3B4DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4DB8u;
            // 0x3b4dbc: 0x30203  sra         $zero, $v1, 8 (Delay Slot)
            SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B59C4u;
            goto label_3b59c4;
        }
    }
label_fallthrough_0x3b4db8:
    ctx->pc = 0x3B4DC0u;
    // 0x3b4dc0: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4dc0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4dc4: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4dc4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4dc8: 0x3030204  .word       0x03030204                   # sllv        $zero, $v1, $t8 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4dc8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
label_3b4dcc:
    // 0x3b4dcc: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b4dccu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4dd0: 0x2020402  .word       0x02020402                   # srl         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4dd0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b4dd4: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4dd4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4DD4 raw=0x00030201");
    // 0x3b4dd8: 0x3020201  .word       0x03020201                   # INVALID     $t8, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4dd8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4DD8 raw=0x03020201");
    // 0x3b4ddc: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4ddcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4de0: 0x4040203  .word       0x04040203                   # INVALID     $zero, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4de0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4DE0 raw=0x04040203");
    // 0x3b4de4: 0x40303  sra         $zero, $a0, 12
    ctx->pc = 0x3b4de4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
label_3b4de8:
    // 0x3b4de8: 0x2020204  .word       0x02020204                   # sllv        $zero, $v0, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4de8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b4dec: 0x10203  sra         $zero, $at, 8
    ctx->pc = 0x3b4decu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b4df0: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4df0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4df4: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b4df4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4df8: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4df8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4dfc: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4dfcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4e00: 0x4040203  .word       0x04040203                   # INVALID     $zero, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4e00u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4E00 raw=0x04040203");
    // 0x3b4e04: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b4e04u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4e08: 0x2040302  .word       0x02040302                   # srl         $zero, $a0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e08u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b4e0c: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b4e0cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4e10: 0x1010404  .word       0x01010404                   # sllv        $zero, $at, $t0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e10u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b4e14: 0x20300  sll         $zero, $v0, 12
    ctx->pc = 0x3b4e14u;
    
    // 0x3b4e18: 0x4040403  .word       0x04040403                   # INVALID     $zero, $a0, 0x403 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4e18u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4E18 raw=0x04040403");
    // 0x3b4e1c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b4e1cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4e20: 0x4040202  .word       0x04040202                   # INVALID     $zero, $a0, 0x202 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4e20u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4E20 raw=0x04040202");
    // 0x3b4e24: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4e24u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4e28: 0x1040204  .word       0x01040204                   # sllv        $zero, $a0, $t0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e28u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b4e2c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b4e2cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4e30: 0x4020202  bltzl       $zero, . + 4 + (0x202 << 2)
    ctx->pc = 0x3B4E30u;
    {
        const bool branch_taken_0x3b4e30 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b4e30) {
            ctx->pc = 0x3B4E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4E30u;
            // 0x3b4e34: 0x302  srl         $zero, $zero, 12 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B563Cu;
            goto label_3b563c;
        }
    }
    ctx->pc = 0x3B4E38u;
    // 0x3b4e38: 0x1000400  .word       0x01000400                   # sll         $zero, $zero, 16 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e38u;
    
    // 0x3b4e3c: 0x20101  .word       0x00020101                   # INVALID     $zero, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4E3C raw=0x00020101");
    // 0x3b4e40: 0x2030204  .word       0x02030204                   # sllv        $zero, $v1, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e40u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b4e44: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4e44u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4e48: 0x2010200  .word       0x02010200                   # sll         $zero, $at, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e48u;
    
    // 0x3b4e4c: 0x10104  .word       0x00010104                   # sllv        $zero, $at, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e4cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4e50: 0x1020402  .word       0x01020402                   # srl         $zero, $v0, 16 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e50u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_3b4e54:
    // 0x3b4e54: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e54u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4E54 raw=0x00030201");
    // 0x3b4e58: 0x2010301  .word       0x02010301                   # INVALID     $s0, $at, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e58u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4E58 raw=0x02010301");
    // 0x3b4e5c: 0x30304  .word       0x00030304                   # sllv        $zero, $v1, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e5cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4e60: 0x2030303  .word       0x02030303                   # sra         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e60u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
label_3b4e64:
    // 0x3b4e64: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4E64 raw=0x00030101");
    // 0x3b4e68: 0x1010203  .word       0x01010203                   # sra         $zero, $at, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e68u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b4e6c: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e6cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4e70: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4e70u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4E70 raw=0x04040204");
    // 0x3b4e74: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4e74u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4e78: 0x3010301  .word       0x03010301                   # INVALID     $t8, $at, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4E78 raw=0x03010301");
    // 0x3b4e7c: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b4e7cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4e80: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e80u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4e84: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b4e84u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4e88: 0x3010303  .word       0x03010303                   # sra         $zero, $at, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e88u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b4e8c: 0x30304  .word       0x00030304                   # sllv        $zero, $v1, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e8cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4e90: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e90u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4e94: 0x30403  sra         $zero, $v1, 16
    ctx->pc = 0x3b4e94u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b4e98: 0x1010402  .word       0x01010402                   # srl         $zero, $at, 16 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4e98u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 16));
    // 0x3b4e9c: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4e9cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4ea0: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ea0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4ea4: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b4ea4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
label_3b4ea8:
    // 0x3b4ea8: 0x1010202  .word       0x01010202                   # srl         $zero, $at, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ea8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
    // 0x3b4eac: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4eacu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4eb0: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4eb0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4EB0 raw=0x04040204");
    // 0x3b4eb4: 0x30404  .word       0x00030404                   # sllv        $zero, $v1, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4eb4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4eb8: 0x1010202  .word       0x01010202                   # srl         $zero, $at, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4eb8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
    // 0x3b4ebc: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ebcu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4ec0: 0x2040304  .word       0x02040304                   # sllv        $zero, $a0, $s0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ec0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b4ec4: 0x20402  srl         $zero, $v0, 16
    ctx->pc = 0x3b4ec4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b4ec8: 0x2020204  .word       0x02020204                   # sllv        $zero, $v0, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ec8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b4ecc: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4eccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4ECC raw=0x00030101");
    // 0x3b4ed0: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ed0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4ed4: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4ed4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4ed8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ed8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4edc: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b4edcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b4ee0: 0x2010301  .word       0x02010301                   # INVALID     $s0, $at, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ee0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4EE0 raw=0x02010301");
    // 0x3b4ee4: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b4ee4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4ee8: 0x3010203  .word       0x03010203                   # sra         $zero, $at, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ee8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b4eec: 0x10203  sra         $zero, $at, 8
    ctx->pc = 0x3b4eecu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b4ef0: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ef0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4ef4: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4ef4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4ef8: 0x2010203  .word       0x02010203                   # sra         $zero, $at, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ef8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b4efc: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4efcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4f00: 0x4040203  .word       0x04040203                   # INVALID     $zero, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4f00u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4F00 raw=0x04040203");
    // 0x3b4f04: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b4f04u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4f08: 0x2040203  .word       0x02040203                   # sra         $zero, $a0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f08u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b4f0c: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4f0cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4f10: 0x2030303  .word       0x02030303                   # sra         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f10u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b4f14: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4f14u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4f18: 0x2040201  .word       0x02040201                   # INVALID     $s0, $a0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f18u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4F18 raw=0x02040201");
    // 0x3b4f1c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b4f1cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b4f20: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4f20u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4F20 raw=0x04040204");
    // 0x3b4f24: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4f24u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4f28: 0x4030203  bgezl       $zero, . + 4 + (0x203 << 2)
    ctx->pc = 0x3B4F28u;
    {
        const bool branch_taken_0x3b4f28 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b4f28) {
            ctx->pc = 0x3B4F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4F28u;
            // 0x3b4f2c: 0x30303  sra         $zero, $v1, 12 (Delay Slot)
            SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5738u;
            goto label_3b5738;
        }
    }
    ctx->pc = 0x3B4F30u;
    // 0x3b4f30: 0x2030402  .word       0x02030402                   # srl         $zero, $v1, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f30u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3b4f34: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4f34u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4f38: 0x2020301  .word       0x02020301                   # INVALID     $s0, $v0, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4F38 raw=0x02020301");
    // 0x3b4f3c: 0x10304  .word       0x00010304                   # sllv        $zero, $at, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f3cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b4f40: 0x1020202  .word       0x01020202                   # srl         $zero, $v0, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f40u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4f44: 0x20301  .word       0x00020301                   # INVALID     $zero, $v0, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4F44 raw=0x00020301");
    // 0x3b4f48: 0x2020401  .word       0x02020401                   # INVALID     $s0, $v0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f48u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4F48 raw=0x02020401");
label_3b4f4c:
    // 0x3b4f4c: 0x40102  srl         $zero, $a0, 4
    ctx->pc = 0x3b4f4cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x3b4f50: 0x3040204  .word       0x03040204                   # sllv        $zero, $a0, $t8 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f50u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b4f54: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4f54u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b4f58: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f58u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4f5c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b4f5cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b4f60: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4f60u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4F60 raw=0x04040204");
    // 0x3b4f64: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b4f64u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4f68: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f68u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b4f6c: 0x10202  srl         $zero, $at, 8
    ctx->pc = 0x3b4f6cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
    // 0x3b4f70: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f70u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4f74: 0x20201  .word       0x00020201                   # INVALID     $zero, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4F74 raw=0x00020201");
    // 0x3b4f78: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f78u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4f7c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b4f7cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b4f80: 0x2020303  .word       0x02020303                   # sra         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f80u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b4f84: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4f84u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4f88: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f88u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b4f8c: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b4f8cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b4f90: 0x2040203  .word       0x02040203                   # sra         $zero, $a0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f90u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b4f94: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4F94 raw=0x00030201");
    // 0x3b4f98: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4f98u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4f9c: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b4f9cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4fa0: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fa0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b4fa4: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fa4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4FA4 raw=0x00030201");
    // 0x3b4fa8: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fa8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b4fac: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b4facu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b4fb0: 0x4040203  .word       0x04040203                   # INVALID     $zero, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b4fb0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B4FB0 raw=0x04040203");
    // 0x3b4fb4: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b4fb4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b4fb8: 0x2010303  .word       0x02010303                   # sra         $zero, $at, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fb8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b4fbc: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b4fbcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b4fc0: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fc0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4fc4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b4fc4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b4fc8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fc8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4fcc: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b4fccu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b4fd0: 0x3040304  .word       0x03040304                   # sllv        $zero, $a0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fd0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b4fd4: 0x20303  sra         $zero, $v0, 12
    ctx->pc = 0x3b4fd4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b4fd8: 0x3020202  .word       0x03020202                   # srl         $zero, $v0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fd8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4fdc: 0x20101  .word       0x00020101                   # INVALID     $zero, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fdcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4FDC raw=0x00020101");
    // 0x3b4fe0: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fe0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b4fe4: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b4fe4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4fe8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4fe8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b4fec: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b4fecu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b4ff0: 0x1010302  .word       0x01010302                   # srl         $zero, $at, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ff0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 12));
    // 0x3b4ff4: 0x20401  .word       0x00020401                   # INVALID     $zero, $v0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ff4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B4FF4 raw=0x00020401");
    // 0x3b4ff8: 0x2040103  .word       0x02040103                   # sra         $zero, $a0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b4ff8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b4ffc: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b4ffcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b5000: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5000u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5004: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b5004u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5008: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5008u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b500c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b500cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5010: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5010u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b5014: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b5014u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b5018: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5018u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b501c: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b501cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5020: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5020u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5020 raw=0x04040204");
    // 0x3b5024: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5024u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5028: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5028u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b502c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b502cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5030: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5030u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5034: 0x20204  .word       0x00020204                   # sllv        $zero, $v0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5034u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5038: 0x2040301  .word       0x02040301                   # INVALID     $s0, $a0, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5038u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5038 raw=0x02040301");
    // 0x3b503c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b503cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5040: 0x1010203  .word       0x01010203                   # sra         $zero, $at, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5040u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b5044: 0x20401  .word       0x00020401                   # INVALID     $zero, $v0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5044u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5044 raw=0x00020401");
    // 0x3b5048: 0x3020302  .word       0x03020302                   # srl         $zero, $v0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5048u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b504c: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b504cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b5050: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5050u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5054: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b5054u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5058: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5058u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_3b505c:
    // 0x3b505c: 0x10103  sra         $zero, $at, 4
    ctx->pc = 0x3b505cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 4));
    // 0x3b5060: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5060u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5064: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b5064u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5068: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5068u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
label_3b506c:
    // 0x3b506c: 0x10202  srl         $zero, $at, 8
    ctx->pc = 0x3b506cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
    // 0x3b5070: 0x1010301  .word       0x01010301                   # INVALID     $t0, $at, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5070u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5070 raw=0x01010301");
    // 0x3b5074: 0x20201  .word       0x00020201                   # INVALID     $zero, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5074u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5074 raw=0x00020201");
    // 0x3b5078: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5078u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b507c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b507cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5080: 0x1020203  .word       0x01020203                   # sra         $zero, $v0, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5080u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5084: 0x30401  .word       0x00030401                   # INVALID     $zero, $v1, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5084u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5084 raw=0x00030401");
    // 0x3b5088: 0x2040303  .word       0x02040303                   # sra         $zero, $a0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5088u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
    // 0x3b508c: 0x40201  .word       0x00040201                   # INVALID     $zero, $a0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b508cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B508C raw=0x00040201");
    // 0x3b5090: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5090u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5094: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b5094u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5098: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5098u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b509c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b509cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b50a0: 0x3010203  .word       0x03010203                   # sra         $zero, $at, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50a0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b50a4: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b50a4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b50a8: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b50ac: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b50acu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b50b0: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b50b4: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b50b4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b50b8: 0x1030201  .word       0x01030201                   # INVALID     $t0, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B50B8 raw=0x01030201");
    // 0x3b50bc: 0x20101  .word       0x00020101                   # INVALID     $zero, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B50BC raw=0x00020101");
    // 0x3b50c0: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50c0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b50c4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b50c4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b50c8: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b50cc: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b50ccu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b50d0: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50d0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b50d4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b50d4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b50d8: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50d8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b50dc: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b50dcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b50e0: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b50e4: 0x30301  .word       0x00030301                   # INVALID     $zero, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B50E4 raw=0x00030301");
    // 0x3b50e8: 0x3040202  .word       0x03040202                   # srl         $zero, $a0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50e8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b50ec: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b50ecu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b50f0: 0x2010203  .word       0x02010203                   # sra         $zero, $at, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50f0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b50f4: 0x20401  .word       0x00020401                   # INVALID     $zero, $v0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B50F4 raw=0x00020401");
    // 0x3b50f8: 0x2030201  .word       0x02030201                   # INVALID     $s0, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B50F8 raw=0x02030201");
    // 0x3b50fc: 0x20201  .word       0x00020201                   # INVALID     $zero, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b50fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B50FC raw=0x00020201");
    // 0x3b5100: 0x2010302  .word       0x02010302                   # srl         $zero, $at, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5100u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 12));
    // 0x3b5104: 0x40201  .word       0x00040201                   # INVALID     $zero, $a0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5104u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5104 raw=0x00040201");
    // 0x3b5108: 0x2040302  .word       0x02040302                   # srl         $zero, $a0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5108u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b510c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b510cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5110: 0x3040203  .word       0x03040203                   # sra         $zero, $a0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5110u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b5114: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b5114u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5118: 0x3020302  .word       0x03020302                   # srl         $zero, $v0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5118u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b511c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b511cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5120: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5120u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5124: 0x20303  sra         $zero, $v0, 12
    ctx->pc = 0x3b5124u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b5128: 0x2030301  .word       0x02030301                   # INVALID     $s0, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5128u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5128 raw=0x02030301");
    // 0x3b512c: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b512cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5130: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5130u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5134: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b5134u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5138: 0x2040302  .word       0x02040302                   # srl         $zero, $a0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5138u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b513c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b513cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5140: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5140u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5144: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b5144u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5148: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5148u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b514c: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b514cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5150: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5150u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5154: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b5154u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5158: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5158u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b515c: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b515cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5160: 0x2030204  .word       0x02030204                   # sllv        $zero, $v1, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5160u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b5164: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b5164u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5168: 0x1020101  .word       0x01020101                   # INVALID     $t0, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5168u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5168 raw=0x01020101");
    // 0x3b516c: 0x20201  .word       0x00020201                   # INVALID     $zero, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b516cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B516C raw=0x00020201");
    // 0x3b5170: 0x4040104  .word       0x04040104                   # INVALID     $zero, $a0, 0x104 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5170u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5170 raw=0x04040104");
    // 0x3b5174: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b5174u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5178: 0x2020404  .word       0x02020404                   # sllv        $zero, $v0, $s0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5178u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b517c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b517cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5180: 0x2020401  .word       0x02020401                   # INVALID     $s0, $v0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5180u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5180 raw=0x02020401");
    // 0x3b5184: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b5184u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5188: 0x2020204  .word       0x02020204                   # sllv        $zero, $v0, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5188u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b518c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b518cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5190: 0x1020302  .word       0x01020302                   # srl         $zero, $v0, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5190u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5194: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5194u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5194 raw=0x00030101");
    // 0x3b5198: 0x1030202  .word       0x01030202                   # srl         $zero, $v1, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5198u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b519c: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b519cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B519C raw=0x00030101");
    // 0x3b51a0: 0x3040303  .word       0x03040303                   # sra         $zero, $a0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51a0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
    // 0x3b51a4: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b51a4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b51a8: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51a8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b51ac: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b51acu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b51b0: 0x3040303  .word       0x03040303                   # sra         $zero, $a0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51b0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
    // 0x3b51b4: 0x30304  .word       0x00030304                   # sllv        $zero, $v1, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51b4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b51b8: 0x2030301  .word       0x02030301                   # INVALID     $s0, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B51B8 raw=0x02030301");
    // 0x3b51bc: 0x10103  sra         $zero, $at, 4
    ctx->pc = 0x3b51bcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 4));
    // 0x3b51c0: 0x1020302  .word       0x01020302                   # srl         $zero, $v0, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51c0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b51c4: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b51c4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b51c8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b51cc: 0x10103  sra         $zero, $at, 4
    ctx->pc = 0x3b51ccu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 4));
    // 0x3b51d0: 0x3020202  .word       0x03020202                   # srl         $zero, $v0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51d0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b51d4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b51d4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b51d8: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b51dc: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b51dcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b51e0: 0x3030403  .word       0x03030403                   # sra         $zero, $v1, 16 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51e0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b51e4: 0x20402  srl         $zero, $v0, 16
    ctx->pc = 0x3b51e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b51e8: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b51ec: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b51ecu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b51f0: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b51f0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B51F0 raw=0x04040204");
    // 0x3b51f4: 0x30402  srl         $zero, $v1, 16
    ctx->pc = 0x3b51f4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3b51f8: 0x3030302  .word       0x03030302                   # srl         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b51f8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b51fc: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b51fcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5200: 0x3040204  .word       0x03040204                   # sllv        $zero, $a0, $t8 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5200u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5204: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b5204u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5208: 0x3030302  .word       0x03030302                   # srl         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5208u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b520c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b520cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5210: 0x3030402  .word       0x03030402                   # srl         $zero, $v1, 16 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5210u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3b5214: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b5214u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b5218: 0x3020203  .word       0x03020203                   # sra         $zero, $v0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5218u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b521c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b521cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5220: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5220u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5224: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b5224u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5228: 0x1020403  .word       0x01020403                   # sra         $zero, $v0, 16 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5228u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 16));
    // 0x3b522c: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b522cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5230: 0x3040304  .word       0x03040304                   # sllv        $zero, $a0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5230u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5234: 0x20303  sra         $zero, $v0, 12
    ctx->pc = 0x3b5234u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b5238: 0x2040402  .word       0x02040402                   # srl         $zero, $a0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5238u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x3b523c: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b523cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5240: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5240u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5244: 0x30402  srl         $zero, $v1, 16
    ctx->pc = 0x3b5244u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3b5248: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5248u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b524c: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b524cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b5250: 0x2020303  .word       0x02020303                   # sra         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5250u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b5254: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b5254u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5258: 0x3020303  .word       0x03020303                   # sra         $zero, $v0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5258u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b525c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b525cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5260: 0x1010301  .word       0x01010301                   # INVALID     $t0, $at, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5260u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5260 raw=0x01010301");
    // 0x3b5264: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5264u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5264 raw=0x00030201");
    // 0x3b5268: 0x3020202  .word       0x03020202                   # srl         $zero, $v0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5268u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b526c: 0x10203  sra         $zero, $at, 8
    ctx->pc = 0x3b526cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b5270: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5270u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5270 raw=0x04040204");
    // 0x3b5274: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b5274u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5278: 0x4030104  bgezl       $zero, . + 4 + (0x104 << 2)
    ctx->pc = 0x3B5278u;
    {
        const bool branch_taken_0x3b5278 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b5278) {
            ctx->pc = 0x3B527Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5278u;
            // 0x3b527c: 0x40204  .word       0x00040204                   # sllv        $zero, $a0, $zero # 00000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B568Cu;
            goto label_3b568c;
        }
    }
    ctx->pc = 0x3B5280u;
    // 0x3b5280: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5280u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5284: 0x10102  srl         $zero, $at, 4
    ctx->pc = 0x3b5284u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 4));
    // 0x3b5288: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5288u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b528c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b528cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5290: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5290u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5294: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b5294u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5298: 0x3020303  .word       0x03020303                   # sra         $zero, $v0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5298u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b529c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b529cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b52a0: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52a0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b52a4: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b52a4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b52a8: 0x3030302  .word       0x03030302                   # srl         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b52ac: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b52acu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b52b0: 0x2030303  .word       0x02030303                   # sra         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52b0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b52b4: 0x10102  srl         $zero, $at, 4
    ctx->pc = 0x3b52b4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 4));
    // 0x3b52b8: 0x1010104  .word       0x01010104                   # sllv        $zero, $at, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b52bc: 0x10403  sra         $zero, $at, 16
    ctx->pc = 0x3b52bcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 16));
    // 0x3b52c0: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52c0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b52c4: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b52c4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b52c8: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b52cc: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b52ccu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b52d0: 0x1010402  .word       0x01010402                   # srl         $zero, $at, 16 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52d0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 16));
    // 0x3b52d4: 0x10101  .word       0x00010101                   # INVALID     $zero, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B52D4 raw=0x00010101");
    // 0x3b52d8: 0x2010201  .word       0x02010201                   # INVALID     $s0, $at, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B52D8 raw=0x02010201");
    // 0x3b52dc: 0x10103  sra         $zero, $at, 4
    ctx->pc = 0x3b52dcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 4));
    // 0x3b52e0: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b52e4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b52e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b52e8: 0x2020303  .word       0x02020303                   # sra         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b52ec: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b52ecu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b52f0: 0x4040303  .word       0x04040303                   # INVALID     $zero, $a0, 0x303 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b52f0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B52F0 raw=0x04040303");
    // 0x3b52f4: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b52f4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b52f8: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b52f8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b52fc: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b52fcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b5300: 0x1030203  .word       0x01030203                   # sra         $zero, $v1, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5300u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5304: 0x30301  .word       0x00030301                   # INVALID     $zero, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5304u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5304 raw=0x00030301");
    // 0x3b5308: 0x3030101  .word       0x03030101                   # INVALID     $t8, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5308u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5308 raw=0x03030101");
    // 0x3b530c: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b530cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5310: 0x2020301  .word       0x02020301                   # INVALID     $s0, $v0, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5310u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5310 raw=0x02020301");
    // 0x3b5314: 0x40201  .word       0x00040201                   # INVALID     $zero, $a0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5314u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5314 raw=0x00040201");
    // 0x3b5318: 0x3030403  .word       0x03030403                   # sra         $zero, $v1, 16 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5318u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b531c: 0x40203  sra         $zero, $a0, 8
    ctx->pc = 0x3b531cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b5320: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5320u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5324: 0x20401  .word       0x00020401                   # INVALID     $zero, $v0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5324u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5324 raw=0x00020401");
    // 0x3b5328: 0x3020403  .word       0x03020403                   # sra         $zero, $v0, 16 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5328u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 16));
    // 0x3b532c: 0x20204  .word       0x00020204                   # sllv        $zero, $v0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b532cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5330: 0x2030303  .word       0x02030303                   # sra         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5330u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b5334: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b5334u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5338: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5338u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
label_3b533c:
    // 0x3b533c: 0x10202  srl         $zero, $at, 8
    ctx->pc = 0x3b533cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
    // 0x3b5340: 0x1040202  .word       0x01040202                   # srl         $zero, $a0, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5340u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b5344: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b5344u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5348: 0x4030304  bgezl       $zero, . + 4 + (0x304 << 2)
    ctx->pc = 0x3B5348u;
    {
        const bool branch_taken_0x3b5348 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b5348) {
            ctx->pc = 0x3B534Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5348u;
            // 0x3b534c: 0x20303  sra         $zero, $v0, 12 (Delay Slot)
            SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5F5Cu;
            return;
        }
    }
    ctx->pc = 0x3B5350u;
    // 0x3b5350: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5350u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b5354: 0x40302  srl         $zero, $a0, 12
    ctx->pc = 0x3b5354u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b5358: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5358u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b535c: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b535cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5360: 0x2020402  .word       0x02020402                   # srl         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5360u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b5364: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b5364u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5368: 0x3030304  .word       0x03030304                   # sllv        $zero, $v1, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5368u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b536c: 0x10203  sra         $zero, $at, 8
    ctx->pc = 0x3b536cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b5370: 0x2040401  .word       0x02040401                   # INVALID     $s0, $a0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5370u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5370 raw=0x02040401");
    // 0x3b5374: 0x20204  .word       0x00020204                   # sllv        $zero, $v0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5374u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5378: 0x3030302  .word       0x03030302                   # srl         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5378u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b537c: 0x20104  .word       0x00020104                   # sllv        $zero, $v0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b537cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5380: 0x4020202  bltzl       $zero, . + 4 + (0x202 << 2)
    ctx->pc = 0x3B5380u;
    {
        const bool branch_taken_0x3b5380 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b5380) {
            ctx->pc = 0x3B5384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5380u;
            // 0x3b5384: 0x30402  srl         $zero, $v1, 16 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5B8Cu;
            goto label_3b5b8c;
        }
    }
    ctx->pc = 0x3B5388u;
    // 0x3b5388: 0x3030201  .word       0x03030201                   # INVALID     $t8, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5388u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5388 raw=0x03030201");
    // 0x3b538c: 0x10104  .word       0x00010104                   # sllv        $zero, $at, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b538cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5390: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5390u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5394: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b5394u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5398: 0x3010304  .word       0x03010304                   # sllv        $zero, $at, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5398u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b539c: 0x40303  sra         $zero, $a0, 12
    ctx->pc = 0x3b539cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
label_3b53a0:
    // 0x3b53a0: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53a0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b53a4: 0x30301  .word       0x00030301                   # INVALID     $zero, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B53A4 raw=0x00030301");
    // 0x3b53a8: 0x1020203  .word       0x01020203                   # sra         $zero, $v0, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53a8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b53ac: 0x10102  srl         $zero, $at, 4
    ctx->pc = 0x3b53acu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 4));
    // 0x3b53b0: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b53b0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B53B0 raw=0x04040204");
    // 0x3b53b4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b53b4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b53b8: 0x2030204  .word       0x02030204                   # sllv        $zero, $v1, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b53bc: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b53bcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b53c0: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53c0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b53c4: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b53c4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b53c8: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b53cc: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b53ccu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b53d0: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53d0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b53d4: 0x30301  .word       0x00030301                   # INVALID     $zero, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B53D4 raw=0x00030301");
    // 0x3b53d8: 0x1030202  .word       0x01030202                   # srl         $zero, $v1, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b53dc: 0x20101  .word       0x00020101                   # INVALID     $zero, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B53DC raw=0x00020101");
    // 0x3b53e0: 0x2030204  .word       0x02030204                   # sllv        $zero, $v1, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b53e4: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b53e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b53e8: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53e8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b53ec: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b53ecu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b53f0: 0x2010302  .word       0x02010302                   # srl         $zero, $at, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53f0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 12));
    // 0x3b53f4: 0x20101  .word       0x00020101                   # INVALID     $zero, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B53F4 raw=0x00020101");
label_3b53f8:
    // 0x3b53f8: 0x1020204  .word       0x01020204                   # sllv        $zero, $v0, $t0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b53f8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b53fc: 0x10102  srl         $zero, $at, 4
    ctx->pc = 0x3b53fcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 4));
    // 0x3b5400: 0x2030401  .word       0x02030401                   # INVALID     $s0, $v1, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5400u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5400 raw=0x02030401");
    // 0x3b5404: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b5404u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5408: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5408u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b540c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b540cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5410: 0x3030304  .word       0x03030304                   # sllv        $zero, $v1, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5410u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5414: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b5414u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5418: 0x2040302  .word       0x02040302                   # srl         $zero, $a0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5418u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b541c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b541cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5420: 0x3040302  .word       0x03040302                   # srl         $zero, $a0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5420u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b5424: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b5424u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5428: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5428u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b542c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b542cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5430: 0x3030103  .word       0x03030103                   # sra         $zero, $v1, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5430u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5434: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b5434u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5438: 0x2010103  .word       0x02010103                   # sra         $zero, $at, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5438u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 4));
    // 0x3b543c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b543cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5440: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5440u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5444: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5444u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5444 raw=0x00030201");
    // 0x3b5448: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5448u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b544c: 0x20201  .word       0x00020201                   # INVALID     $zero, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b544cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B544C raw=0x00020201");
    // 0x3b5450: 0x3020202  .word       0x03020202                   # srl         $zero, $v0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5450u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5454: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b5454u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5458: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5458u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b545c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b545cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5460: 0x3040203  .word       0x03040203                   # sra         $zero, $a0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5460u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b5464: 0x20303  sra         $zero, $v0, 12
    ctx->pc = 0x3b5464u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
label_3b5468:
    // 0x3b5468: 0x1020204  .word       0x01020204                   # sllv        $zero, $v0, $t0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5468u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b546c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b546cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5470: 0x3040202  .word       0x03040202                   # srl         $zero, $a0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5470u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b5474: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b5474u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5478: 0x2010303  .word       0x02010303                   # sra         $zero, $at, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5478u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b547c: 0x10102  srl         $zero, $at, 4
    ctx->pc = 0x3b547cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 4));
    // 0x3b5480: 0x2040402  .word       0x02040402                   # srl         $zero, $a0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5480u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x3b5484: 0x30403  sra         $zero, $v1, 16
    ctx->pc = 0x3b5484u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b5488: 0x3020302  .word       0x03020302                   # srl         $zero, $v0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5488u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b548c: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b548cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5490: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5490u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5494: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b5494u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5498: 0x3020202  .word       0x03020202                   # srl         $zero, $v0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5498u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b549c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b549cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b54a0: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54a0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b54a4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b54a4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b54a8: 0x2030402  .word       0x02030402                   # srl         $zero, $v1, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
label_3b54ac:
    // 0x3b54ac: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b54acu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b54b0: 0x3040302  .word       0x03040302                   # srl         $zero, $a0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b54b4: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B54B4 raw=0x00030101");
    // 0x3b54b8: 0x1020204  .word       0x01020204                   # sllv        $zero, $v0, $t0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b54bc: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b54bcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b54c0: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54c0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b54c4: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b54c4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b54c8: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54c8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b54cc: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b54ccu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b54d0: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54d0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b54d4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b54d4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b54d8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b54dc: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b54dcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b54e0: 0x2020402  .word       0x02020402                   # srl         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b54e4: 0x30301  .word       0x00030301                   # INVALID     $zero, $v1, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B54E4 raw=0x00030301");
    // 0x3b54e8: 0x4030303  bgezl       $zero, . + 4 + (0x303 << 2)
    ctx->pc = 0x3B54E8u;
    {
        const bool branch_taken_0x3b54e8 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b54e8) {
            ctx->pc = 0x3B54ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B54E8u;
            // 0x3b54ec: 0x20204  .word       0x00020204                   # sllv        $zero, $v0, $zero # 00000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B60F8u;
            return;
        }
    }
    ctx->pc = 0x3B54F0u;
    // 0x3b54f0: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54f0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b54f4: 0x30401  .word       0x00030401                   # INVALID     $zero, $v1, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B54F4 raw=0x00030401");
    // 0x3b54f8: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b54f8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b54fc: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b54fcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5500: 0x3030402  .word       0x03030402                   # srl         $zero, $v1, 16 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5500u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3b5504: 0x40302  srl         $zero, $a0, 12
    ctx->pc = 0x3b5504u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b5508: 0x3030104  .word       0x03030104                   # sllv        $zero, $v1, $t8 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5508u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b550c: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b550cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5510: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5510u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5514: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b5514u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5518: 0x1010202  .word       0x01010202                   # srl         $zero, $at, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5518u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
    // 0x3b551c: 0x10201  .word       0x00010201                   # INVALID     $zero, $at, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b551cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B551C raw=0x00010201");
    // 0x3b5520: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5520u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5524: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b5524u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5528: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5528u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b552c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b552cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5530: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5530u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5534: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b5534u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5538: 0x2020102  .word       0x02020102                   # srl         $zero, $v0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5538u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b553c: 0x40102  srl         $zero, $a0, 4
    ctx->pc = 0x3b553cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x3b5540: 0x2020402  .word       0x02020402                   # srl         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5540u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b5544: 0x20301  .word       0x00020301                   # INVALID     $zero, $v0, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5544u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5544 raw=0x00020301");
    // 0x3b5548: 0x3030304  .word       0x03030304                   # sllv        $zero, $v1, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5548u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b554c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b554cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5550: 0x4040202  .word       0x04040202                   # INVALID     $zero, $a0, 0x202 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5550u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5550 raw=0x04040202");
    // 0x3b5554: 0x10404  .word       0x00010404                   # sllv        $zero, $at, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5554u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5558: 0x3010303  .word       0x03010303                   # sra         $zero, $at, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5558u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b555c: 0x40002  srl         $zero, $a0, 0
    ctx->pc = 0x3b555cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 0));
    // 0x3b5560: 0x2020402  .word       0x02020402                   # srl         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5560u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b5564: 0x20402  srl         $zero, $v0, 16
    ctx->pc = 0x3b5564u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b5568: 0x4030304  bgezl       $zero, . + 4 + (0x304 << 2)
    ctx->pc = 0x3B5568u;
    {
        const bool branch_taken_0x3b5568 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b5568) {
            ctx->pc = 0x3B556Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5568u;
            // 0x3b556c: 0x30202  srl         $zero, $v1, 8 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B617Cu;
            return;
        }
    }
    ctx->pc = 0x3B5570u;
    // 0x3b5570: 0x4030303  bgezl       $zero, . + 4 + (0x303 << 2)
    ctx->pc = 0x3B5570u;
    {
        const bool branch_taken_0x3b5570 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b5570) {
            ctx->pc = 0x3B5574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5570u;
            // 0x3b5574: 0x30302  srl         $zero, $v1, 12 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6180u;
            return;
        }
    }
    ctx->pc = 0x3B5578u;
    // 0x3b5578: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5578u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b557c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b557cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5580: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5580u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5584: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b5584u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b5588: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5588u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b558c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b558cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5590: 0x1010203  .word       0x01010203                   # sra         $zero, $at, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5590u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b5594: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b5594u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b5598: 0x2040103  .word       0x02040103                   # sra         $zero, $a0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5598u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b559c: 0x20201  .word       0x00020201                   # INVALID     $zero, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b559cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B559C raw=0x00020201");
    // 0x3b55a0: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55a0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b55a4: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b55a4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b55a8: 0x2020204  .word       0x02020204                   # sllv        $zero, $v0, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b55ac: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b55acu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b55b0: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55b0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b55b4: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b55b4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b55b8: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b55bc: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b55bcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b55c0: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55c0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b55c4: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b55c4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b55c8: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55c8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b55cc: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b55ccu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b55d0: 0x3020203  .word       0x03020203                   # sra         $zero, $v0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55d0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b55d4: 0x20302  srl         $zero, $v0, 12
    ctx->pc = 0x3b55d4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b55d8: 0x3020102  .word       0x03020102                   # srl         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b55dc: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b55dcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b55e0: 0x4040203  .word       0x04040203                   # INVALID     $zero, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b55e0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B55E0 raw=0x04040203");
    // 0x3b55e4: 0x20204  .word       0x00020204                   # sllv        $zero, $v0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b55e8: 0x2020101  .word       0x02020101                   # INVALID     $s0, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B55E8 raw=0x02020101");
label_3b55ec:
    // 0x3b55ec: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b55ecu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b55f0: 0x4030104  bgezl       $zero, . + 4 + (0x104 << 2)
    ctx->pc = 0x3B55F0u;
    {
        const bool branch_taken_0x3b55f0 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b55f0) {
            ctx->pc = 0x3B55F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B55F0u;
            // 0x3b55f4: 0x10402  srl         $zero, $at, 16 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5A04u;
            goto label_3b5a04;
        }
    }
    ctx->pc = 0x3B55F8u;
    // 0x3b55f8: 0x2010202  .word       0x02010202                   # srl         $zero, $at, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55f8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
    // 0x3b55fc: 0x10201  .word       0x00010201                   # INVALID     $zero, $at, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b55fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B55FC raw=0x00010201");
    // 0x3b5600: 0x1020302  .word       0x01020302                   # srl         $zero, $v0, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5600u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5604: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5604u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5604 raw=0x00030201");
    // 0x3b5608: 0x3020304  .word       0x03020304                   # sllv        $zero, $v0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5608u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b560c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b560cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5610: 0x3030302  .word       0x03030302                   # srl         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5610u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5614: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b5614u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5618: 0x3040302  .word       0x03040302                   # srl         $zero, $a0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5618u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b561c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b561cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5620: 0x2040303  .word       0x02040303                   # sra         $zero, $a0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5620u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 12));
    // 0x3b5624: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b5624u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5628: 0x3030202  .word       0x03030202                   # srl         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5628u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b562c: 0x10204  .word       0x00010204                   # sllv        $zero, $at, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b562cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5630: 0x2030402  .word       0x02030402                   # srl         $zero, $v1, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5630u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3b5634: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5634u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5634 raw=0x00030201");
    // 0x3b5638: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5638u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_3b563c:
    // 0x3b563c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b563cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5640: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5640u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5644: 0x20201  .word       0x00020201                   # INVALID     $zero, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5644u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5644 raw=0x00020201");
    // 0x3b5648: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5648u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b564c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b564cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5650: 0x3020302  .word       0x03020302                   # srl         $zero, $v0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5650u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b5654: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b5654u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5658: 0x2010203  .word       0x02010203                   # sra         $zero, $at, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5658u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 8));
    // 0x3b565c: 0x10102  srl         $zero, $at, 4
    ctx->pc = 0x3b565cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 4));
    // 0x3b5660: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5660u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5664: 0x20402  srl         $zero, $v0, 16
    ctx->pc = 0x3b5664u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b5668: 0x4030303  bgezl       $zero, . + 4 + (0x303 << 2)
    ctx->pc = 0x3B5668u;
    {
        const bool branch_taken_0x3b5668 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b5668) {
            ctx->pc = 0x3B566Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5668u;
            // 0x3b566c: 0x20304  .word       0x00020304                   # sllv        $zero, $v0, $zero # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6278u;
            return;
        }
    }
    ctx->pc = 0x3B5670u;
    // 0x3b5670: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5670u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5674: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b5674u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b5678: 0x3030302  .word       0x03030302                   # srl         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5678u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b567c: 0x20204  .word       0x00020204                   # sllv        $zero, $v0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b567cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5680: 0x2020402  .word       0x02020402                   # srl         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5680u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3b5684: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5684u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5684 raw=0x00030101");
    // 0x3b5688: 0x3020303  .word       0x03020303                   # sra         $zero, $v0, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5688u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
label_3b568c:
    // 0x3b568c: 0x30103  sra         $zero, $v1, 4
    ctx->pc = 0x3b568cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3b5690: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5690u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5694: 0x40201  .word       0x00040201                   # INVALID     $zero, $a0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5694u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5694 raw=0x00040201");
    // 0x3b5698: 0x4040104  .word       0x04040104                   # INVALID     $zero, $a0, 0x104 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5698u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5698 raw=0x04040104");
    // 0x3b569c: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b569cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b56a0: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56a0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b56a4: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B56A4 raw=0x00030201");
    // 0x3b56a8: 0x2030201  .word       0x02030201                   # INVALID     $s0, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B56A8 raw=0x02030201");
    // 0x3b56ac: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b56acu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b56b0: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56b0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b56b4: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b56b4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b56b8: 0x3030402  .word       0x03030402                   # srl         $zero, $v1, 16 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3b56bc: 0x40203  sra         $zero, $a0, 8
    ctx->pc = 0x3b56bcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b56c0: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56c0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b56c4: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b56c4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b56c8: 0x2030102  .word       0x02030102                   # srl         $zero, $v1, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b56cc: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b56ccu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b56d0: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56d0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b56d4: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b56d4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b56d8: 0x2030102  .word       0x02030102                   # srl         $zero, $v1, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b56dc: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b56dcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
label_3b56e0:
    // 0x3b56e0: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56e0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b56e4: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b56e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b56e8: 0x3030304  .word       0x03030304                   # sllv        $zero, $v1, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56e8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b56ec: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b56ecu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b56f0: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56f0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b56f4: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B56F4 raw=0x00030101");
    // 0x3b56f8: 0x2030403  .word       0x02030403                   # sra         $zero, $v1, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b56f8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b56fc: 0x40103  sra         $zero, $a0, 4
    ctx->pc = 0x3b56fcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3b5700: 0x1010302  .word       0x01010302                   # srl         $zero, $at, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5700u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 12));
    // 0x3b5704: 0x20101  .word       0x00020101                   # INVALID     $zero, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5704u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5704 raw=0x00020101");
    // 0x3b5708: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5708u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b570c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b570cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5710: 0x4040303  .word       0x04040303                   # INVALID     $zero, $a0, 0x303 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5710u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5710 raw=0x04040303");
    // 0x3b5714: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5714u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
label_3b5718:
    // 0x3b5718: 0x3010303  .word       0x03010303                   # sra         $zero, $at, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5718u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b571c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b571cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5720: 0x4040303  .word       0x04040303                   # INVALID     $zero, $a0, 0x303 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5720u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5720 raw=0x04040303");
    // 0x3b5724: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5724u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5728: 0x3010303  .word       0x03010303                   # sra         $zero, $at, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5728u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b572c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b572cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
label_3b5730:
    // 0x3b5730: 0x4040303  .word       0x04040303                   # INVALID     $zero, $a0, 0x303 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5730u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5730 raw=0x04040303");
    // 0x3b5734: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5734u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
label_3b5738:
    // 0x3b5738: 0x3010303  .word       0x03010303                   # sra         $zero, $at, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5738u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b573c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b573cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5740: 0x1010104  .word       0x01010104                   # sllv        $zero, $at, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5740u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b5744: 0x30404  .word       0x00030404                   # sllv        $zero, $v1, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5744u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5748: 0x3040202  .word       0x03040202                   # srl         $zero, $a0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5748u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b574c: 0x10302  srl         $zero, $at, 12
    ctx->pc = 0x3b574cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 12));
    // 0x3b5750: 0x3020203  .word       0x03020203                   # sra         $zero, $v0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5750u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5754: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b5754u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5758: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5758u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b575c: 0x10302  srl         $zero, $at, 12
    ctx->pc = 0x3b575cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 12));
    // 0x3b5760: 0x0  nop
    ctx->pc = 0x3b5760u;
    // NOP
    // 0x3b5764: 0x0  nop
    ctx->pc = 0x3b5764u;
    // NOP
    // 0x3b5768: 0x0  nop
    ctx->pc = 0x3b5768u;
    // NOP
    // 0x3b576c: 0x0  nop
    ctx->pc = 0x3b576cu;
    // NOP
    // 0x3b5770: 0x1010302  .word       0x01010302                   # srl         $zero, $at, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5770u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 12));
    // 0x3b5774: 0x20301  .word       0x00020301                   # INVALID     $zero, $v0, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5774u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5774 raw=0x00020301");
    // 0x3b5778: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5778u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b577c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b577cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5780: 0x1020303  .word       0x01020303                   # sra         $zero, $v0, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5780u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b5784: 0x30101  .word       0x00030101                   # INVALID     $zero, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5784u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5784 raw=0x00030101");
    // 0x3b5788: 0x3010303  .word       0x03010303                   # sra         $zero, $at, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5788u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b578c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b578cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5790: 0x4020303  bltzl       $zero, . + 4 + (0x303 << 2)
    ctx->pc = 0x3B5790u;
    {
        const bool branch_taken_0x3b5790 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b5790) {
            ctx->pc = 0x3B5794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5790u;
            // 0x3b5794: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5794 raw=0x00030201");
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B63A0u;
            return;
        }
    }
    ctx->pc = 0x3B5798u;
    // 0x3b5798: 0x3010303  .word       0x03010303                   # sra         $zero, $at, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5798u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b579c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b579cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b57a0: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57a0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b57a4: 0x30302  srl         $zero, $v1, 12
    ctx->pc = 0x3b57a4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b57a8: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b57ac: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b57acu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b57b0: 0x4030303  bgezl       $zero, . + 4 + (0x303 << 2)
    ctx->pc = 0x3B57B0u;
    {
        const bool branch_taken_0x3b57b0 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x3b57b0) {
            ctx->pc = 0x3B57B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B57B0u;
            // 0x3b57b4: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B63C0u;
            return;
        }
    }
    ctx->pc = 0x3B57B8u;
    // 0x3b57b8: 0x3010303  .word       0x03010303                   # sra         $zero, $at, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57b8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 12));
    // 0x3b57bc: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b57bcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b57c0: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57c0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b57c4: 0x30303  sra         $zero, $v1, 12
    ctx->pc = 0x3b57c4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b57c8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b57cc: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b57ccu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b57d0: 0x4040003  .word       0x04040003                   # INVALID     $zero, $a0, 0x3 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b57d0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B57D0 raw=0x04040003");
    // 0x3b57d4: 0x30404  .word       0x00030404                   # sllv        $zero, $v1, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57d4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b57d8: 0x2030201  .word       0x02030201                   # INVALID     $s0, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B57D8 raw=0x02030201");
    // 0x3b57dc: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b57dcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b57e0: 0x4040302  .word       0x04040302                   # INVALID     $zero, $a0, 0x302 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b57e0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B57E0 raw=0x04040302");
    // 0x3b57e4: 0x30304  .word       0x00030304                   # sllv        $zero, $v1, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b57e8: 0x2030403  .word       0x02030403                   # sra         $zero, $v1, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 16));
    // 0x3b57ec: 0x10101  .word       0x00010101                   # INVALID     $zero, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B57EC raw=0x00010101");
    // 0x3b57f0: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57f0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b57f4: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b57f4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b57f8: 0x2030202  .word       0x02030202                   # srl         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b57f8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b57fc: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b57fcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5800: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5800u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5804: 0x30304  .word       0x00030304                   # sllv        $zero, $v1, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5804u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5808: 0x2020102  .word       0x02020102                   # srl         $zero, $v0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5808u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b580c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b580cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5810: 0x2010302  .word       0x02010302                   # srl         $zero, $at, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5810u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 12));
    // 0x3b5814: 0x30201  .word       0x00030201                   # INVALID     $zero, $v1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5814u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5814 raw=0x00030201");
    // 0x3b5818: 0x2020303  .word       0x02020303                   # sra         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5818u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
    // 0x3b581c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b581cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5820: 0x1020102  .word       0x01020102                   # srl         $zero, $v0, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5820u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5824: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b5824u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b5828: 0x2020302  .word       0x02020302                   # srl         $zero, $v0, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5828u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x3b582c: 0x20103  sra         $zero, $v0, 4
    ctx->pc = 0x3b582cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3b5830: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5830u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5834: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b5834u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5838: 0x2030203  .word       0x02030203                   # sra         $zero, $v1, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5838u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b583c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b583cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5840: 0x2030302  .word       0x02030302                   # srl         $zero, $v1, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5840u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3b5844: 0x30102  srl         $zero, $v1, 4
    ctx->pc = 0x3b5844u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3b5848: 0x2040203  .word       0x02040203                   # sra         $zero, $a0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5848u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b584c: 0x20102  srl         $zero, $v0, 4
    ctx->pc = 0x3b584cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3b5850: 0x3030203  .word       0x03030203                   # sra         $zero, $v1, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5850u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5854: 0x30203  sra         $zero, $v1, 8
    ctx->pc = 0x3b5854u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3b5858: 0x2020201  .word       0x02020201                   # INVALID     $s0, $v0, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5858u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5858 raw=0x02020201");
    // 0x3b585c: 0x20202  srl         $zero, $v0, 8
    ctx->pc = 0x3b585cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3b5860: 0x4040203  .word       0x04040203                   # INVALID     $zero, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5860u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5860 raw=0x04040203");
    // 0x3b5864: 0x20204  .word       0x00020204                   # sllv        $zero, $v0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5864u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5868: 0x2010202  .word       0x02010202                   # srl         $zero, $at, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5868u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
    // 0x3b586c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b586cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
label_3b5870:
    // 0x3b5870: 0x2020402  .word       0x02020402                   # srl         $zero, $v0, 16 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5870u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_3b5874:
    // 0x3b5874: 0x30202  srl         $zero, $v1, 8
    ctx->pc = 0x3b5874u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3b5878: 0x4020202  bltzl       $zero, . + 4 + (0x202 << 2)
    ctx->pc = 0x3B5878u;
    {
        const bool branch_taken_0x3b5878 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b5878) {
            ctx->pc = 0x3B587Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5878u;
            // 0x3b587c: 0x20303  sra         $zero, $v0, 12 (Delay Slot)
            SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6084u;
            return;
        }
    }
    ctx->pc = 0x3B5880u;
    // 0x3b5880: 0x0  nop
    ctx->pc = 0x3b5880u;
    // NOP
    // 0x3b5884: 0x0  nop
    ctx->pc = 0x3b5884u;
    // NOP
    // 0x3b5888: 0x0  nop
    ctx->pc = 0x3b5888u;
    // NOP
    // 0x3b588c: 0x0  nop
    ctx->pc = 0x3b588cu;
    // NOP
    // 0x3b5890: 0x0  nop
    ctx->pc = 0x3b5890u;
    // NOP
    // 0x3b5894: 0x0  nop
    ctx->pc = 0x3b5894u;
    // NOP
    // 0x3b5898: 0x0  nop
    ctx->pc = 0x3b5898u;
    // NOP
    // 0x3b589c: 0x0  nop
    ctx->pc = 0x3b589cu;
    // NOP
    // 0x3b58a0: 0x0  nop
    ctx->pc = 0x3b58a0u;
    // NOP
    // 0x3b58a4: 0x0  nop
    ctx->pc = 0x3b58a4u;
    // NOP
    // 0x3b58a8: 0x0  nop
    ctx->pc = 0x3b58a8u;
    // NOP
    // 0x3b58ac: 0x0  nop
    ctx->pc = 0x3b58acu;
    // NOP
    // 0x3b58b0: 0x0  nop
    ctx->pc = 0x3b58b0u;
    // NOP
    // 0x3b58b4: 0x0  nop
    ctx->pc = 0x3b58b4u;
    // NOP
    // 0x3b58b8: 0x0  nop
    ctx->pc = 0x3b58b8u;
    // NOP
    // 0x3b58bc: 0x0  nop
    ctx->pc = 0x3b58bcu;
    // NOP
    // 0x3b58c0: 0x0  nop
    ctx->pc = 0x3b58c0u;
    // NOP
    // 0x3b58c4: 0x0  nop
    ctx->pc = 0x3b58c4u;
    // NOP
    // 0x3b58c8: 0x0  nop
    ctx->pc = 0x3b58c8u;
    // NOP
    // 0x3b58cc: 0x0  nop
    ctx->pc = 0x3b58ccu;
    // NOP
    // 0x3b58d0: 0x0  nop
    ctx->pc = 0x3b58d0u;
    // NOP
    // 0x3b58d4: 0x0  nop
    ctx->pc = 0x3b58d4u;
    // NOP
    // 0x3b58d8: 0x0  nop
    ctx->pc = 0x3b58d8u;
    // NOP
    // 0x3b58dc: 0x0  nop
    ctx->pc = 0x3b58dcu;
    // NOP
    // 0x3b58e0: 0x0  nop
    ctx->pc = 0x3b58e0u;
    // NOP
    // 0x3b58e4: 0x0  nop
    ctx->pc = 0x3b58e4u;
    // NOP
    // 0x3b58e8: 0x0  nop
    ctx->pc = 0x3b58e8u;
    // NOP
    // 0x3b58ec: 0x0  nop
    ctx->pc = 0x3b58ecu;
    // NOP
    // 0x3b58f0: 0x0  nop
    ctx->pc = 0x3b58f0u;
    // NOP
    // 0x3b58f4: 0x0  nop
    ctx->pc = 0x3b58f4u;
    // NOP
    // 0x3b58f8: 0x0  nop
    ctx->pc = 0x3b58f8u;
    // NOP
    // 0x3b58fc: 0x0  nop
    ctx->pc = 0x3b58fcu;
    // NOP
    // 0x3b5900: 0x0  nop
    ctx->pc = 0x3b5900u;
    // NOP
    // 0x3b5904: 0x0  nop
    ctx->pc = 0x3b5904u;
    // NOP
    // 0x3b5908: 0x0  nop
    ctx->pc = 0x3b5908u;
    // NOP
    // 0x3b590c: 0x0  nop
    ctx->pc = 0x3b590cu;
    // NOP
    // 0x3b5910: 0x0  nop
    ctx->pc = 0x3b5910u;
    // NOP
    // 0x3b5914: 0x0  nop
    ctx->pc = 0x3b5914u;
    // NOP
    // 0x3b5918: 0x0  nop
    ctx->pc = 0x3b5918u;
    // NOP
    // 0x3b591c: 0x0  nop
    ctx->pc = 0x3b591cu;
    // NOP
    // 0x3b5920: 0x0  nop
    ctx->pc = 0x3b5920u;
    // NOP
    // 0x3b5924: 0x0  nop
    ctx->pc = 0x3b5924u;
    // NOP
    // 0x3b5928: 0x0  nop
    ctx->pc = 0x3b5928u;
    // NOP
    // 0x3b592c: 0x0  nop
    ctx->pc = 0x3b592cu;
    // NOP
    // 0x3b5930: 0x0  nop
    ctx->pc = 0x3b5930u;
    // NOP
    // 0x3b5934: 0x0  nop
    ctx->pc = 0x3b5934u;
    // NOP
    // 0x3b5938: 0x0  nop
    ctx->pc = 0x3b5938u;
    // NOP
    // 0x3b593c: 0x0  nop
    ctx->pc = 0x3b593cu;
    // NOP
    // 0x3b5940: 0x0  nop
    ctx->pc = 0x3b5940u;
    // NOP
    // 0x3b5944: 0x0  nop
    ctx->pc = 0x3b5944u;
    // NOP
    // 0x3b5948: 0x0  nop
    ctx->pc = 0x3b5948u;
    // NOP
    // 0x3b594c: 0x0  nop
    ctx->pc = 0x3b594cu;
    // NOP
    // 0x3b5950: 0x0  nop
    ctx->pc = 0x3b5950u;
    // NOP
    // 0x3b5954: 0x0  nop
    ctx->pc = 0x3b5954u;
    // NOP
    // 0x3b5958: 0x0  nop
    ctx->pc = 0x3b5958u;
    // NOP
    // 0x3b595c: 0x0  nop
    ctx->pc = 0x3b595cu;
    // NOP
    // 0x3b5960: 0x0  nop
    ctx->pc = 0x3b5960u;
    // NOP
    // 0x3b5964: 0x0  nop
    ctx->pc = 0x3b5964u;
    // NOP
    // 0x3b5968: 0x0  nop
    ctx->pc = 0x3b5968u;
    // NOP
    // 0x3b596c: 0x0  nop
    ctx->pc = 0x3b596cu;
    // NOP
    // 0x3b5970: 0x0  nop
    ctx->pc = 0x3b5970u;
    // NOP
    // 0x3b5974: 0x0  nop
    ctx->pc = 0x3b5974u;
    // NOP
    // 0x3b5978: 0x0  nop
    ctx->pc = 0x3b5978u;
    // NOP
    // 0x3b597c: 0x0  nop
    ctx->pc = 0x3b597cu;
    // NOP
    // 0x3b5980: 0x0  nop
    ctx->pc = 0x3b5980u;
    // NOP
    // 0x3b5984: 0x0  nop
    ctx->pc = 0x3b5984u;
    // NOP
    // 0x3b5988: 0x0  nop
    ctx->pc = 0x3b5988u;
    // NOP
    // 0x3b598c: 0x0  nop
    ctx->pc = 0x3b598cu;
    // NOP
    // 0x3b5990: 0x0  nop
    ctx->pc = 0x3b5990u;
    // NOP
    // 0x3b5994: 0x0  nop
    ctx->pc = 0x3b5994u;
    // NOP
    // 0x3b5998: 0x0  nop
    ctx->pc = 0x3b5998u;
    // NOP
    // 0x3b599c: 0x0  nop
    ctx->pc = 0x3b599cu;
    // NOP
    // 0x3b59a0: 0x0  nop
    ctx->pc = 0x3b59a0u;
    // NOP
    // 0x3b59a4: 0x0  nop
    ctx->pc = 0x3b59a4u;
    // NOP
    // 0x3b59a8: 0x0  nop
    ctx->pc = 0x3b59a8u;
    // NOP
label_3b59ac:
    // 0x3b59ac: 0x0  nop
    ctx->pc = 0x3b59acu;
    // NOP
    // 0x3b59b0: 0x0  nop
    ctx->pc = 0x3b59b0u;
    // NOP
    // 0x3b59b4: 0x0  nop
    ctx->pc = 0x3b59b4u;
    // NOP
label_3b59b8:
    // 0x3b59b8: 0x0  nop
    ctx->pc = 0x3b59b8u;
    // NOP
    // 0x3b59bc: 0x0  nop
    ctx->pc = 0x3b59bcu;
    // NOP
    // 0x3b59c0: 0x0  nop
    ctx->pc = 0x3b59c0u;
    // NOP
label_3b59c4:
    // 0x3b59c4: 0x0  nop
    ctx->pc = 0x3b59c4u;
    // NOP
    // 0x3b59c8: 0x0  nop
    ctx->pc = 0x3b59c8u;
    // NOP
    // 0x3b59cc: 0x0  nop
    ctx->pc = 0x3b59ccu;
    // NOP
    // 0x3b59d0: 0x0  nop
    ctx->pc = 0x3b59d0u;
    // NOP
    // 0x3b59d4: 0x0  nop
    ctx->pc = 0x3b59d4u;
    // NOP
    // 0x3b59d8: 0x0  nop
    ctx->pc = 0x3b59d8u;
    // NOP
    // 0x3b59dc: 0x0  nop
    ctx->pc = 0x3b59dcu;
    // NOP
    // 0x3b59e0: 0x0  nop
    ctx->pc = 0x3b59e0u;
    // NOP
    // 0x3b59e4: 0x0  nop
    ctx->pc = 0x3b59e4u;
    // NOP
    // 0x3b59e8: 0x0  nop
    ctx->pc = 0x3b59e8u;
    // NOP
    // 0x3b59ec: 0x0  nop
    ctx->pc = 0x3b59ecu;
    // NOP
    // 0x3b59f0: 0x0  nop
    ctx->pc = 0x3b59f0u;
    // NOP
    // 0x3b59f4: 0x0  nop
    ctx->pc = 0x3b59f4u;
    // NOP
    // 0x3b59f8: 0x0  nop
    ctx->pc = 0x3b59f8u;
    // NOP
    // 0x3b59fc: 0x0  nop
    ctx->pc = 0x3b59fcu;
    // NOP
    // 0x3b5a00: 0x0  nop
    ctx->pc = 0x3b5a00u;
    // NOP
label_3b5a04:
    // 0x3b5a04: 0x0  nop
    ctx->pc = 0x3b5a04u;
    // NOP
    // 0x3b5a08: 0x0  nop
    ctx->pc = 0x3b5a08u;
    // NOP
    // 0x3b5a0c: 0x0  nop
    ctx->pc = 0x3b5a0cu;
    // NOP
    // 0x3b5a10: 0x0  nop
    ctx->pc = 0x3b5a10u;
    // NOP
    // 0x3b5a14: 0x0  nop
    ctx->pc = 0x3b5a14u;
    // NOP
    // 0x3b5a18: 0x0  nop
    ctx->pc = 0x3b5a18u;
    // NOP
    // 0x3b5a1c: 0x0  nop
    ctx->pc = 0x3b5a1cu;
    // NOP
    // 0x3b5a20: 0x0  nop
    ctx->pc = 0x3b5a20u;
    // NOP
    // 0x3b5a24: 0x0  nop
    ctx->pc = 0x3b5a24u;
    // NOP
    // 0x3b5a28: 0x0  nop
    ctx->pc = 0x3b5a28u;
    // NOP
    // 0x3b5a2c: 0x0  nop
    ctx->pc = 0x3b5a2cu;
    // NOP
    // 0x3b5a30: 0x0  nop
    ctx->pc = 0x3b5a30u;
    // NOP
    // 0x3b5a34: 0x0  nop
    ctx->pc = 0x3b5a34u;
    // NOP
    // 0x3b5a38: 0x0  nop
    ctx->pc = 0x3b5a38u;
    // NOP
    // 0x3b5a3c: 0x0  nop
    ctx->pc = 0x3b5a3cu;
    // NOP
    // 0x3b5a40: 0x0  nop
    ctx->pc = 0x3b5a40u;
    // NOP
    // 0x3b5a44: 0x0  nop
    ctx->pc = 0x3b5a44u;
    // NOP
    // 0x3b5a48: 0x0  nop
    ctx->pc = 0x3b5a48u;
    // NOP
    // 0x3b5a4c: 0x0  nop
    ctx->pc = 0x3b5a4cu;
    // NOP
    // 0x3b5a50: 0x0  nop
    ctx->pc = 0x3b5a50u;
    // NOP
    // 0x3b5a54: 0x0  nop
    ctx->pc = 0x3b5a54u;
    // NOP
    // 0x3b5a58: 0x0  nop
    ctx->pc = 0x3b5a58u;
    // NOP
    // 0x3b5a5c: 0x0  nop
    ctx->pc = 0x3b5a5cu;
    // NOP
    // 0x3b5a60: 0x0  nop
    ctx->pc = 0x3b5a60u;
    // NOP
    // 0x3b5a64: 0x0  nop
    ctx->pc = 0x3b5a64u;
    // NOP
    // 0x3b5a68: 0x0  nop
    ctx->pc = 0x3b5a68u;
    // NOP
    // 0x3b5a6c: 0x0  nop
    ctx->pc = 0x3b5a6cu;
    // NOP
    // 0x3b5a70: 0x0  nop
    ctx->pc = 0x3b5a70u;
    // NOP
    // 0x3b5a74: 0x0  nop
    ctx->pc = 0x3b5a74u;
    // NOP
    // 0x3b5a78: 0x0  nop
    ctx->pc = 0x3b5a78u;
    // NOP
    // 0x3b5a7c: 0x0  nop
    ctx->pc = 0x3b5a7cu;
    // NOP
    // 0x3b5a80: 0x0  nop
    ctx->pc = 0x3b5a80u;
    // NOP
    // 0x3b5a84: 0x0  nop
    ctx->pc = 0x3b5a84u;
    // NOP
    // 0x3b5a88: 0x0  nop
    ctx->pc = 0x3b5a88u;
    // NOP
    // 0x3b5a8c: 0x0  nop
    ctx->pc = 0x3b5a8cu;
    // NOP
    // 0x3b5a90: 0x4040304  .word       0x04040304                   # INVALID     $zero, $a0, 0x304 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5a90u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5A90 raw=0x04040304");
    // 0x3b5a94: 0x40104  .word       0x00040104                   # sllv        $zero, $a0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5a94u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5a98: 0x4020404  bltzl       $zero, . + 4 + (0x404 << 2)
    ctx->pc = 0x3B5A98u;
    {
        const bool branch_taken_0x3b5a98 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b5a98) {
            ctx->pc = 0x3B5A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5A98u;
            // 0x3b5a9c: 0x20404  .word       0x00020404                   # sllv        $zero, $v0, $zero # 00000400 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6AACu;
            return;
        }
    }
    ctx->pc = 0x3B5AA0u;
    // 0x3b5aa0: 0x4040304  .word       0x04040304                   # INVALID     $zero, $a0, 0x304 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5aa0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5AA0 raw=0x04040304");
label_3b5aa4:
    // 0x3b5aa4: 0x40204  .word       0x00040204                   # sllv        $zero, $a0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5aa4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5aa8: 0x4020404  bltzl       $zero, . + 4 + (0x404 << 2)
    ctx->pc = 0x3B5AA8u;
    {
        const bool branch_taken_0x3b5aa8 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b5aa8) {
            ctx->pc = 0x3B5AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5AA8u;
            // 0x3b5aac: 0x20404  .word       0x00020404                   # sllv        $zero, $v0, $zero # 00000400 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6ABCu;
            return;
        }
    }
    ctx->pc = 0x3B5AB0u;
    // 0x3b5ab0: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5ab0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
    // 0x3b5ab4: 0x40302  srl         $zero, $a0, 12
    ctx->pc = 0x3b5ab4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    // 0x3b5ab8: 0x4020304  bltzl       $zero, . + 4 + (0x304 << 2)
    ctx->pc = 0x3B5AB8u;
    {
        const bool branch_taken_0x3b5ab8 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b5ab8) {
            ctx->pc = 0x3B5ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5AB8u;
            // 0x3b5abc: 0x20404  .word       0x00020404                   # sllv        $zero, $v0, $zero # 00000400 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B66CCu;
            return;
        }
    }
    ctx->pc = 0x3B5AC0u;
    // 0x3b5ac0: 0x4040204  .word       0x04040204                   # INVALID     $zero, $a0, 0x204 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5ac0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5AC0 raw=0x04040204");
    // 0x3b5ac4: 0x40104  .word       0x00040104                   # sllv        $zero, $a0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5ac4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5ac8: 0x3020304  .word       0x03020304                   # sllv        $zero, $v0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5ac8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5acc: 0x20304  .word       0x00020304                   # sllv        $zero, $v0, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5accu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5ad0: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5ad0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5ad4: 0x40203  sra         $zero, $a0, 8
    ctx->pc = 0x3b5ad4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b5ad8: 0x3020304  .word       0x03020304                   # sllv        $zero, $v0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5ad8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5adc: 0x20403  sra         $zero, $v0, 16
    ctx->pc = 0x3b5adcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 16));
    // 0x3b5ae0: 0x4040203  .word       0x04040203                   # INVALID     $zero, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5ae0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5AE0 raw=0x04040203");
    // 0x3b5ae4: 0x40203  sra         $zero, $a0, 8
    ctx->pc = 0x3b5ae4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3b5ae8: 0x1020304  .word       0x01020304                   # sllv        $zero, $v0, $t0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5ae8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x3b5aec: 0x20104  .word       0x00020104                   # sllv        $zero, $v0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5aecu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5af0: 0x4040203  .word       0x04040203                   # INVALID     $zero, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5af0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5AF0 raw=0x04040203");
    // 0x3b5af4: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b5af4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b5af8: 0x3020304  .word       0x03020304                   # sllv        $zero, $v0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5af8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
label_3b5afc:
    // 0x3b5afc: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b5afcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b00: 0x2020204  .word       0x02020204                   # sllv        $zero, $v0, $s0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b00u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b5b04: 0x40004  sllv        $zero, $a0, $zero
    ctx->pc = 0x3b5b04u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5b08: 0x2020404  .word       0x02020404                   # sllv        $zero, $v0, $s0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b08u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b5b0c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b5b0cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b10: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b10u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b14: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b5b14u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b5b18: 0x3020304  .word       0x03020304                   # sllv        $zero, $v0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b18u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5b1c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b5b1cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b20: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b20u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b24: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b5b24u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b5b28: 0x3020304  .word       0x03020304                   # sllv        $zero, $v0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b28u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5b2c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b5b2cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b30: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b30u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b34: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b5b34u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b5b38: 0x3020304  .word       0x03020304                   # sllv        $zero, $v0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b38u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5b3c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b5b3cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b40: 0x400  sll         $zero, $zero, 16
    ctx->pc = 0x3b5b40u;
    
    // 0x3b5b44: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b5b44u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3b5b48: 0x4020404  bltzl       $zero, . + 4 + (0x404 << 2)
    ctx->pc = 0x3B5B48u;
    {
        const bool branch_taken_0x3b5b48 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b5b48) {
            ctx->pc = 0x3B5B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5B48u;
            // 0x3b5b4c: 0x20104  .word       0x00020104                   # sllv        $zero, $v0, $zero # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6B5Cu;
            return;
        }
    }
    ctx->pc = 0x3B5B50u;
    // 0x3b5b50: 0x3030004  sllv        $zero, $v1, $t8
    ctx->pc = 0x3b5b50u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5b54: 0x40204  .word       0x00040204                   # sllv        $zero, $a0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b54u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5b58: 0x2020404  .word       0x02020404                   # sllv        $zero, $v0, $s0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b58u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b5b5c: 0x20401  .word       0x00020401                   # INVALID     $zero, $v0, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b5cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3B5B5C raw=0x00020401");
    // 0x3b5b60: 0x2020203  .word       0x02020203                   # sra         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b60u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b64: 0x40202  srl         $zero, $a0, 8
    ctx->pc = 0x3b5b64u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
label_3b5b68:
    // 0x3b5b68: 0x3020304  .word       0x03020304                   # sllv        $zero, $v0, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b68u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x3b5b6c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b5b6cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b70: 0x4040103  .word       0x04040103                   # INVALID     $zero, $a0, 0x103 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3b5b70u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3B5B70 raw=0x04040103");
    // 0x3b5b74: 0x40004  sllv        $zero, $a0, $zero
    ctx->pc = 0x3b5b74u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
    // 0x3b5b78: 0x2020404  .word       0x02020404                   # sllv        $zero, $v0, $s0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3b5b78u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x3b5b7c: 0x20203  sra         $zero, $v0, 8
    ctx->pc = 0x3b5b7cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
    // 0x3b5b80: 0x103  sra         $zero, $zero, 4
    ctx->pc = 0x3b5b80u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 4));
    // 0x3b5b84: 0x40400  sll         $zero, $a0, 16
    ctx->pc = 0x3b5b84u;
    
    // 0x3b5b88: 0x4020304  bltzl       $zero, . + 4 + (0x304 << 2)
label_3b5b8c:
    if (ctx->pc == 0x3B5B8Cu) {
        ctx->pc = 0x3B5B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5B88u;
        // 0x3b5b8c: 0x20203  sra         $zero, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5B90u;
        goto label_fallthrough_0x3b5b88;
    }
    ctx->pc = 0x3B5B88u;
    {
        const bool branch_taken_0x3b5b88 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x3b5b88) {
            ctx->pc = 0x3B5B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5B88u;
            // 0x3b5b8c: 0x20203  sra         $zero, $v0, 8 (Delay Slot)
            SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B679Cu;
            return;
        }
    }
label_fallthrough_0x3b5b88:
    ctx->pc = 0x3B5B90u;
    // 0x3b5b90: 0x0  nop
    ctx->pc = 0x3b5b90u;
    // NOP
    // 0x3b5b94: 0x0  nop
    ctx->pc = 0x3b5b94u;
    // NOP
    // 0x3b5b98: 0x0  nop
    ctx->pc = 0x3b5b98u;
    // NOP
    // 0x3b5b9c: 0x0  nop
    ctx->pc = 0x3b5b9cu;
    // NOP
    // 0x3b5ba0: 0x0  nop
    ctx->pc = 0x3b5ba0u;
    // NOP
    // 0x3b5ba4: 0x0  nop
    ctx->pc = 0x3b5ba4u;
    // NOP
    // 0x3b5ba8: 0x0  nop
    ctx->pc = 0x3b5ba8u;
    // NOP
    // 0x3b5bac: 0x0  nop
    ctx->pc = 0x3b5bacu;
    // NOP
    // 0x3b5bb0: 0x0  nop
    ctx->pc = 0x3b5bb0u;
    // NOP
    // 0x3b5bb4: 0x0  nop
    ctx->pc = 0x3b5bb4u;
    // NOP
    // 0x3b5bb8: 0x0  nop
    ctx->pc = 0x3b5bb8u;
    // NOP
    // 0x3b5bbc: 0x0  nop
    ctx->pc = 0x3b5bbcu;
    // NOP
    // 0x3b5bc0: 0x0  nop
    ctx->pc = 0x3b5bc0u;
    // NOP
    // 0x3b5bc4: 0x0  nop
    ctx->pc = 0x3b5bc4u;
    // NOP
    // 0x3b5bc8: 0x0  nop
    ctx->pc = 0x3b5bc8u;
    // NOP
    // 0x3b5bcc: 0x0  nop
    ctx->pc = 0x3b5bccu;
    // NOP
    ctx->pc = 0x3b5bd0u;
}
