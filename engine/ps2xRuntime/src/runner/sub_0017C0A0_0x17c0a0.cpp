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

// Function: sub_0017C0A0
// Address: 0x17c0a0 - 0x17c380
void sub_0017C0A0_0x17c0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C0A0_0x17c0a0");
#endif

    switch (ctx->pc) {
        case 0x17c0f8u: goto label_17c0f8;
        case 0x17c104u: goto label_17c104;
        case 0x17c120u: goto label_17c120;
        case 0x17c12cu: goto label_17c12c;
        case 0x17c134u: goto label_17c134;
        case 0x17c13cu: goto label_17c13c;
        case 0x17c144u: goto label_17c144;
        case 0x17c14cu: goto label_17c14c;
        case 0x17c154u: goto label_17c154;
        case 0x17c15cu: goto label_17c15c;
        case 0x17c1a0u: goto label_17c1a0;
        case 0x17c1ccu: goto label_17c1cc;
        case 0x17c1d8u: goto label_17c1d8;
        case 0x17c1ecu: goto label_17c1ec;
        case 0x17c1f8u: goto label_17c1f8;
        case 0x17c204u: goto label_17c204;
        case 0x17c214u: goto label_17c214;
        case 0x17c228u: goto label_17c228;
        case 0x17c230u: goto label_17c230;
        case 0x17c240u: goto label_17c240;
        case 0x17c248u: goto label_17c248;
        case 0x17c250u: goto label_17c250;
        case 0x17c258u: goto label_17c258;
        case 0x17c268u: goto label_17c268;
        case 0x17c270u: goto label_17c270;
        case 0x17c278u: goto label_17c278;
        case 0x17c284u: goto label_17c284;
        case 0x17c28cu: goto label_17c28c;
        case 0x17c298u: goto label_17c298;
        case 0x17c2b0u: goto label_17c2b0;
        case 0x17c2b8u: goto label_17c2b8;
        case 0x17c2c0u: goto label_17c2c0;
        case 0x17c2d4u: goto label_17c2d4;
        case 0x17c2e0u: goto label_17c2e0;
        case 0x17c2e8u: goto label_17c2e8;
        case 0x17c2f0u: goto label_17c2f0;
        case 0x17c304u: goto label_17c304;
        case 0x17c30cu: goto label_17c30c;
        case 0x17c324u: goto label_17c324;
        case 0x17c32cu: goto label_17c32c;
        case 0x17c334u: goto label_17c334;
        case 0x17c344u: goto label_17c344;
        case 0x17c34cu: goto label_17c34c;
        case 0x17c354u: goto label_17c354;
        case 0x17c35cu: goto label_17c35c;
        default: break;
    }

    ctx->pc = 0x17c0a0u;

    // 0x17c0a0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17c0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17c0a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17c0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c0a8: 0x2484f910  addiu       $a0, $a0, -0x6F0
    ctx->pc = 0x17c0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965520));
    // 0x17c0ac: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x17C0ACu;
    ctx->pc = 0x17C0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C0ACu;
    // 0x17c0b0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x17C0B4u;
    // 0x17c0b4: 0x0  nop
    ctx->pc = 0x17c0b4u;
    // NOP
    // 0x17c0b8: 0x0  nop
    ctx->pc = 0x17c0b8u;
    // NOP
    // 0x17c0bc: 0x0  nop
    ctx->pc = 0x17c0bcu;
    // NOP
    // 0x17c0c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17c0c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17c0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17c0c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c0cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17c0ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c0d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c0d4: 0x121403  sra         $v0, $s2, 16
    ctx->pc = 0x17c0d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 16));
    // 0x17c0d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c0dc: 0x30510007  andi        $s1, $v0, 0x7
    ctx->pc = 0x17c0dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x17c0e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17c0e4: 0x12220002  beq         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C0E4u;
    {
        const bool branch_taken_0x17c0e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x17C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C0E4u;
        // 0x17c0e8: 0x3250ffff  andi        $s0, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c0e4) {
            ctx->pc = 0x17C0F0u;
            goto label_17c0f0;
        }
    }
    ctx->pc = 0x17C0ECu;
    // 0x17c0ec: 0x26310080  addiu       $s1, $s1, 0x80
    ctx->pc = 0x17c0ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_17c0f0:
    // 0x17c0f0: 0xc05ea3c  jal         func_17A8F0
    ctx->pc = 0x17C0F0u;
    SET_GPR_U32(ctx, 31, 0x17C0F8u);
    ctx->pc = 0x17A8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8F0u, 0x17C0F0u, 0x17C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C0F8u;
