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

// Function: sub_00303030
// Address: 0x303030 - 0x303140
void sub_00303030_0x303030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303030_0x303030");
#endif

    switch (ctx->pc) {
        case 0x303048u: goto label_303048;
        case 0x30305cu: goto label_30305c;
        case 0x303080u: goto label_303080;
        case 0x303094u: goto label_303094;
        case 0x3030a4u: goto label_3030a4;
        case 0x3030b4u: goto label_3030b4;
        case 0x3030c8u: goto label_3030c8;
        case 0x3030d8u: goto label_3030d8;
        case 0x3030e8u: goto label_3030e8;
        case 0x3030f8u: goto label_3030f8;
        case 0x303100u: goto label_303100;
        default: break;
    }

    ctx->pc = 0x303030u;

    // 0x303030: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x303030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x303034: 0x2a03026  xor         $a2, $s5, $zero
    ctx->pc = 0x303034u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) ^ GPR_U64(ctx, 0));
    // 0x303038: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30303c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x30303cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303040: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303040u;
    SET_GPR_U32(ctx, 31, 0x303048u);
    ctx->pc = 0x303044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303040u;
    // 0x303044: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303040u, 0x303048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303048u;
label_303048:
    // 0x303048: 0x3aa20001  xori        $v0, $s5, 0x1
    ctx->pc = 0x303048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    // 0x30304c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30304cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303050: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303050u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303054: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303054u;
    SET_GPR_U32(ctx, 31, 0x30305Cu);
    ctx->pc = 0x303058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303054u;
    // 0x303058: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303054u, 0x30305Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30305Cu;
label_30305c:
    // 0x30305c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x30305cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x303060: 0x2846000b  slti        $a2, $v0, 0xB
    ctx->pc = 0x303060u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x303064: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x303064u;
    {
        const bool branch_taken_0x303064 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303064) {
            ctx->pc = 0x303074u;
            goto label_303074;
        }
    }
    ctx->pc = 0x30306Cu;
    // 0x30306c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x30306cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x303070: 0x2846000b  slti        $a2, $v0, 0xB
    ctx->pc = 0x303070u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
label_303074:
    // 0x303074: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303078: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303078u;
    SET_GPR_U32(ctx, 31, 0x303080u);
    ctx->pc = 0x30307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303078u;
    // 0x30307c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303078u, 0x303080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303080u;
label_303080:
    // 0x303080: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x303080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x303084: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303088: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303088u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30308c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30308Cu;
    SET_GPR_U32(ctx, 31, 0x303094u);
    ctx->pc = 0x303090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30308Cu;
    // 0x303090: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30308Cu, 0x303094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303094u;
label_303094:
    // 0x303094: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303098: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x303098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x30309c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30309Cu;
    SET_GPR_U32(ctx, 31, 0x3030A4u);
    ctx->pc = 0x3030A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30309Cu;
    // 0x3030a0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30309Cu, 0x3030A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3030A4u;
label_3030a4:
    // 0x3030a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3030a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030a8: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x3030a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x3030ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3030ACu;
    SET_GPR_U32(ctx, 31, 0x3030B4u);
    ctx->pc = 0x3030B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3030ACu;
    // 0x3030b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3030ACu, 0x3030B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3030B4u;
label_3030b4:
    // 0x3030b4: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x3030b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x3030b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3030b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030bc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3030bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3030c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3030C0u;
    SET_GPR_U32(ctx, 31, 0x3030C8u);
    ctx->pc = 0x3030C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3030C0u;
    // 0x3030c4: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3030C0u, 0x3030C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3030C8u;
label_3030c8:
    // 0x3030c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3030c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3030ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3030D0u;
    SET_GPR_U32(ctx, 31, 0x3030D8u);
    ctx->pc = 0x3030D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3030D0u;
    // 0x3030d4: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3030D0u, 0x3030D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3030D8u;
label_3030d8:
    // 0x3030d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3030d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3030dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3030E0u;
    SET_GPR_U32(ctx, 31, 0x3030E8u);
    ctx->pc = 0x3030E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3030E0u;
    // 0x3030e4: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3030E0u, 0x3030E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3030E8u;
label_3030e8:
    // 0x3030e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3030e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030ec: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x3030ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3030f0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3030F0u;
    SET_GPR_U32(ctx, 31, 0x3030F8u);
    ctx->pc = 0x3030F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3030F0u;
    // 0x3030f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3030F0u, 0x3030F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3030F8u;
label_3030f8:
    // 0x3030f8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3030F8u;
    SET_GPR_U32(ctx, 31, 0x303100u);
    ctx->pc = 0x3030FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3030F8u;
    // 0x3030fc: 0x8fa400ec  lw          $a0, 0xEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3030F8u, 0x303100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303100u;
label_303100:
    // 0x303100: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x303100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x303104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x303104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303108: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x303108u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30310c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x30310cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x303110: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x303110u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x303114: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x303114u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x303118: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x303118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30311c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30311cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x303120: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x303120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x303124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x303124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x303128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x303128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30312c: 0x3e00008  jr          $ra
    ctx->pc = 0x30312Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x303130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30312Cu;
        // 0x303130: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30312Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x303134u;
    // 0x303134: 0x0  nop
    ctx->pc = 0x303134u;
    // NOP
    // 0x303138: 0x0  nop
    ctx->pc = 0x303138u;
    // NOP
    // 0x30313c: 0x0  nop
    ctx->pc = 0x30313cu;
    // NOP
    ctx->pc = 0x303140u;
}
