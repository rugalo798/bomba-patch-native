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

// Function: sub_00104948
// Address: 0x104948 - 0x104c60
void sub_00104948_0x104948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104948_0x104948");
#endif

    switch (ctx->pc) {
        case 0x10495cu: goto label_10495c;
        case 0x1049b0u: goto label_1049b0;
        case 0x1049d8u: goto label_1049d8;
        case 0x104a20u: goto label_104a20;
        case 0x104a44u: goto label_104a44;
        case 0x104b2cu: goto label_104b2c;
        case 0x104b38u: goto label_104b38;
        case 0x104b68u: goto label_104b68;
        case 0x104be0u: goto label_104be0;
        case 0x104bf8u: goto label_104bf8;
        case 0x104c14u: goto label_104c14;
        case 0x104c20u: goto label_104c20;
        case 0x104c44u: goto label_104c44;
        default: break;
    }

    ctx->pc = 0x104948u;

label_104948:
    // 0x104948: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x104948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10494c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10494cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104950: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x104950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x104954: 0xc043d08  jal         func_10F420
    ctx->pc = 0x104954u;
    SET_GPR_U32(ctx, 31, 0x10495Cu);
    ctx->pc = 0x104958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104954u;
    // 0x104958: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x104954u, 0x10495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10495Cu;
label_10495c:
    // 0x10495c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x10495cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x104960: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x104960u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x104964: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x104964u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x104968: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x104968u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x10496c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x10496cu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x104970: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x104970u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x104974: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104978: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x104978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x10497c: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x10497cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x104980: 0x3484b400  ori         $a0, $a0, 0xB400
    ctx->pc = 0x104980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46080);
    // 0x104984: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x104984u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3)); // MMIO: 0x1000f590
    // 0x104988: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x104988u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x10498c: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x10498cu;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 16)); // MMIO: 0x1000b400
    // 0x104990: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x104990u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x104994: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x104994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x104998: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x104998u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x10499c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10499Cu;
    {
        const bool branch_taken_0x10499c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1049A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10499Cu;
        // 0x1049a0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10499c) {
            ctx->pc = 0x1049B0u;
            goto label_1049b0;
        }
    }
    ctx->pc = 0x1049A4u;
    // 0x1049a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1049a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1049a8: 0x8043d1c  j           func_10F470
    ctx->pc = 0x1049A8u;
    ctx->pc = 0x1049ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1049A8u;
    // 0x1049ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    sub_0010F470_0x10f470(rdram, ctx, runtime); return;
    ctx->pc = 0x1049B0u;
label_1049b0:
    // 0x1049b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1049b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1049b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1049B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1049B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1049B4u;
        // 0x1049b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1049B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1049BCu;
    // 0x1049bc: 0x0  nop
    ctx->pc = 0x1049bcu;
    // NOP
    // 0x1049c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1049c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1049c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1049c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1049c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1049c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1049cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1049ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1049d0: 0xc041252  jal         func_104948
    ctx->pc = 0x1049D0u;
    SET_GPR_U32(ctx, 31, 0x1049D8u);
    ctx->pc = 0x1049D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1049D0u;
    // 0x1049d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104948u;
    goto label_104948;
    ctx->pc = 0x1049D8u;
label_1049d8:
    // 0x1049d8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1049d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1049dc: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1049dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1049e0: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x1049e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x1049e4: 0x34c6b430  ori         $a2, $a2, 0xB430
    ctx->pc = 0x1049e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46128);
    // 0x1049e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1049e8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B410u)); // MMIO: 0x1000b410
    // 0x1049ec: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1049ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1049f0: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x1049f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x1049f4: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1049f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1049f8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1049f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1049fc: 0x34a5b400  ori         $a1, $a1, 0xB400
    ctx->pc = 0x1049fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46080);
    // 0x104a00: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x104a00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x104a04: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x104a04u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B430u)); // MMIO: 0x1000b430
    // 0x104a08: 0x34e72010  ori         $a3, $a3, 0x2010
    ctx->pc = 0x104a08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)8208);
    // 0x104a0c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x104a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x104a10: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x104a10u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000B420u)); // MMIO: 0x1000b420
    // 0x104a14: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x104a14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x104a18: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x104a18u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B400u)); // MMIO: 0x1000b400
    // 0x104a1c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x104a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_104a20:
    // 0x104a20: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x104a20u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 7), 0))); // MMIO: 0x10002010
    // 0x104a24: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x104a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x104a28: 0x0  nop
    ctx->pc = 0x104a28u;
    // NOP
    // 0x104a2c: 0x0  nop
    ctx->pc = 0x104a2cu;
    // NOP
    // 0x104a30: 0x0  nop
    ctx->pc = 0x104a30u;
    // NOP
    // 0x104a34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104A34u;
    {
        const bool branch_taken_0x104a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x104a34) {
            ctx->pc = 0x104A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104a20;
        }
    }
    ctx->pc = 0x104A3Cu;
    // 0x104a3c: 0xc041234  jal         func_1048D0
    ctx->pc = 0x104A3Cu;
    SET_GPR_U32(ctx, 31, 0x104A44u);
    ctx->pc = 0x104A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104A3Cu;
    // 0x104a40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048D0u, 0x104A3Cu, 0x104A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104A44u;
