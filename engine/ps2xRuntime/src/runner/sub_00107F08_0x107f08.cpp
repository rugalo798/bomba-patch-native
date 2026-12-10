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

// Function: sub_00107F08
// Address: 0x107f08 - 0x108048
void sub_00107F08_0x107f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107F08_0x107f08");
#endif

    switch (ctx->pc) {
        case 0x107f34u: goto label_107f34;
        case 0x107f58u: goto label_107f58;
        case 0x107f84u: goto label_107f84;
        case 0x107f90u: goto label_107f90;
        case 0x107fccu: goto label_107fcc;
        case 0x107fd8u: goto label_107fd8;
        case 0x107ffcu: goto label_107ffc;
        case 0x108020u: goto label_108020;
        case 0x108030u: goto label_108030;
        default: break;
    }

    ctx->pc = 0x107f08u;

    // 0x107f08: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x107f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x107f0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x107f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x107f10: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x107f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
    // 0x107f14: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x107f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x107f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x107f1c: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x107f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x107f20: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x107f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x107f24: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x107f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
    // 0x107f28: 0xffaa0070  sd          $t2, 0x70($sp)
    ctx->pc = 0x107f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 10));
    // 0x107f2c: 0xc041c52  jal         func_107148
    ctx->pc = 0x107F2Cu;
    SET_GPR_U32(ctx, 31, 0x107F34u);
    ctx->pc = 0x107F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F2Cu;
    // 0x107f30: 0xffab0078  sd          $t3, 0x78($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107148u, 0x107F2Cu, 0x107F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F34u;
label_107f34:
    // 0x107f34: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x107f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x107f38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x107f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x107f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x107f40: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x107f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x107f44: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x107f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x107f48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x107f48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x107F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F4Cu;
        // 0x107f50: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107F54u;
    // 0x107f54: 0x0  nop
    ctx->pc = 0x107f54u;
    // NOP
label_107f58:
    // 0x107f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x107f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x107f5c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x107f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f60: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x107f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x107f64: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x107f64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f68: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x107f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f6c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x107f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x107f70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x107f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x107f74: 0x24847e60  addiu       $a0, $a0, 0x7E60
    ctx->pc = 0x107f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32352));
    // 0x107f78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x107f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f7c: 0xc041c52  jal         func_107148
    ctx->pc = 0x107F7Cu;
    SET_GPR_U32(ctx, 31, 0x107F84u);
    ctx->pc = 0x107F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F7Cu;
    // 0x107f80: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107148u, 0x107F7Cu, 0x107F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F84u;
label_107f84:
    // 0x107f84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x107f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x107f88: 0x3e00008  jr          $ra
    ctx->pc = 0x107F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F88u;
        // 0x107f8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107F90u;
label_107f90:
    // 0x107f90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x107f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x107f94: 0xffa70068  sd          $a3, 0x68($sp)
    ctx->pc = 0x107f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 7));
    // 0x107f98: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x107f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x107f9c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x107f9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fa0: 0xffa80070  sd          $t0, 0x70($sp)
    ctx->pc = 0x107fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 8));
    // 0x107fa4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x107fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fa8: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x107fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x107fac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x107facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x107fb0: 0xffa90078  sd          $t1, 0x78($sp)
    ctx->pc = 0x107fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 9));
    // 0x107fb4: 0x24847e60  addiu       $a0, $a0, 0x7E60
    ctx->pc = 0x107fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32352));
    // 0x107fb8: 0xffaa0080  sd          $t2, 0x80($sp)
    ctx->pc = 0x107fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 10));
    // 0x107fbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x107fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fc0: 0xffab0088  sd          $t3, 0x88($sp)
    ctx->pc = 0x107fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 11));
    // 0x107fc4: 0xc041c52  jal         func_107148
    ctx->pc = 0x107FC4u;
    SET_GPR_U32(ctx, 31, 0x107FCCu);
    ctx->pc = 0x107FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107FC4u;
    // 0x107fc8: 0x27a80068  addiu       $t0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107148u, 0x107FC4u, 0x107FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107FCCu;
label_107fcc:
    // 0x107fcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x107fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x107fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x107FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107FD0u;
        // 0x107fd4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107FD8u;
label_107fd8:
    // 0x107fd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x107fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x107fdc: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x107fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x107fe0: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x107fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x107fe4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x107fe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fe8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x107fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x107fec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x107fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107ff0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x107ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x107ff4: 0xc043d08  jal         func_10F420
    ctx->pc = 0x107FF4u;
    SET_GPR_U32(ctx, 31, 0x107FFCu);
    ctx->pc = 0x107FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107FF4u;
    // 0x107ff8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x107FF4u, 0x107FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107FFCu;
label_107ffc:
    // 0x107ffc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x107ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x108000: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x108000u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x108004: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x108004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108008: 0x24847eb8  addiu       $a0, $a0, 0x7EB8
    ctx->pc = 0x108008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32440));
    // 0x10800c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x10800cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108010: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x108010u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108014: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x108014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108018: 0xc041c52  jal         func_107148
    ctx->pc = 0x108018u;
    SET_GPR_U32(ctx, 31, 0x108020u);
    ctx->pc = 0x10801Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108018u;
    // 0x10801c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x107148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107148u, 0x108018u, 0x108020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108020u;
label_108020:
    // 0x108020: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x108020u;
    {
        const bool branch_taken_0x108020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x108024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108020u;
        // 0x108024: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108020) {
            ctx->pc = 0x108034u;
            goto label_108034;
        }
    }
    ctx->pc = 0x108028u;
    // 0x108028: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x108028u;
    SET_GPR_U32(ctx, 31, 0x108030u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x108028u, 0x108030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108030u;
label_108030:
    // 0x108030: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x108030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_108034:
    // 0x108034: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x108034u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x108038: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x108038u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10803c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10803cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108040: 0x3e00008  jr          $ra
    ctx->pc = 0x108040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108040u;
        // 0x108044: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108048u;
}
