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

// Function: sub_00178630
// Address: 0x178630 - 0x178760
void sub_00178630_0x178630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178630_0x178630");
#endif

    switch (ctx->pc) {
        case 0x17865cu: goto label_17865c;
        case 0x17866cu: goto label_17866c;
        case 0x17867cu: goto label_17867c;
        case 0x178738u: goto label_178738;
        default: break;
    }

    ctx->pc = 0x178630u;

    // 0x178630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x178630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x178634: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x178634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x178638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x178638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17863c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17863cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x178640: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x178640u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178644: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178648: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x178648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17864c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17864cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178650: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x178650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178654: 0xc050250  jal         func_140940
    ctx->pc = 0x178654u;
    SET_GPR_U32(ctx, 31, 0x17865Cu);
    ctx->pc = 0x178658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178654u;
    // 0x178658: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178654u, 0x17865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17865Cu;
label_17865c:
    // 0x17865c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17865cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178660: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x178660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178664: 0xc053230  jal         func_14C8C0
    ctx->pc = 0x178664u;
    SET_GPR_U32(ctx, 31, 0x17866Cu);
    ctx->pc = 0x178668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178664u;
    // 0x178668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C8C0u, 0x178664u, 0x17866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17866Cu;
label_17866c:
    // 0x17866c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17866cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178670: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x178670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178674: 0xc053230  jal         func_14C8C0
    ctx->pc = 0x178674u;
    SET_GPR_U32(ctx, 31, 0x17867Cu);
    ctx->pc = 0x178678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178674u;
    // 0x178678: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C8C0u, 0x178674u, 0x17867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17867Cu;
label_17867c:
    // 0x17867c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x17867cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178680: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x178680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x178684: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x178684u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x178688: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x178688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x17868c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x17868cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x178690: 0x0  nop
    ctx->pc = 0x178690u;
    // NOP
    // 0x178694: 0x70922801  maddu       $a1, $a0, $s2
    ctx->pc = 0x178694u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 18); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x178698: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x178698u;
    {
        const bool branch_taken_0x178698 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x17869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178698u;
        // 0x17869c: 0x52203  sra         $a0, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178698) {
            ctx->pc = 0x1786A8u;
            goto label_1786a8;
        }
    }
    ctx->pc = 0x1786A0u;
    // 0x1786a0: 0x24a400ff  addiu       $a0, $a1, 0xFF
    ctx->pc = 0x1786a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 255));
    // 0x1786a4: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x1786a4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
label_1786a8:
    // 0x1786a8: 0xa3a4005c  sb          $a0, 0x5C($sp)
    ctx->pc = 0x1786a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 4));
    // 0x1786ac: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x1786acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1786b0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x1786b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1786b4: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x1786b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1786b8: 0x0  nop
    ctx->pc = 0x1786b8u;
    // NOP
    // 0x1786bc: 0x70922801  maddu       $a1, $a0, $s2
    ctx->pc = 0x1786bcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 18); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1786c0: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1786C0u;
    {
        const bool branch_taken_0x1786c0 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1786C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786C0u;
        // 0x1786c4: 0x52203  sra         $a0, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1786c0) {
            ctx->pc = 0x1786D0u;
            goto label_1786d0;
        }
    }
    ctx->pc = 0x1786C8u;
    // 0x1786c8: 0x24a400ff  addiu       $a0, $a1, 0xFF
    ctx->pc = 0x1786c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 255));
    // 0x1786cc: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x1786ccu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
label_1786d0:
    // 0x1786d0: 0xa3a4005d  sb          $a0, 0x5D($sp)
    ctx->pc = 0x1786d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 4));
    // 0x1786d4: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x1786d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1786d8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x1786d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1786dc: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x1786dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1786e0: 0x0  nop
    ctx->pc = 0x1786e0u;
    // NOP
    // 0x1786e4: 0x70922801  maddu       $a1, $a0, $s2
    ctx->pc = 0x1786e4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 18); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1786e8: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1786E8u;
    {
        const bool branch_taken_0x1786e8 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1786ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786E8u;
        // 0x1786ec: 0x52203  sra         $a0, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1786e8) {
            ctx->pc = 0x1786F8u;
            goto label_1786f8;
        }
    }
    ctx->pc = 0x1786F0u;
    // 0x1786f0: 0x24a400ff  addiu       $a0, $a1, 0xFF
    ctx->pc = 0x1786f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 255));
    // 0x1786f4: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x1786f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
label_1786f8:
    // 0x1786f8: 0xa3a4005e  sb          $a0, 0x5E($sp)
    ctx->pc = 0x1786f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 4));
    // 0x1786fc: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1786fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x178700: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x178700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x178704: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x178704u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x178708: 0x0  nop
    ctx->pc = 0x178708u;
    // NOP
    // 0x17870c: 0x70521801  maddu       $v1, $v0, $s2
    ctx->pc = 0x17870cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 18); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x178710: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x178710u;
    {
        const bool branch_taken_0x178710 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x178714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178710u;
        // 0x178714: 0x31203  sra         $v0, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178710) {
            ctx->pc = 0x178720u;
            goto label_178720;
        }
    }
    ctx->pc = 0x178718u;
    // 0x178718: 0x246200ff  addiu       $v0, $v1, 0xFF
    ctx->pc = 0x178718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 255));
    // 0x17871c: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x17871cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
label_178720:
    // 0x178720: 0xa3a2005f  sb          $v0, 0x5F($sp)
    ctx->pc = 0x178720u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x178724: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x178724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178728: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x178728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17872c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x17872cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x178730: 0xc052b5c  jal         func_14AD70
    ctx->pc = 0x178730u;
    SET_GPR_U32(ctx, 31, 0x178738u);
    ctx->pc = 0x178734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178730u;
    // 0x178734: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14AD70u, 0x178730u, 0x178738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178738u;
label_178738:
    // 0x178738: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x178738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17873c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17873cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178740: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178744: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178748: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17874c: 0x3e00008  jr          $ra
    ctx->pc = 0x17874Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17874Cu;
        // 0x178750: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17874Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178754u;
    // 0x178754: 0x0  nop
    ctx->pc = 0x178754u;
    // NOP
    // 0x178758: 0x0  nop
    ctx->pc = 0x178758u;
    // NOP
    // 0x17875c: 0x0  nop
    ctx->pc = 0x17875cu;
    // NOP
    ctx->pc = 0x178760u;
}