label_17c0f8:
    // 0x17c0f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17c0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c0fc: 0xc05f194  jal         func_17C650
    ctx->pc = 0x17C0FCu;
    SET_GPR_U32(ctx, 31, 0x17C104u);
    ctx->pc = 0x17C100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C0FCu;
    // 0x17c100: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C650u, 0x17C0FCu, 0x17C104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C104u;
label_17c104:
    // 0x17c104: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17c104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c108: 0x5220000c  beql        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x17C108u;
    {
        const bool branch_taken_0x17c108 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c108) {
            ctx->pc = 0x17C10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C108u;
            // 0x17c10c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C13Cu;
            goto label_17c13c;
        }
    }
    ctx->pc = 0x17C110u;
    // 0x17c110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17c110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17c114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c118: 0xc05f154  jal         func_17C550
    ctx->pc = 0x17C118u;
    SET_GPR_U32(ctx, 31, 0x17C120u);
    ctx->pc = 0x17C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C118u;
    // 0x17c11c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C550u, 0x17C118u, 0x17C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C120u;
label_17c120:
    // 0x17c120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17c120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c124: 0xc05f184  jal         func_17C610
    ctx->pc = 0x17C124u;
    SET_GPR_U32(ctx, 31, 0x17C12Cu);
    ctx->pc = 0x17C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C124u;
    // 0x17c128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C610u, 0x17C124u, 0x17C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C12Cu;
label_17c12c:
    // 0x17c12c: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x17C12Cu;
    SET_GPR_U32(ctx, 31, 0x17C134u);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x17C12Cu, 0x17C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C134u;
label_17c134:
    // 0x17c134: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17C134u;
    {
        const bool branch_taken_0x17c134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C134u;
        // 0x17c138: 0x1012c0  sll         $v0, $s0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c134) {
            ctx->pc = 0x17C15Cu;
            goto label_17c15c;
        }
    }
    ctx->pc = 0x17C13Cu;
label_17c13c:
    // 0x17c13c: 0xc0af070  jal         func_2BC1C0
    ctx->pc = 0x17C13Cu;
    SET_GPR_U32(ctx, 31, 0x17C144u);
    ctx->pc = 0x2BC1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1C0u, 0x17C13Cu, 0x17C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C144u;
label_17c144:
    // 0x17c144: 0xc05ee64  jal         func_17B990
    ctx->pc = 0x17C144u;
    SET_GPR_U32(ctx, 31, 0x17C14Cu);
    ctx->pc = 0x17C148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C144u;
    // 0x17c148: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B990u, 0x17C144u, 0x17C14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C14Cu;
label_17c14c:
    // 0x17c14c: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x17C14Cu;
    SET_GPR_U32(ctx, 31, 0x17C154u);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x17C14Cu, 0x17C154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C154u;
label_17c154:
    // 0x17c154: 0xc05ee74  jal         func_17B9D0
    ctx->pc = 0x17C154u;
    SET_GPR_U32(ctx, 31, 0x17C15Cu);
    ctx->pc = 0x17C158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C154u;
    // 0x17c158: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B9D0u, 0x17C154u, 0x17C15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C15Cu;
