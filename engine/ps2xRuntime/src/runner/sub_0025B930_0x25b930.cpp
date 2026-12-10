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

// Function: sub_0025B930
// Address: 0x25b930 - 0x25bb80
void sub_0025B930_0x25b930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B930_0x25b930");
#endif

    switch (ctx->pc) {
        case 0x25b9b4u: goto label_25b9b4;
        case 0x25b9d0u: goto label_25b9d0;
        case 0x25b9e0u: goto label_25b9e0;
        case 0x25b9f4u: goto label_25b9f4;
        case 0x25ba00u: goto label_25ba00;
        case 0x25ba10u: goto label_25ba10;
        case 0x25ba3cu: goto label_25ba3c;
        case 0x25ba44u: goto label_25ba44;
        case 0x25ba4cu: goto label_25ba4c;
        case 0x25ba74u: goto label_25ba74;
        case 0x25ba7cu: goto label_25ba7c;
        case 0x25ba8cu: goto label_25ba8c;
        case 0x25ba94u: goto label_25ba94;
        case 0x25ba9cu: goto label_25ba9c;
        case 0x25baa4u: goto label_25baa4;
        case 0x25bac8u: goto label_25bac8;
        case 0x25bad0u: goto label_25bad0;
        case 0x25bad8u: goto label_25bad8;
        case 0x25bae8u: goto label_25bae8;
        case 0x25bafcu: goto label_25bafc;
        case 0x25bb10u: goto label_25bb10;
        case 0x25bb28u: goto label_25bb28;
        case 0x25bb30u: goto label_25bb30;
        case 0x25bb38u: goto label_25bb38;
        case 0x25bb40u: goto label_25bb40;
        case 0x25bb48u: goto label_25bb48;
        case 0x25bb50u: goto label_25bb50;
        default: break;
    }

    ctx->pc = 0x25b930u;

    // 0x25b930: 0x27bdeb80  addiu       $sp, $sp, -0x1480
    ctx->pc = 0x25b930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294962048));
    // 0x25b934: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b938: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x25b938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x25b93c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25b93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25b940: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25b940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25b944: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25b944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25b948: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x25b948u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b94c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25b94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25b950: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b954: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25b954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25b958: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25b958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b95c: 0x8c42ce34  lw          $v0, -0x31CC($v0)
    ctx->pc = 0x25b95cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CE34u));
    // 0x25b960: 0x440004c  bltz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x25B960u;
    {
        const bool branch_taken_0x25b960 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x25B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B960u;
        // 0x25b964: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b960) {
            ctx->pc = 0x25BA94u;
            goto label_25ba94;
        }
    }
    ctx->pc = 0x25B968u;
    // 0x25b968: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x25b968u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x25b96c: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x25B96Cu;
    {
        const bool branch_taken_0x25b96c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b96c) {
            ctx->pc = 0x25BA94u;
            goto label_25ba94;
        }
    }
    ctx->pc = 0x25B974u;
    // 0x25b974: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b978: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25b978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25b97c: 0x8c52ce30  lw          $s2, -0x31D0($v0)
    ctx->pc = 0x25b97cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x56CE30u));
    // 0x25b980: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b984: 0x24a5bd60  addiu       $a1, $a1, -0x42A0
    ctx->pc = 0x25b984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950240));
    // 0x25b988: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b98c: 0xac72ce40  sw          $s2, -0x31C0($v1)
    ctx->pc = 0x25b98cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x56CE40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE40u, _value); } while (0);
    // 0x25b990: 0xac50ce44  sw          $s0, -0x31BC($v0)
    ctx->pc = 0x25b990u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x56CE44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE44u, _value); } while (0);
    // 0x25b994: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b998: 0xac40ce48  sw          $zero, -0x31B8($v0)
    ctx->pc = 0x25b998u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CE48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE48u, _value); } while (0);
    // 0x25b99c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25b99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25b9a0: 0xdc46d9c0  ld          $a2, -0x2640($v0)
    ctx->pc = 0x25b9a0u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x38D9C0u));
    // 0x25b9a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b9a8: 0x8c44ce50  lw          $a0, -0x31B0($v0)
    ctx->pc = 0x25b9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CE50u));
    // 0x25b9ac: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x25B9ACu;
    SET_GPR_U32(ctx, 31, 0x25B9B4u);
    ctx->pc = 0x25B9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B9ACu;
    // 0x25b9b0: 0xffa61478  sd          $a2, 0x1478($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 5240), GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x25B9ACu, 0x25B9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B9B4u;
