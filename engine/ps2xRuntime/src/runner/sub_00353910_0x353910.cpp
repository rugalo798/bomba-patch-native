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

// Function: sub_00353910
// Address: 0x353910 - 0x353b5c
void sub_00353910_0x353910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00353910_0x353910");
#endif

    switch (ctx->pc) {
        case 0x353940u: goto label_353940;
        case 0x35395cu: goto label_35395c;
        case 0x353984u: goto label_353984;
        case 0x353994u: goto label_353994;
        case 0x3539b0u: goto label_3539b0;
        case 0x353a68u: goto label_353a68;
        case 0x353a6cu: goto label_353a6c;
        case 0x353a70u: goto label_353a70;
        case 0x353a74u: goto label_353a74;
        case 0x353a78u: goto label_353a78;
        case 0x353a7cu: goto label_353a7c;
        case 0x353a80u: goto label_353a80;
        case 0x353a84u: goto label_353a84;
        default: break;
    }

    ctx->pc = 0x353910u;

    // 0x353910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x353910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x353914: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x353914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x353918: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x353918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x35391c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35391cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x353920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x353924: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x353924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x353928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x35392c: 0x8c910040  lw          $s1, 0x40($a0)
    ctx->pc = 0x35392cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x353930: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x353930u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x353934: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x353934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x353938: 0xc23532c  jal         func_8D4CB0
    ctx->pc = 0x353938u;
    SET_GPR_U32(ctx, 31, 0x353940u);
    ctx->pc = 0x35393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353938u;
    // 0x35393c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4CB0u, 0x353938u, 0x353940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353940u;
label_353940:
    // 0x353940: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x353940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x353944: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x353944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x353948: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x353948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x35394c: 0x24630330  addiu       $v1, $v1, 0x330
    ctx->pc = 0x35394cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 816));
    // 0x353950: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x353950u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x353954: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x353954u;
    {
        const bool branch_taken_0x353954 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x353958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353954u;
        // 0x353958: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353954) {
            ctx->pc = 0x353978u;
            goto label_353978;
        }
    }
    ctx->pc = 0x35395Cu;
label_35395c:
    // 0x35395c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x35395cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x353960: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x353960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x353964: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x353964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x353968: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x353968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x35396c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x35396cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x353970: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x353970u;
    {
        const bool branch_taken_0x353970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x353970) {
            ctx->pc = 0x35395Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35395c;
        }
    }
    ctx->pc = 0x353978u;
label_353978:
    // 0x353978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35397c: 0xc0c261c  jal         func_309870
    ctx->pc = 0x35397Cu;
    SET_GPR_U32(ctx, 31, 0x353984u);
    ctx->pc = 0x353980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35397Cu;
    // 0x353980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309870u, 0x35397Cu, 0x353984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353984u;
label_353984:
    // 0x353984: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x353984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x353988: 0x628026  xor         $s0, $v1, $v0
    ctx->pc = 0x353988u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x35398c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x35398Cu;
    SET_GPR_U32(ctx, 31, 0x353994u);
    ctx->pc = 0x353990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35398Cu;
    // 0x353990: 0x10802b  sltu        $s0, $zero, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x35398Cu, 0x353994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353994u;
label_353994:
    // 0x353994: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x353994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x353998: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x353998u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x35399c: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x35399cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x3539a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3539a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3539a4: 0x24a53730  addiu       $a1, $a1, 0x3730
    ctx->pc = 0x3539a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14128));
    // 0x3539a8: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x3539A8u;
    SET_GPR_U32(ctx, 31, 0x3539B0u);
    ctx->pc = 0x3539ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3539A8u;
    // 0x3539ac: 0x24c67b30  addiu       $a2, $a2, 0x7B30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x3539A8u, 0x3539B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3539B0u;