label_17c15c:
    // 0x17c15c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17c15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17c160: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17c160u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c168: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c16c: 0x3e00008  jr          $ra
    ctx->pc = 0x17C16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C16Cu;
        // 0x17c170: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C174u;
    // 0x17c174: 0x0  nop
    ctx->pc = 0x17c174u;
    // NOP
    // 0x17c178: 0x0  nop
    ctx->pc = 0x17c178u;
    // NOP
    // 0x17c17c: 0x0  nop
    ctx->pc = 0x17c17cu;
    // NOP
    // 0x17c180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17c180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17c184: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17c184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17c188: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17c188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17c18c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c190: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c194: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c198: 0xc05ee60  jal         func_17B980
    ctx->pc = 0x17C198u;
    SET_GPR_U32(ctx, 31, 0x17C1A0u);
    ctx->pc = 0x17C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C198u;
    // 0x17c19c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B980u, 0x17C198u, 0x17C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1A0u;
label_17c1a0:
    // 0x17c1a0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x17C1A0u;
    {
        const bool branch_taken_0x17c1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c1a0) {
            ctx->pc = 0x17C220u;
            goto label_17c220;
        }
    }
    ctx->pc = 0x17C1A8u;
    // 0x17c1a8: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x17c1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x17c1ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17c1b0: 0x41c03  sra         $v1, $a0, 16
    ctx->pc = 0x17c1b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 16));
    // 0x17c1b4: 0x30720007  andi        $s2, $v1, 0x7
    ctx->pc = 0x17c1b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x17c1b8: 0x12420002  beq         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C1B8u;
    {
        const bool branch_taken_0x17c1b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x17C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C1B8u;
        // 0x17c1bc: 0x3091ffff  andi        $s1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c1b8) {
            ctx->pc = 0x17C1C4u;
            goto label_17c1c4;
        }
    }
    ctx->pc = 0x17C1C0u;
    // 0x17c1c0: 0x26520080  addiu       $s2, $s2, 0x80
    ctx->pc = 0x17c1c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
label_17c1c4:
    // 0x17c1c4: 0xc05ea3c  jal         func_17A8F0
    ctx->pc = 0x17C1C4u;
    SET_GPR_U32(ctx, 31, 0x17C1CCu);
    ctx->pc = 0x17A8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8F0u, 0x17C1C4u, 0x17C1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1CCu;
label_17c1cc:
    // 0x17c1cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17c1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c1d0: 0xc05f194  jal         func_17C650
    ctx->pc = 0x17C1D0u;
    SET_GPR_U32(ctx, 31, 0x17C1D8u);
    ctx->pc = 0x17C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C1D0u;
    // 0x17c1d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C650u, 0x17C1D0u, 0x17C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1D8u;
label_17c1d8:
    // 0x17c1d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17c1d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c1dc: 0x5220001a  beql        $s1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x17C1DCu;
    {
        const bool branch_taken_0x17c1dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c1dc) {
            ctx->pc = 0x17C1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C1DCu;
            // 0x17c1e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C248u;
            goto label_17c248;
        }
    }
    ctx->pc = 0x17C1E4u;
    // 0x17c1e4: 0xc05f144  jal         func_17C510
    ctx->pc = 0x17C1E4u;
    SET_GPR_U32(ctx, 31, 0x17C1ECu);
    ctx->pc = 0x17C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C1E4u;
    // 0x17c1e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C510u, 0x17C1E4u, 0x17C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1ECu;
label_17c1ec:
    // 0x17c1ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x17c1ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c1f0: 0x1392c0  sll         $s2, $s3, 11
    ctx->pc = 0x17c1f0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 11));
    // 0x17c1f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17c1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17c1f8:
    // 0x17c1f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17c1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c1fc: 0xc05ea64  jal         func_17A990
    ctx->pc = 0x17C1FCu;
    SET_GPR_U32(ctx, 31, 0x17C204u);
    ctx->pc = 0x17C200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C1FCu;
    // 0x17c200: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A990u, 0x17C1FCu, 0x17C204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C204u;