label_25b9b4:
    // 0x25b9b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b9b8: 0x8c53ce48  lw          $s3, -0x31B8($v0)
    ctx->pc = 0x25b9b8u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x56CE48u));
    // 0x25b9bc: 0x52600037  beql        $s3, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x25B9BCu;
    {
        const bool branch_taken_0x25b9bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b9bc) {
            ctx->pc = 0x25B9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B9BCu;
            // 0x25b9c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BA9Cu;
            goto label_25ba9c;
        }
    }
    ctx->pc = 0x25B9C4u;
    // 0x25b9c4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x25b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x25b9c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25b9cc: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x25b9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
label_25b9d0:
    // 0x25b9d0: 0x5260005f  beql        $s3, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x25B9D0u;
    {
        const bool branch_taken_0x25b9d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b9d0) {
            ctx->pc = 0x25B9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B9D0u;
            // 0x25b9d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BB50u;
            goto label_25bb50;
        }
    }
    ctx->pc = 0x25B9D8u;
    // 0x25b9d8: 0xc0779e8  jal         func_1DE7A0
    ctx->pc = 0x25B9D8u;
    SET_GPR_U32(ctx, 31, 0x25B9E0u);
    ctx->pc = 0x25B9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B9D8u;
    // 0x25b9dc: 0x8e640018  lw          $a0, 0x18($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE7A0u, 0x25B9D8u, 0x25B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B9E0u;
label_25b9e0:
    // 0x25b9e0: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x25b9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x25b9e4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x25b9e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b9e8: 0x27a50470  addiu       $a1, $sp, 0x470
    ctx->pc = 0x25b9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x25b9ec: 0xc077c64  jal         func_1DF190
    ctx->pc = 0x25B9ECu;
    SET_GPR_U32(ctx, 31, 0x25B9F4u);
    ctx->pc = 0x25B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B9ECu;
    // 0x25b9f0: 0x27a61478  addiu       $a2, $sp, 0x1478 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 5240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF190u, 0x25B9ECu, 0x25B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B9F4u;
label_25b9f4:
    // 0x25b9f4: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x25b9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x25b9f8: 0xc077b50  jal         func_1DED40
    ctx->pc = 0x25B9F8u;
    SET_GPR_U32(ctx, 31, 0x25BA00u);
    ctx->pc = 0x25B9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B9F8u;
    // 0x25b9fc: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DED40u, 0x25B9F8u, 0x25BA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA00u;
label_25ba00:
    // 0x25ba00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ba00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ba04: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25ba04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25ba08: 0xc096a90  jal         func_25AA40
    ctx->pc = 0x25BA08u;
    SET_GPR_U32(ctx, 31, 0x25BA10u);
    ctx->pc = 0x25BA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA08u;
    // 0x25ba0c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA40u, 0x25BA08u, 0x25BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA10u;
label_25ba10:
    // 0x25ba10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25ba10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ba14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ba18: 0x8c42ce30  lw          $v0, -0x31D0($v0)
    ctx->pc = 0x25ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CE30u));
    // 0x25ba1c: 0x28410075  slti        $at, $v0, 0x75
    ctx->pc = 0x25ba1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)117) ? 1 : 0);
    // 0x25ba20: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x25BA20u;
    {
        const bool branch_taken_0x25ba20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ba20) {
            ctx->pc = 0x25BA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BA20u;
            // 0x25ba24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BA44u;
            goto label_25ba44;
        }
    }
    ctx->pc = 0x25BA28u;
    // 0x25ba28: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25ba28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ba2c: 0x27a40470  addiu       $a0, $sp, 0x470
    ctx->pc = 0x25ba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x25ba30: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x25ba30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x25ba34: 0xc07aee4  jal         func_1EBB90
    ctx->pc = 0x25BA34u;
    SET_GPR_U32(ctx, 31, 0x25BA3Cu);
    ctx->pc = 0x25BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA34u;
    // 0x25ba38: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB90u, 0x25BA34u, 0x25BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA3Cu;
label_25ba3c:
    // 0x25ba3c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25BA3Cu;
    {
        const bool branch_taken_0x25ba3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ba3c) {
            ctx->pc = 0x25BA74u;
            goto label_25ba74;
        }
    }
    ctx->pc = 0x25BA44u;