label_3539b0:
    // 0x3539b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3539b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3539b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3539b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3539b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3539b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3539bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3539bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3539c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3539c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3539c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3539C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3539C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3539C4u;
        // 0x3539c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3539C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3539CCu;
    // 0x3539cc: 0x0  nop
    ctx->pc = 0x3539ccu;
    // NOP
    // 0x3539d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3539D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3539D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3539D0u;
        // 0x3539d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3539D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3539D8u;
    // 0x3539d8: 0x0  nop
    ctx->pc = 0x3539d8u;
    // NOP
    // 0x3539dc: 0x0  nop
    ctx->pc = 0x3539dcu;
    // NOP
    // 0x3539e0: 0x0  nop
    ctx->pc = 0x3539e0u;
    // NOP
    // 0x3539e4: 0x0  nop
    ctx->pc = 0x3539e4u;
    // NOP
    // 0x3539e8: 0x0  nop
    ctx->pc = 0x3539e8u;
    // NOP
    // 0x3539ec: 0x0  nop
    ctx->pc = 0x3539ecu;
    // NOP
    // 0x3539f0: 0x0  nop
    ctx->pc = 0x3539f0u;
    // NOP
    // 0x3539f4: 0x0  nop
    ctx->pc = 0x3539f4u;
    // NOP
    // 0x3539f8: 0x0  nop
    ctx->pc = 0x3539f8u;
    // NOP
    // 0x3539fc: 0x0  nop
    ctx->pc = 0x3539fcu;
    // NOP
    // 0x353a00: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x353a00u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353A00 raw=0x49497350");
    // 0x353a04: 0x6762696c  daddiu      $v0, $k1, 0x696C
    ctx->pc = 0x353a04u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 27) + (int64_t)(int32_t)26988);
    // 0x353a08: 0x68706172  ldl         $s0, 0x6172($v1)
    ctx->pc = 0x353a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24946); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x353a0c: 0x30303033  andi        $s0, $at, 0x3033
    ctx->pc = 0x353a0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
    // 0x353a10: 0x20001  .word       0x00020001                   # INVALID     $zero, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353a10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x353A10 raw=0x00020001");
    // 0x353a14: 0x30001  .word       0x00030001                   # INVALID     $zero, $v1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353a14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x353A14 raw=0x00030001");
    // 0x353a18: 0x0  nop
    ctx->pc = 0x353a18u;
    // NOP
    // 0x353a1c: 0x0  nop
    ctx->pc = 0x353a1cu;
    // NOP
    // 0x353a20: 0x1000404  .word       0x01000404                   # sllv        $zero, $zero, $t0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353a20u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 8) & 0x1F));
    // 0x353a24: 0x20000000  addi        $zero, $zero, 0x0
    ctx->pc = 0x353a24u;
    // NOP (addi to $zero)
    // 0x353a28: 0x0  nop
    ctx->pc = 0x353a28u;
    // NOP
    // 0x353a2c: 0x5000000  bltz        $t0, . + 4 + (0x0 << 2)
label_353a30:
    if (ctx->pc == 0x353A30u) {
        ctx->pc = 0x353A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A2Cu;
        // 0x353a30: 0x6000000  bltz        $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x353A34 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A34u;
        goto label_353a34;
    }
    ctx->pc = 0x353A2Cu;
    {
        const bool branch_taken_0x353a2c = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x353A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A2Cu;
        // 0x353a30: 0x6000000  bltz        $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x353A34 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a2c) {
            ctx->pc = 0x353A30u;
            goto label_353a30;
        }
    }
    ctx->pc = 0x353A34u;
label_353a34:
    // 0x353a34: 0x3000000  .word       0x03000000                   # sll         $zero, $zero, 0 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353a34u;
    // NOP
    // 0x353a38: 0x2000000  .word       0x02000000                   # sll         $zero, $zero, 0 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353a38u;
    // NOP
    // 0x353a3c: 0x4000000  bltz        $zero, . + 4 + (0x0 << 2)