label_104a44:
    // 0x104a44: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104a48: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x104a48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x104a4c: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x104a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x104a50: 0x34e7b020  ori         $a3, $a3, 0xB020
    ctx->pc = 0x104a50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)45088);
    // 0x104a54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x104a54u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B010u)); // MMIO: 0x1000b010
    // 0x104a58: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x104a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x104a5c: 0x34a5b000  ori         $a1, $a1, 0xB000
    ctx->pc = 0x104a5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45056);
    // 0x104a60: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x104a60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x104a64: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x104a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x104a68: 0x34c62020  ori         $a2, $a2, 0x2020
    ctx->pc = 0x104a68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8224);
    // 0x104a6c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104a70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x104a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104a74: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x104a74u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B020u)); // MMIO: 0x1000b020
    // 0x104a78: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x104a78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
    // 0x104a7c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x104a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x104a80: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x104a80u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000B000u)); // MMIO: 0x1000b000
    // 0x104a84: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x104a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x104a88: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x104a88u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x104a8c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x104a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x104a90: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x104a90u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x104a94: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x104a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x104a98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104a98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x104A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104A9Cu;
        // 0x104aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104AA4u;
    // 0x104aa4: 0x0  nop
    ctx->pc = 0x104aa4u;
    // NOP
    // 0x104aa8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x104aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x104aac: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x104aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x104ab0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x104ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x104ab4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x104ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x104ab8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104abc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x104abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x104ac0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x104ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104ac4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x104ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x104ac8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x104ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x104acc: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x104accu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x104ad0: 0x3053007f  andi        $s3, $v0, 0x7F
    ctx->pc = 0x104ad0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x104ad4: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x104ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x104ad8: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x104ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x104adc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x104adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x104ae0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x104ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x104ae4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x104ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x104ae8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x104ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x104aec: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x104aecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x104af0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x104af0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x104af4: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x104AF4u;
    {
        const bool branch_taken_0x104af4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x104AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104AF4u;
        // 0x104af8: 0xa28823  subu        $s1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104af4) {
            ctx->pc = 0x104B2Cu;
            goto label_104b2c;
        }
    }
    ctx->pc = 0x104AFCu;
    // 0x104afc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x104afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x104b00: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x104B00u;
    {
        const bool branch_taken_0x104b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x104B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B00u;
        // 0x104b04: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104b00) {
            ctx->pc = 0x104B2Cu;
            goto label_104b2c;
        }
    }
    ctx->pc = 0x104B08u;
    // 0x104b08: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104b08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104b0c: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x104b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x104b10: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x104b10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x104b14: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x104b14u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6)); // MMIO: 0x1000b010
    // 0x104b18: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x104b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x104b1c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x104b1cu;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 3)); // MMIO: 0x1000b020
    // 0x104b20: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x104b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x104b24: 0xc041234  jal         func_1048D0
    ctx->pc = 0x104B24u;
    SET_GPR_U32(ctx, 31, 0x104B2Cu);
    ctx->pc = 0x104B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104B24u;
    // 0x104b28: 0x34840100  ori         $a0, $a0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048D0u, 0x104B24u, 0x104B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104B2Cu;
label_104b2c:
    // 0x104b2c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x104b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x104b30: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x104b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x104b34: 0x0  nop
    ctx->pc = 0x104b34u;
    // NOP
label_104b38:
    // 0x104b38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x104b38u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10002010
    // 0x104b3c: 0x0  nop
    ctx->pc = 0x104b3cu;
    // NOP
    // 0x104b40: 0x0  nop
    ctx->pc = 0x104b40u;
    // NOP
    // 0x104b44: 0x0  nop
    ctx->pc = 0x104b44u;
    // NOP
    // 0x104b48: 0x0  nop
    ctx->pc = 0x104b48u;
    // NOP
    // 0x104b4c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104B4Cu;
    {
        const bool branch_taken_0x104b4c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104b4c) {
            ctx->pc = 0x104B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104b38;
        }
    }
    ctx->pc = 0x104B54u;
    // 0x104b54: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104b58: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x104b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x104b5c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x104b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x104b60: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x104b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x104b64: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x104b64u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 19)); // MMIO: 0x10002000