label_25ba44:
    // 0x25ba44: 0xc096a80  jal         func_25AA00
    ctx->pc = 0x25BA44u;
    SET_GPR_U32(ctx, 31, 0x25BA4Cu);
    ctx->pc = 0x25AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA00u, 0x25BA44u, 0x25BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA4Cu;
label_25ba4c:
    // 0x25ba4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x25ba4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ba50: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x25ba50u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x25ba54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ba58: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25ba58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ba5c: 0x8c48ce34  lw          $t0, -0x31CC($v0)
    ctx->pc = 0x25ba5cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x56CE34u));
    // 0x25ba60: 0x27a40470  addiu       $a0, $sp, 0x470
    ctx->pc = 0x25ba60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x25ba64: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x25ba64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x25ba68: 0x2529ce38  addiu       $t1, $t1, -0x31C8
    ctx->pc = 0x25ba68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954552));
    // 0x25ba6c: 0xc07ae88  jal         func_1EBA20
    ctx->pc = 0x25BA6Cu;
    SET_GPR_U32(ctx, 31, 0x25BA74u);
    ctx->pc = 0x25BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA6Cu;
    // 0x25ba70: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA20u, 0x25BA6Cu, 0x25BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA74u;
label_25ba74:
    // 0x25ba74: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x25BA74u;
    {
        const bool branch_taken_0x25ba74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ba74) {
            ctx->pc = 0x25BA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BA74u;
            // 0x25ba78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BAD0u;
            goto label_25bad0;
        }
    }
    ctx->pc = 0x25BA7Cu;
label_25ba7c:
    // 0x25ba7c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x25ba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x25ba80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25ba84: 0x18400022  blez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x25BA84u;
    {
        const bool branch_taken_0x25ba84 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x25BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA84u;
        // 0x25ba88: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba84) {
            ctx->pc = 0x25BB10u;
            goto label_25bb10;
        }
    }
    ctx->pc = 0x25BA8Cu;
label_25ba8c:
    // 0x25ba8c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x25BA8Cu;
    {
        const bool branch_taken_0x25ba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA8Cu;
        // 0x25ba90: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba8c) {
            ctx->pc = 0x25BB50u;
            goto label_25bb50;
        }
    }
    ctx->pc = 0x25BA94u;
label_25ba94:
    // 0x25ba94: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x25BA94u;
    {
        const bool branch_taken_0x25ba94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA94u;
        // 0x25ba98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba94) {
            ctx->pc = 0x25BB50u;
            goto label_25bb50;
        }
    }
    ctx->pc = 0x25BA9Cu;
label_25ba9c:
    // 0x25ba9c: 0xc096df8  jal         func_25B7E0
    ctx->pc = 0x25BA9Cu;
    SET_GPR_U32(ctx, 31, 0x25BAA4u);
    ctx->pc = 0x25BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA9Cu;
    // 0x25baa0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B7E0u, 0x25BA9Cu, 0x25BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BAA4u;
label_25baa4:
    // 0x25baa4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25baa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25baa8: 0x1260ffc9  beqz        $s3, . + 4 + (-0x37 << 2)
    ctx->pc = 0x25BAA8u;
    {
        const bool branch_taken_0x25baa8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x25baa8) {
            ctx->pc = 0x25B9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b9d0;
        }
    }
    ctx->pc = 0x25BAB0u;
    // 0x25bab0: 0x1260ffc7  beqz        $s3, . + 4 + (-0x39 << 2)
    ctx->pc = 0x25BAB0u;
    {
        const bool branch_taken_0x25bab0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bab0) {
            ctx->pc = 0x25B9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b9d0;
        }
    }
    ctx->pc = 0x25BAB8u;
    // 0x25bab8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25babc: 0x8c44ce50  lw          $a0, -0x31B0($v0)
    ctx->pc = 0x25babcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CE50u));
    // 0x25bac0: 0xc06db48  jal         func_1B6D20
    ctx->pc = 0x25BAC0u;
    SET_GPR_U32(ctx, 31, 0x25BAC8u);
    ctx->pc = 0x25BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAC0u;
    // 0x25bac4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D20u, 0x25BAC0u, 0x25BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BAC8u;
label_25bac8:
    // 0x25bac8: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x25BAC8u;
    {
        const bool branch_taken_0x25bac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bac8) {
            ctx->pc = 0x25B9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b9d0;
        }
    }
    ctx->pc = 0x25BAD0u;