label_353a40:
    if (ctx->pc == 0x353A40u) {
        ctx->pc = 0x353A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A3Cu;
        // 0x353a40: 0x6000000  bltz        $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x353A44 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A44u;
        goto label_353a44;
    }
    ctx->pc = 0x353A3Cu;
    {
        const bool branch_taken_0x353a3c = (GPR_S64(ctx, 0) < 0);
        ctx->pc = 0x353A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A3Cu;
        // 0x353a40: 0x6000000  bltz        $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x353A44 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a3c) {
            ctx->pc = 0x353A40u;
            goto label_353a40;
        }
    }
    ctx->pc = 0x353A44u;
label_353a44:
    // 0x353a44: 0x0  nop
    ctx->pc = 0x353a44u;
    // NOP
    // 0x353a48: 0x0  nop
    ctx->pc = 0x353a48u;
    // NOP
    // 0x353a4c: 0x0  nop
    ctx->pc = 0x353a4cu;
    // NOP
    // 0x353a50: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x353a50u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353A50 raw=0x49497350");
    // 0x353a54: 0x6462696c  daddiu      $v0, $v1, 0x696C
    ctx->pc = 0x353a54u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26988);
    // 0x353a58: 0x2020616d  addi        $zero, $at, 0x616D
    ctx->pc = 0x353a58u;
    // NOP (addi to $zero)
    // 0x353a5c: 0x30303033  andi        $s0, $at, 0x3033
    ctx->pc = 0x353a5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
    // 0x353a60: 0x10008000  b           . + 4 + (-0x8000 << 2)
    ctx->pc = 0x353A60u;
    {
        const bool branch_taken_0x353a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A60u;
        // 0x353a64: 0x10009000  b           . + 4 + (-0x7000 << 2) (Delay Slot)
        // Likely branch instruction at 0x353A64 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a60) {
            ctx->pc = 0x333A64u;
            return;
        }
    }
    ctx->pc = 0x353A68u;
label_353a68:
    // 0x353a68: 0x1000a000  b           . + 4 + (-0x6000 << 2)
label_353a6c:
    if (ctx->pc == 0x353A6Cu) {
        ctx->pc = 0x353A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A68u;
        // 0x353a6c: 0x1000b000  b           . + 4 + (-0x5000 << 2) (Delay Slot)
        // Likely branch instruction at 0x353A6C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A70u;
        goto label_353a70;
    }
    ctx->pc = 0x353A68u;
    {
        const bool branch_taken_0x353a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A68u;
        // 0x353a6c: 0x1000b000  b           . + 4 + (-0x5000 << 2) (Delay Slot)
        // Likely branch instruction at 0x353A6C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a68) {
            ctx->pc = 0x33BA6Cu;
            return;
        }
    }
    ctx->pc = 0x353A70u;
label_353a70:
    // 0x353a70: 0x1000b400  b           . + 4 + (-0x4C00 << 2)
label_353a74:
    if (ctx->pc == 0x353A74u) {
        ctx->pc = 0x353A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A70u;
        // 0x353a74: 0x1000c000  b           . + 4 + (-0x4000 << 2) (Delay Slot)
        // Likely branch instruction at 0x353A74 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A78u;
        goto label_353a78;
    }
    ctx->pc = 0x353A70u;
    {
        const bool branch_taken_0x353a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A70u;
        // 0x353a74: 0x1000c000  b           . + 4 + (-0x4000 << 2) (Delay Slot)
        // Likely branch instruction at 0x353A74 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a70) {
            ctx->pc = 0x340A74u;
            return;
        }
    }
    ctx->pc = 0x353A78u;
label_353a78:
    // 0x353a78: 0x1000c400  b           . + 4 + (-0x3C00 << 2)