label_104b68:
    // 0x104b68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x104b68u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10002010
    // 0x104b6c: 0x0  nop
    ctx->pc = 0x104b6cu;
    // NOP
    // 0x104b70: 0x0  nop
    ctx->pc = 0x104b70u;
    // NOP
    // 0x104b74: 0x0  nop
    ctx->pc = 0x104b74u;
    // NOP
    // 0x104b78: 0x0  nop
    ctx->pc = 0x104b78u;
    // NOP
    // 0x104b7c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104B7Cu;
    {
        const bool branch_taken_0x104b7c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104b7c) {
            ctx->pc = 0x104B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104b68;
        }
    }
    ctx->pc = 0x104B84u;
    // 0x104b84: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x104B84u;
    {
        const bool branch_taken_0x104b84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x104B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B84u;
        // 0x104b88: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104b84) {
            ctx->pc = 0x104BE0u;
            goto label_104be0;
        }
    }
    ctx->pc = 0x104B8Cu;
    // 0x104b8c: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x104B8Cu;
    {
        const bool branch_taken_0x104b8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x104B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B8Cu;
        // 0x104b90: 0xdfb30030  ld          $s3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104b8c) {
            ctx->pc = 0x104BE4u;
            goto label_104be4;
        }
    }
    ctx->pc = 0x104B94u;
    // 0x104b94: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104b98: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x104b98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x104b9c: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x104b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x104ba0: 0x3484b430  ori         $a0, $a0, 0xB430
    ctx->pc = 0x104ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46128);
    // 0x104ba4: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x104ba4u;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 17)); // MMIO: 0x1000b410
    // 0x104ba8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x104ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x104bac: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x104bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
    // 0x104bb0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x104bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x104bb4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x104bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x104bb8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x104bb8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x104bbc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x104bbcu;
    runtime->Store32(rdram, ctx, 0x1000B430u, GPR_U32(ctx, 2)); // MMIO: 0x1000b430
    // 0x104bc0: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x104bc0u;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 18)); // MMIO: 0x1000b420
    // 0x104bc4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x104bc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104bc8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x104bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x104bcc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x104bccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104bd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104bd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104bd4: 0x34840100  ori         $a0, $a0, 0x100
    ctx->pc = 0x104bd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)256);
    // 0x104bd8: 0x8041252  j           func_104948
    ctx->pc = 0x104BD8u;
    ctx->pc = 0x104BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104BD8u;
    // 0x104bdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104948u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_104948;
    ctx->pc = 0x104BE0u;
label_104be0:
    // 0x104be0: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x104be0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_104be4:
    // 0x104be4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x104be4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104be8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x104be8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104bec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104becu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x104BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BF0u;
        // 0x104bf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104BF8u;
label_104bf8:
    // 0x104bf8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x104BF8u;
    {
        const bool branch_taken_0x104bf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x104BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BF8u;
        // 0x104bfc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104bf8) {
            ctx->pc = 0x104C14u;
            goto label_104c14;
        }
    }
    ctx->pc = 0x104C00u;
    // 0x104c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x104c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104c04: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x104C04u;
    {
        const bool branch_taken_0x104c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x104C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C04u;
        // 0x104c08: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c04) {
            ctx->pc = 0x104C44u;
            goto label_104c44;
        }
    }
    ctx->pc = 0x104C0Cu;
    // 0x104c0c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x104C0Cu;
    {
        const bool branch_taken_0x104c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x104c0c) {
            ctx->pc = 0x104C58u;
            goto label_104c58;
        }
    }
    ctx->pc = 0x104C14u;
label_104c14:
    // 0x104c14: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x104c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x104c18: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x104c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x104c1c: 0x0  nop
    ctx->pc = 0x104c1cu;
    // NOP
label_104c20:
    // 0x104c20: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x104c20u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10002010
    // 0x104c24: 0x0  nop
    ctx->pc = 0x104c24u;
    // NOP
    // 0x104c28: 0x0  nop
    ctx->pc = 0x104c28u;
    // NOP
    // 0x104c2c: 0x0  nop
    ctx->pc = 0x104c2cu;
    // NOP
    // 0x104c30: 0x0  nop
    ctx->pc = 0x104c30u;
    // NOP
    // 0x104c34: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x104C34u;
    {
        const bool branch_taken_0x104c34 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x104c34) {
            ctx->pc = 0x104C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104c20;
        }
    }
    ctx->pc = 0x104C3Cu;
    // 0x104c3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x104C3Cu;
    {
        const bool branch_taken_0x104c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C3Cu;
        // 0x104c40: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c3c) {
            ctx->pc = 0x104C54u;
            goto label_104c54;
        }
    }
    ctx->pc = 0x104C44u;
label_104c44:
    // 0x104c44: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x104c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x104c48: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x104c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x104c4c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x104c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x104c50: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x104c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_104c54:
    // 0x104c54: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x104c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_104c58:
    // 0x104c58: 0x3e00008  jr          $ra
    ctx->pc = 0x104C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104C60u;
}