label_25bad0:
    // 0x25bad0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25BAD0u;
    SET_GPR_U32(ctx, 31, 0x25BAD8u);
    ctx->pc = 0x25BAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAD0u;
    // 0x25bad4: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25BAD0u, 0x25BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BAD8u;
label_25bad8:
    // 0x25bad8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25bad8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25badc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25badcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bae0: 0xc06db0c  jal         func_1B6C30
    ctx->pc = 0x25BAE0u;
    SET_GPR_U32(ctx, 31, 0x25BAE8u);
    ctx->pc = 0x25BAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAE0u;
    // 0x25bae4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C30u, 0x25BAE0u, 0x25BAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BAE8u;
label_25bae8:
    // 0x25bae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25bae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25baec: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x25baecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x25baf0: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x25baf0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
    // 0x25baf4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x25BAF4u;
    SET_GPR_U32(ctx, 31, 0x25BAFCu);
    ctx->pc = 0x25BAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAF4u;
    // 0x25baf8: 0x8e84001c  lw          $a0, 0x1C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x25BAF4u, 0x25BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BAFCu;
label_25bafc:
    // 0x25bafc: 0xae820018  sw          $v0, 0x18($s4)
    ctx->pc = 0x25bafcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
    // 0x25bb00: 0xae910020  sw          $s1, 0x20($s4)
    ctx->pc = 0x25bb00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 17));
    // 0x25bb04: 0xae900024  sw          $s0, 0x24($s4)
    ctx->pc = 0x25bb04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 16));
    // 0x25bb08: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x25BB08u;
    {
        const bool branch_taken_0x25bb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB08u;
        // 0x25bb0c: 0xae800014  sw          $zero, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bb08) {
            ctx->pc = 0x25BA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ba7c;
        }
    }
    ctx->pc = 0x25BB10u;
label_25bb10:
    // 0x25bb10: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x25bb10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x25bb14: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x25BB14u;
    {
        const bool branch_taken_0x25bb14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bb14) {
            ctx->pc = 0x25BB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BB14u;
            // 0x25bb18: 0x8e640018  lw          $a0, 0x18($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BB40u;
            goto label_25bb40;
        }
    }
    ctx->pc = 0x25BB1Cu;
    // 0x25bb1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25bb20: 0xc0745dc  jal         func_1D1770
    ctx->pc = 0x25BB20u;
    SET_GPR_U32(ctx, 31, 0x25BB28u);
    ctx->pc = 0x25BB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BB20u;
    // 0x25bb24: 0x8c44ce54  lw          $a0, -0x31AC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1770u, 0x25BB20u, 0x25BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BB28u;
label_25bb28:
    // 0x25bb28: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x25BB28u;
    SET_GPR_U32(ctx, 31, 0x25BB30u);
    ctx->pc = 0x25BB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BB28u;
    // 0x25bb2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x25BB28u, 0x25BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BB30u;
label_25bb30:
    // 0x25bb30: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25BB30u;
    SET_GPR_U32(ctx, 31, 0x25BB38u);
    ctx->pc = 0x25BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BB30u;
    // 0x25bb34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25BB30u, 0x25BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BB38u;
label_25bb38:
    // 0x25bb38: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x25BB38u;
    {
        const bool branch_taken_0x25bb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bb38) {
            ctx->pc = 0x25BA8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ba8c;
        }
    }
    ctx->pc = 0x25BB40u;
label_25bb40:
    // 0x25bb40: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x25BB40u;
    SET_GPR_U32(ctx, 31, 0x25BB48u);
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x25BB40u, 0x25BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BB48u;
label_25bb48:
    // 0x25bb48: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x25BB48u;
    {
        const bool branch_taken_0x25bb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bb48) {
            ctx->pc = 0x25BB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bb28;
        }
    }
    ctx->pc = 0x25BB50u;
label_25bb50:
    // 0x25bb50: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x25bb50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25bb54: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25bb54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25bb58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25bb58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25bb5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25bb5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25bb60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25bb60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25bb64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25bb64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bb68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25bb68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x25BB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB6Cu;
        // 0x25bb70: 0x27bd1480  addiu       $sp, $sp, 0x1480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BB74u;
    // 0x25bb74: 0x0  nop
    ctx->pc = 0x25bb74u;
    // NOP
    // 0x25bb78: 0x0  nop
    ctx->pc = 0x25bb78u;
    // NOP
    // 0x25bb7c: 0x0  nop
    ctx->pc = 0x25bb7cu;
    // NOP
    ctx->pc = 0x25bb80u;
}