label_353a7c:
    if (ctx->pc == 0x353A7Cu) {
        ctx->pc = 0x353A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A78u;
        // 0x353a7c: 0x1000c800  b           . + 4 + (-0x3800 << 2) (Delay Slot)
        // Likely branch instruction at 0x353A7C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A80u;
        goto label_353a80;
    }
    ctx->pc = 0x353A78u;
    {
        const bool branch_taken_0x353a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A78u;
        // 0x353a7c: 0x1000c800  b           . + 4 + (-0x3800 << 2) (Delay Slot)
        // Likely branch instruction at 0x353A7C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a78) {
            ctx->pc = 0x344A7Cu;
            return;
        }
    }
    ctx->pc = 0x353A80u;
label_353a80:
    // 0x353a80: 0x1000d000  b           . + 4 + (-0x3000 << 2)
label_353a84:
    if (ctx->pc == 0x353A84u) {
        ctx->pc = 0x353A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A80u;
        // 0x353a84: 0x1000d400  b           . + 4 + (-0x2C00 << 2) (Delay Slot)
        // Likely branch instruction at 0x353A84 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A88u;
        goto label_fallthrough_0x353a80;
    }
    ctx->pc = 0x353A80u;
    {
        const bool branch_taken_0x353a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A80u;
        // 0x353a84: 0x1000d400  b           . + 4 + (-0x2C00 << 2) (Delay Slot)
        // Likely branch instruction at 0x353A84 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a80) {
            ctx->pc = 0x347A84u;
            return;
        }
    }
label_fallthrough_0x353a80:
    ctx->pc = 0x353A88u;
    // 0x353a88: 0x0  nop
    ctx->pc = 0x353a88u;
    // NOP
    // 0x353a8c: 0x0  nop
    ctx->pc = 0x353a8cu;
    // NOP
    // 0x353a90: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x353a90u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353A90 raw=0x49497350");
    // 0x353a94: 0x7662696c  .word       0x7662696C                   # INVALID     $s3, $v0, 0x696C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x353a94u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x353A94 raw=0x7662696C");
    // 0x353a98: 0x20203075  addi        $zero, $at, 0x3075
    ctx->pc = 0x353a98u;
    // NOP (addi to $zero)
    // 0x353a9c: 0x30303033  andi        $s0, $at, 0x3033
    ctx->pc = 0x353a9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
    // 0x353aa0: 0x362e9c14  ori         $t6, $s1, 0x9C14
    ctx->pc = 0x353aa0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)39956);
    // 0x353aa4: 0xb94fb21f  swr         $t7, -0x4DE1($t2)
    ctx->pc = 0x353aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 4294947359); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 15); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x353aa8: 0x3c08873e  lui         $t0, 0x873E
    ctx->pc = 0x353aa8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)34622 << 16));
    // 0x353aac: 0xbe2aaaa4  cache       0x0A, -0x555C($s1)
    ctx->pc = 0x353aacu;
    // CACHE instruction (ignored)
    // 0x353ab0: 0x1000404  .word       0x01000404                   # sllv        $zero, $zero, $t0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353ab0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 8) & 0x1F));
    // 0x353ab4: 0x20000000  addi        $zero, $zero, 0x0
    ctx->pc = 0x353ab4u;
    // NOP (addi to $zero)
    // 0x353ab8: 0x0  nop
    ctx->pc = 0x353ab8u;
    // NOP
    // 0x353abc: 0x5000000  bltz        $t0, . + 4 + (0x0 << 2)
label_353ac0:
    if (ctx->pc == 0x353AC0u) {
        ctx->pc = 0x353AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353ABCu;
        // 0x353ac0: 0x4000000  bltz        $zero, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x353AC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x353AC4u;
        goto label_353ac4;
    }
    ctx->pc = 0x353ABCu;
    {
        const bool branch_taken_0x353abc = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x353AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353ABCu;
        // 0x353ac0: 0x4000000  bltz        $zero, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x353AC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353abc) {
            ctx->pc = 0x353AC0u;
            goto label_353ac0;
        }
    }
    ctx->pc = 0x353AC4u;