label_17c204:
    // 0x17c204: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x17C204u;
    {
        const bool branch_taken_0x17c204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c204) {
            ctx->pc = 0x17C208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C204u;
            // 0x17c208: 0x8e060060  lw          $a2, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C278u;
            goto label_17c278;
        }
    }
    ctx->pc = 0x17C20Cu;
    // 0x17c20c: 0xc05ed88  jal         func_17B620
    ctx->pc = 0x17C20Cu;
    SET_GPR_U32(ctx, 31, 0x17C214u);
    ctx->pc = 0x17B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B620u, 0x17C20Cu, 0x17C214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C214u;
label_17c214:
    // 0x17c214: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x17C214u;
    {
        const bool branch_taken_0x17c214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C214u;
        // 0x17c218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c214) {
            ctx->pc = 0x17C1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c1f8;
        }
    }
    ctx->pc = 0x17C21Cu;
    // 0x17c21c: 0x0  nop
    ctx->pc = 0x17c21cu;
    // NOP
label_17c220:
    // 0x17c220: 0xc0af070  jal         func_2BC1C0
    ctx->pc = 0x17C220u;
    SET_GPR_U32(ctx, 31, 0x17C228u);
    ctx->pc = 0x17C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C220u;
    // 0x17c224: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1C0u, 0x17C220u, 0x17C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C228u;
label_17c228:
    // 0x17c228: 0xc05ee64  jal         func_17B990
    ctx->pc = 0x17C228u;
    SET_GPR_U32(ctx, 31, 0x17C230u);
    ctx->pc = 0x17C22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C228u;
    // 0x17c22c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B990u, 0x17C228u, 0x17C230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C230u;
label_17c230:
    // 0x17c230: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17c230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17c234: 0xa2020085  sb          $v0, 0x85($s0)
    ctx->pc = 0x17c234u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 2));
    // 0x17c238: 0xc05ead0  jal         func_17AB40
    ctx->pc = 0x17C238u;
    SET_GPR_U32(ctx, 31, 0x17C240u);
    ctx->pc = 0x17C23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C238u;
    // 0x17c23c: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AB40u, 0x17C238u, 0x17C240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C240u;
label_17c240:
    // 0x17c240: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x17C240u;
    {
        const bool branch_taken_0x17c240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C240u;
        // 0x17c244: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c240) {
            ctx->pc = 0x17C35Cu;
            goto label_17c35c;
        }
    }
    ctx->pc = 0x17C248u;
label_17c248:
    // 0x17c248: 0xc0af070  jal         func_2BC1C0
    ctx->pc = 0x17C248u;
    SET_GPR_U32(ctx, 31, 0x17C250u);
    ctx->pc = 0x2BC1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1C0u, 0x17C248u, 0x17C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C250u;
label_17c250:
    // 0x17c250: 0xc05ee64  jal         func_17B990
    ctx->pc = 0x17C250u;
    SET_GPR_U32(ctx, 31, 0x17C258u);
    ctx->pc = 0x17C254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C250u;
    // 0x17c254: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B990u, 0x17C250u, 0x17C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C258u;
label_17c258:
    // 0x17c258: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17c258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17c25c: 0xa2020085  sb          $v0, 0x85($s0)
    ctx->pc = 0x17c25cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 2));
    // 0x17c260: 0xc05ead0  jal         func_17AB40
    ctx->pc = 0x17C260u;
    SET_GPR_U32(ctx, 31, 0x17C268u);
    ctx->pc = 0x17C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C260u;
    // 0x17c264: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AB40u, 0x17C260u, 0x17C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C268u;
label_17c268:
    // 0x17c268: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x17C268u;
    SET_GPR_U32(ctx, 31, 0x17C270u);
    ctx->pc = 0x17C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C268u;
    // 0x17c26c: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x17C268u, 0x17C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C270u;
label_17c270:
    // 0x17c270: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x17C270u;
    {
        const bool branch_taken_0x17c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C270u;
        // 0x17c274: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c270) {
            ctx->pc = 0x17C360u;
            goto label_17c360;
        }
    }
    ctx->pc = 0x17C278u;
