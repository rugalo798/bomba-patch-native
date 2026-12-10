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

// Function: sub_0021B180
// Address: 0x21b180 - 0x21b280
void sub_0021B180_0x21b180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B180_0x21b180");
#endif

    switch (ctx->pc) {
        case 0x21b1a4u: goto label_21b1a4;
        case 0x21b1d0u: goto label_21b1d0;
        case 0x21b204u: goto label_21b204;
        case 0x21b20cu: goto label_21b20c;
        case 0x21b234u: goto label_21b234;
        case 0x21b24cu: goto label_21b24c;
        default: break;
    }

    ctx->pc = 0x21b180u;

    // 0x21b180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21b180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21b184: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21b184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21b188: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b18c: 0xa7a4002c  sh          $a0, 0x2C($sp)
    ctx->pc = 0x21b18cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x21b190: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21b190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b194: 0xa3a5002f  sb          $a1, 0x2F($sp)
    ctx->pc = 0x21b194u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 47), (uint8_t)GPR_U32(ctx, 5));
    // 0x21b198: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x21b198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x21b19c: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x21B19Cu;
    SET_GPR_U32(ctx, 31, 0x21B1A4u);
    ctx->pc = 0x21B1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B19Cu;
    // 0x21b1a0: 0x27a5002f  addiu       $a1, $sp, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x21B19Cu, 0x21B1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1A4u;
label_21b1a4:
    // 0x21b1a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21b1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21b1a8: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x21B1A8u;
    {
        const bool branch_taken_0x21b1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21b1a8) {
            ctx->pc = 0x21B264u;
            goto label_21b264;
        }
    }
    ctx->pc = 0x21B1B0u;
    // 0x21b1b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21b1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21b1b4: 0x5043001f  beql        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x21B1B4u;
    {
        const bool branch_taken_0x21b1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21b1b4) {
            ctx->pc = 0x21B1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B1B4u;
            // 0x21b1b8: 0x97a4002c  lhu         $a0, 0x2C($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B234u;
            goto label_21b234;
        }
    }
    ctx->pc = 0x21B1BCu;
    // 0x21b1bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b1c0: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21B1C0u;
    {
        const bool branch_taken_0x21b1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21b1c0) {
            ctx->pc = 0x21B204u;
            goto label_21b204;
        }
    }
    ctx->pc = 0x21B1C8u;
    // 0x21b1c8: 0xc086e48  jal         func_21B920
    ctx->pc = 0x21B1C8u;
    SET_GPR_U32(ctx, 31, 0x21B1D0u);
    ctx->pc = 0x21B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B920u, 0x21B1C8u, 0x21B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1D0u;
label_21b1d0:
    // 0x21b1d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b1d4: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x21B1D4u;
    {
        const bool branch_taken_0x21b1d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b1d4) {
            ctx->pc = 0x21B264u;
            goto label_21b264;
        }
    }
    ctx->pc = 0x21B1DCu;
    // 0x21b1dc: 0x97a3002c  lhu         $v1, 0x2C($sp)
    ctx->pc = 0x21b1dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21b1e0: 0x93a4002f  lbu         $a0, 0x2F($sp)
    ctx->pc = 0x21b1e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x21b1e4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b1e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b1ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x21b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21b1f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b1f4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21b1f8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21b1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21b1fc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x21B1FCu;
    {
        const bool branch_taken_0x21b1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B1FCu;
        // 0x21b200: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b1fc) {
            ctx->pc = 0x21B264u;
            goto label_21b264;
        }
    }
    ctx->pc = 0x21B204u;
label_21b204:
    // 0x21b204: 0xc086e44  jal         func_21B910
    ctx->pc = 0x21B204u;
    SET_GPR_U32(ctx, 31, 0x21B20Cu);
    ctx->pc = 0x21B910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B910u, 0x21B204u, 0x21B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B20Cu;
label_21b20c:
    // 0x21b20c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b210: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x21B210u;
    {
        const bool branch_taken_0x21b210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b210) {
            ctx->pc = 0x21B264u;
            goto label_21b264;
        }
    }
    ctx->pc = 0x21B218u;
    // 0x21b218: 0x97a2002c  lhu         $v0, 0x2C($sp)
    ctx->pc = 0x21b218u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21b21c: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x21b21cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x21b220: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x21b220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21b224: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21b224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21b228: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21b228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21b22c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21B22Cu;
    {
        const bool branch_taken_0x21b22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B22Cu;
        // 0x21b230: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b22c) {
            ctx->pc = 0x21B264u;
            goto label_21b264;
        }
    }
    ctx->pc = 0x21B234u;
label_21b234:
    // 0x21b234: 0x2482fedb  addiu       $v0, $a0, -0x125
    ctx->pc = 0x21b234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x21b238: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x21b238u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21b23c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x21B23Cu;
    {
        const bool branch_taken_0x21b23c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b23c) {
            ctx->pc = 0x21B264u;
            goto label_21b264;
        }
    }
    ctx->pc = 0x21B244u;
    // 0x21b244: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x21B244u;
    SET_GPR_U32(ctx, 31, 0x21B24Cu);
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x21B244u, 0x21B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B24Cu;
label_21b24c:
    // 0x21b24c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B24Cu;
    {
        const bool branch_taken_0x21b24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b24c) {
            ctx->pc = 0x21B264u;
            goto label_21b264;
        }
    }
    ctx->pc = 0x21B254u;
    // 0x21b254: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x21b254u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x21b258: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21b258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b25c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b260: 0x24501134  addiu       $s0, $v0, 0x1134
    ctx->pc = 0x21b260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4404));
label_21b264:
    // 0x21b264: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b268: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21b268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b26c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b26cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b270: 0x3e00008  jr          $ra
    ctx->pc = 0x21B270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B270u;
        // 0x21b274: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B278u;
    // 0x21b278: 0x0  nop
    ctx->pc = 0x21b278u;
    // NOP
    // 0x21b27c: 0x0  nop
    ctx->pc = 0x21b27cu;
    // NOP
    ctx->pc = 0x21b280u;
}