label_353ac4:
    // 0x353ac4: 0x0  nop
    ctx->pc = 0x353ac4u;
    // NOP
    // 0x353ac8: 0x0  nop
    ctx->pc = 0x353ac8u;
    // NOP
    // 0x353acc: 0x0  nop
    ctx->pc = 0x353accu;
    // NOP
    // 0x353ad0: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x353ad0u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353AD0 raw=0x49497350");
    // 0x353ad4: 0x6962696c  ldl         $v0, 0x696C($t3)
    ctx->pc = 0x353ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x353ad8: 0x20207570  addi        $zero, $at, 0x7570
    ctx->pc = 0x353ad8u;
    // NOP (addi to $zero)
    // 0x353adc: 0x30303033  andi        $s0, $at, 0x3033
    ctx->pc = 0x353adcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
    // 0x353ae0: 0x13101008  beq         $t8, $s0, . + 4 + (0x1008 << 2)
    ctx->pc = 0x353AE0u;
    {
        const bool branch_taken_0x353ae0 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 16));
        ctx->pc = 0x353AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AE0u;
        // 0x353ae4: 0x16161310  bne         $s0, $s6, . + 4 + (0x1310 << 2) (Delay Slot)
        // Likely branch instruction at 0x353AE4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353ae0) {
            ctx->pc = 0x357B04u;
            return;
        }
    }
    ctx->pc = 0x353AE8u;
    // 0x353ae8: 0x16161616  bne         $s0, $s6, . + 4 + (0x1616 << 2)
    ctx->pc = 0x353AE8u;
    {
        const bool branch_taken_0x353ae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x353AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AE8u;
        // 0x353aec: 0x1b1a181a  .word       0x1B1A181A                   # blez        $t8, . + 4 + (0x181A << 2) # 001A0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x353AEC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353ae8) {
            ctx->pc = 0x359344u;
            return;
        }
    }
    ctx->pc = 0x353AF0u;
    // 0x353af0: 0x1a1a1b1b  .word       0x1A1A1B1B                   # blez        $s0, . + 4 + (0x1B1B << 2) # 001A0000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x353AF0u;
    {
        const bool branch_taken_0x353af0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x353AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AF0u;
        // 0x353af4: 0x1b1b1a1a  .word       0x1B1B1A1A                   # blez        $t8, . + 4 + (0x1A1A << 2) # 001B0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x353AF4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353af0) {
            ctx->pc = 0x35A760u;
            return;
        }
    }
    ctx->pc = 0x353AF8u;
    // 0x353af8: 0x1d1d1d1b  .word       0x1D1D1D1B                   # bgtz        $t0, . + 4 + (0x1D1B << 2) # 001D0000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x353AF8u;
    {
        const bool branch_taken_0x353af8 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x353AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AF8u;
        // 0x353afc: 0x1d222222  .word       0x1D222222                   # bgtz        $t1, . + 4 + (0x2222 << 2) # 00020000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x353AFC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353af8) {
            ctx->pc = 0x35AF68u;
            return;
        }
    }
    ctx->pc = 0x353B00u;
    // 0x353b00: 0x1b1b1d1d  .word       0x1B1B1D1D                   # blez        $t8, . + 4 + (0x1D1D << 2) # 001B0000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x353B00u;
    {
        const bool branch_taken_0x353b00 = (GPR_S64(ctx, 24) <= 0);
        ctx->pc = 0x353B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B00u;
        // 0x353b04: 0x20201d1d  addi        $zero, $at, 0x1D1D (Delay Slot)
        // NOP (addi to $zero)
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b00) {
            ctx->pc = 0x35AF78u;
            return;
        }
    }
    ctx->pc = 0x353B08u;
    // 0x353b08: 0x26252222  addiu       $a1, $s1, 0x2222
    ctx->pc = 0x353b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8738));
    // 0x353b0c: 0x22232325  addi        $v1, $s1, 0x2325
    ctx->pc = 0x353b0cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 17), (int32_t)8997, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
    // 0x353b10: 0x28262623  slti        $a2, $at, 0x2623
    ctx->pc = 0x353b10u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 1) < (int64_t)(int32_t)9763) ? 1 : 0);
    // 0x353b14: 0x30302828  andi        $s0, $at, 0x2828
    ctx->pc = 0x353b14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)10280);
    // 0x353b18: 0x38382e2e  xori        $t8, $at, 0x2E2E
    ctx->pc = 0x353b18u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) ^ (uint64_t)(uint16_t)11822);
    // 0x353b1c: 0x5345453a  beql        $k0, $a1, . + 4 + (0x453A << 2)
    ctx->pc = 0x353B1Cu;
    {
        const bool branch_taken_0x353b1c = (GPR_U64(ctx, 26) == GPR_U64(ctx, 5));
        if (branch_taken_0x353b1c) {
            ctx->pc = 0x353B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353B1Cu;
            // 0x353b20: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2) (Delay Slot)
            // Likely branch instruction at 0x353B20 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x365008u;
            return;
        }
    }
    ctx->pc = 0x353B24u;
    // 0x353b24: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2)
    ctx->pc = 0x353B24u;
    {
        const bool branch_taken_0x353b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
        ctx->pc = 0x353B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B24u;
        // 0x353b28: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2) (Delay Slot)
        // Likely branch instruction at 0x353B28 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b24) {
            ctx->pc = 0x357B68u;
            return;
        }
    }
    ctx->pc = 0x353B2Cu;
    // 0x353b2c: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2)
    ctx->pc = 0x353B2Cu;
    {
        const bool branch_taken_0x353b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
        ctx->pc = 0x353B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B2Cu;
        // 0x353b30: 0x4210000  bgez        $at, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x353B34 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b2c) {
            ctx->pc = 0x357B70u;
            return;
        }
    }
    ctx->pc = 0x353B34u;