label_17c278:
    // 0x17c278: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x17c278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c27c: 0xc05f16c  jal         func_17C5B0
    ctx->pc = 0x17C27Cu;
    SET_GPR_U32(ctx, 31, 0x17C284u);
    ctx->pc = 0x17C280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C27Cu;
    // 0x17c280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C5B0u, 0x17C27Cu, 0x17C284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C284u;
label_17c284:
    // 0x17c284: 0xc05f134  jal         func_17C4D0
    ctx->pc = 0x17C284u;
    SET_GPR_U32(ctx, 31, 0x17C28Cu);
    ctx->pc = 0x17C288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C284u;
    // 0x17c288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C4D0u, 0x17C284u, 0x17C28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C28Cu;
label_17c28c:
    // 0x17c28c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17c28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17c290: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x17C290u;
    {
        const bool branch_taken_0x17c290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17c290) {
            ctx->pc = 0x17C30Cu;
            goto label_17c30c;
        }
    }
    ctx->pc = 0x17C298u;
label_17c298:
    // 0x17c298: 0x92030085  lbu         $v1, 0x85($s0)
    ctx->pc = 0x17c298u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x17c29c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c2a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C2A0u;
    {
        const bool branch_taken_0x17c2a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17c2a0) {
            ctx->pc = 0x17C2B0u;
            goto label_17c2b0;
        }
    }
    ctx->pc = 0x17C2A8u;
    // 0x17c2a8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x17C2A8u;
    {
        const bool branch_taken_0x17c2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C2A8u;
        // 0x17c2ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c2a8) {
            ctx->pc = 0x17C30Cu;
            goto label_17c30c;
        }
    }
    ctx->pc = 0x17C2B0u;
label_17c2b0:
    // 0x17c2b0: 0xc05ed88  jal         func_17B620
    ctx->pc = 0x17C2B0u;
    SET_GPR_U32(ctx, 31, 0x17C2B8u);
    ctx->pc = 0x17B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B620u, 0x17C2B0u, 0x17C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C2B8u;
label_17c2b8:
    // 0x17c2b8: 0xc05f134  jal         func_17C4D0
    ctx->pc = 0x17C2B8u;
    SET_GPR_U32(ctx, 31, 0x17C2C0u);
    ctx->pc = 0x17C2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C2B8u;
    // 0x17c2bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C4D0u, 0x17C2B8u, 0x17C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C2C0u;
label_17c2c0:
    // 0x17c2c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17c2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17c2c4: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x17C2C4u;
    {
        const bool branch_taken_0x17c2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x17c2c4) {
            ctx->pc = 0x17C298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c298;
        }
    }
    ctx->pc = 0x17C2CCu;
    // 0x17c2cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17C2CCu;
    {
        const bool branch_taken_0x17c2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C2CCu;
        // 0x17c2d0: 0x92040085  lbu         $a0, 0x85($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c2cc) {
            ctx->pc = 0x17C310u;
            goto label_17c310;
        }
    }
    ctx->pc = 0x17C2D4u;
label_17c2d4:
    // 0x17c2d4: 0x54430013  bnel        $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x17C2D4u;
    {
        const bool branch_taken_0x17c2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17c2d4) {
            ctx->pc = 0x17C2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C2D4u;
            // 0x17c2d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C324u;
            goto label_17c324;
        }
    }
    ctx->pc = 0x17C2DCu;
    // 0x17c2dc: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x17c2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
label_17c2e0:
    // 0x17c2e0: 0xc05f184  jal         func_17C610
    ctx->pc = 0x17C2E0u;
    SET_GPR_U32(ctx, 31, 0x17C2E8u);
    ctx->pc = 0x17C2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C2E0u;
    // 0x17c2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C610u, 0x17C2E0u, 0x17C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C2E8u;
label_17c2e8:
    // 0x17c2e8: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x17C2E8u;
    SET_GPR_U32(ctx, 31, 0x17C2F0u);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x17C2E8u, 0x17C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C2F0u;