label_353b34:
    // 0x353b34: 0x3e00842  .word       0x03E00842                   # srl         $at, $zero, 1 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353b34u;
    SET_GPR_S32(ctx, 1, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
    // 0x353b38: 0x14a51084  bne         $a1, $a1, . + 4 + (0x1084 << 2)
    ctx->pc = 0x353B38u;
    {
        const bool branch_taken_0x353b38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 5));
        ctx->pc = 0x353B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B38u;
        // 0x353b3c: 0x1ce718c6  .word       0x1CE718C6                   # bgtz        $a3, . + 4 + (0x18C6 << 2) # 00070000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x353B3C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b38) {
            ctx->pc = 0x357D4Cu;
            return;
        }
    }
    ctx->pc = 0x353B40u;
    // 0x353b40: 0x2529001f  addiu       $t1, $t1, 0x1F
    ctx->pc = 0x353b40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 31));
    // 0x353b44: 0x7c00294a  sq          $zero, 0x294A($zero)
    ctx->pc = 0x353b44u;
    do { __m128i _value = (GPR_VEC(ctx, 0)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x294Au, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x294Au, _value); } while (0);
    // 0x353b48: 0x35ad318c  ori         $t5, $t5, 0x318C
    ctx->pc = 0x353b48u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)12684);
    // 0x353b4c: 0x39ce7fff  xori        $t6, $t6, 0x7FFF
    ctx->pc = 0x353b4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)32767);
    // 0x353b50: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x353b50u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353B50 raw=0x49497350");
    // 0x353b54: 0x6b62696c  ldl         $v0, 0x696C($k1)
    ctx->pc = 0x353b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x353b58: 0x6c6e7265  ldr         $t6, 0x7265($v1)
    ctx->pc = 0x353b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 29285); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    ctx->pc = 0x353b5cu;
}