label_17c2f0:
    // 0x17c2f0: 0x92030085  lbu         $v1, 0x85($s0)
    ctx->pc = 0x17c2f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x17c2f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x17c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17c2f8: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x17c2f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x17c2fc: 0x54200013  bnel        $at, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x17C2FCu;
    {
        const bool branch_taken_0x17c2fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c2fc) {
            ctx->pc = 0x17C300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C2FCu;
            // 0x17c300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C34Cu;
            goto label_17c34c;
        }
    }
    ctx->pc = 0x17C304u;
label_17c304:
    // 0x17c304: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x17C304u;
    {
        const bool branch_taken_0x17c304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c304) {
            ctx->pc = 0x17C35Cu;
            goto label_17c35c;
        }
    }
    ctx->pc = 0x17C30Cu;
label_17c30c:
    // 0x17c30c: 0x92040085  lbu         $a0, 0x85($s0)
    ctx->pc = 0x17c30cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
label_17c310:
    // 0x17c310: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17c310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c314: 0x1083fff2  beq         $a0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x17C314u;
    {
        const bool branch_taken_0x17c314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17c314) {
            ctx->pc = 0x17C2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c2e0;
        }
    }
    ctx->pc = 0x17C31Cu;
    // 0x17c31c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x17C31Cu;
    {
        const bool branch_taken_0x17c31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C31Cu;
        // 0x17c320: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c31c) {
            ctx->pc = 0x17C2D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c2d4;
        }
    }
    ctx->pc = 0x17C324u;
label_17c324:
    // 0x17c324: 0xc0af070  jal         func_2BC1C0
    ctx->pc = 0x17C324u;
    SET_GPR_U32(ctx, 31, 0x17C32Cu);
    ctx->pc = 0x2BC1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1C0u, 0x17C324u, 0x17C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C32Cu;
label_17c32c:
    // 0x17c32c: 0xc05ee64  jal         func_17B990
    ctx->pc = 0x17C32Cu;
    SET_GPR_U32(ctx, 31, 0x17C334u);
    ctx->pc = 0x17C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C32Cu;
    // 0x17c330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B990u, 0x17C32Cu, 0x17C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C334u;
label_17c334:
    // 0x17c334: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17c338: 0xa2020085  sb          $v0, 0x85($s0)
    ctx->pc = 0x17c338u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 2));
    // 0x17c33c: 0xc05ead0  jal         func_17AB40
    ctx->pc = 0x17C33Cu;
    SET_GPR_U32(ctx, 31, 0x17C344u);
    ctx->pc = 0x17C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C33Cu;
    // 0x17c340: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AB40u, 0x17C33Cu, 0x17C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C344u;
label_17c344:
    // 0x17c344: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x17C344u;
    {
        const bool branch_taken_0x17c344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C344u;
        // 0x17c348: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c344) {
            ctx->pc = 0x17C2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c2e0;
        }
    }
    ctx->pc = 0x17C34Cu;
label_17c34c:
    // 0x17c34c: 0xc05ea40  jal         func_17A900
    ctx->pc = 0x17C34Cu;
    SET_GPR_U32(ctx, 31, 0x17C354u);
    ctx->pc = 0x17C350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C34Cu;
    // 0x17c350: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A900u, 0x17C34Cu, 0x17C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C354u;
label_17c354:
    // 0x17c354: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x17C354u;
    {
        const bool branch_taken_0x17c354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c354) {
            ctx->pc = 0x17C304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c304;
        }
    }
    ctx->pc = 0x17C35Cu;
label_17c35c:
    // 0x17c35c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17c35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_17c360:
    // 0x17c360: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17c360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17c364: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17c364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c36c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c370: 0x3e00008  jr          $ra
    ctx->pc = 0x17C370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C370u;
        // 0x17c374: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C378u;
    // 0x17c378: 0x0  nop
    ctx->pc = 0x17c378u;
    // NOP
    // 0x17c37c: 0x0  nop
    ctx->pc = 0x17c37cu;
    // NOP
    ctx->pc = 0x17c380u;
}
