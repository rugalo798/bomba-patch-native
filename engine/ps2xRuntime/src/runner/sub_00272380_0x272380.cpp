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

// Function: sub_00272380
// Address: 0x272380 - 0x272500
void sub_00272380_0x272380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272380_0x272380");
#endif

    switch (ctx->pc) {
        case 0x272390u: goto label_272390;
        case 0x27241cu: goto label_27241c;
        default: break;
    }

    ctx->pc = 0x272380u;

    // 0x272380: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x272380u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272384: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x272384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x272388: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x272388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27238c: 0x24a51800  addiu       $a1, $a1, 0x1800
    ctx->pc = 0x27238cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6144));
label_272390:
    // 0x272390: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x272390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x272394: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x272394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x272398: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x272398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x27239c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x27239cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2723a0: 0xa0860019  sb          $a2, 0x19($a0)
    ctx->pc = 0x2723a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 6));
    // 0x2723a4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2723a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2723a8: 0xa0660019  sb          $a2, 0x19($v1)
    ctx->pc = 0x2723a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 6));
    // 0x2723ac: 0x24e30002  addiu       $v1, $a3, 0x2
    ctx->pc = 0x2723acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2723b0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2723b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2723b4: 0x24e30003  addiu       $v1, $a3, 0x3
    ctx->pc = 0x2723b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x2723b8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2723b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2723bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2723bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2723c0: 0xa0860019  sb          $a2, 0x19($a0)
    ctx->pc = 0x2723c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 6));
    // 0x2723c4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2723c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2723c8: 0xa0660019  sb          $a2, 0x19($v1)
    ctx->pc = 0x2723c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 6));
    // 0x2723cc: 0x24e30004  addiu       $v1, $a3, 0x4
    ctx->pc = 0x2723ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2723d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2723d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2723d4: 0x24e30005  addiu       $v1, $a3, 0x5
    ctx->pc = 0x2723d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x2723d8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2723d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2723dc: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x2723dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2723e0: 0x28e3000a  slti        $v1, $a3, 0xA
    ctx->pc = 0x2723e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2723e4: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2723E4u;
    {
        const bool branch_taken_0x2723e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2723E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2723E4u;
        // 0x2723e8: 0xa0860019  sb          $a2, 0x19($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2723e4) {
            ctx->pc = 0x272390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_272390;
        }
    }
    ctx->pc = 0x2723ECu;
    // 0x2723ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2723ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2723ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2723F4u;
    // 0x2723f4: 0x0  nop
    ctx->pc = 0x2723f4u;
    // NOP
    // 0x2723f8: 0x0  nop
    ctx->pc = 0x2723f8u;
    // NOP
    // 0x2723fc: 0x0  nop
    ctx->pc = 0x2723fcu;
    // NOP
    // 0x272400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x272400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x272404: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x272404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x272408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27240c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x27240cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x272410: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x272410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x272414: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x272414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x272418: 0x24a51800  addiu       $a1, $a1, 0x1800
    ctx->pc = 0x272418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6144));
label_27241c:
    // 0x27241c: 0x310900ff  andi        $t1, $t0, 0xFF
    ctx->pc = 0x27241cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x272420: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x272420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x272424: 0xe95823  subu        $t3, $a3, $t1
    ctx->pc = 0x272424u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x272428: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x272428u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x27242c: 0xab1821  addu        $v1, $a1, $t3
    ctx->pc = 0x27242cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x272430: 0xc94823  subu        $t1, $a2, $t1
    ctx->pc = 0x272430u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x272434: 0x906d0019  lbu         $t5, 0x19($v1)
    ctx->pc = 0x272434u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
    // 0x272438: 0xa96021  addu        $t4, $a1, $t1
    ctx->pc = 0x272438u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x27243c: 0xb1880  sll         $v1, $t3, 2
    ctx->pc = 0x27243cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x272440: 0xa18d0019  sb          $t5, 0x19($t4)
    ctx->pc = 0x272440u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 25), (uint8_t)GPR_U32(ctx, 13));
    // 0x272444: 0xa35821  addu        $t3, $a1, $v1
    ctx->pc = 0x272444u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x272448: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x272448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x27244c: 0x8d700024  lw          $s0, 0x24($t3)
    ctx->pc = 0x27244cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 36)));
    // 0x272450: 0xea4823  subu        $t1, $a3, $t2
    ctx->pc = 0x272450u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x272454: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x272454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x272458: 0xa9c821  addu        $t9, $a1, $t1
    ctx->pc = 0x272458u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x27245c: 0xca5023  subu        $t2, $a2, $t2
    ctx->pc = 0x27245cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x272460: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x272460u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x272464: 0xaac021  addu        $t8, $a1, $t2
    ctx->pc = 0x272464u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x272468: 0xa97821  addu        $t7, $a1, $t1
    ctx->pc = 0x272468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x27246c: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x27246cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x272470: 0xa97021  addu        $t6, $a1, $t1
    ctx->pc = 0x272470u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x272474: 0xac700024  sw          $s0, 0x24($v1)
    ctx->pc = 0x272474u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 16));
    // 0x272478: 0x25090002  addiu       $t1, $t0, 0x2
    ctx->pc = 0x272478u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x27247c: 0x312a00ff  andi        $t2, $t1, 0xFF
    ctx->pc = 0x27247cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x272480: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x272480u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x272484: 0xca6823  subu        $t5, $a2, $t2
    ctx->pc = 0x272484u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x272488: 0xea4823  subu        $t1, $a3, $t2
    ctx->pc = 0x272488u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27248c: 0xad5821  addu        $t3, $a1, $t5
    ctx->pc = 0x27248cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x272490: 0xd1880  sll         $v1, $t5, 2
    ctx->pc = 0x272490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x272494: 0x932d0019  lbu         $t5, 0x19($t9)
    ctx->pc = 0x272494u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 25)));
    // 0x272498: 0xa96021  addu        $t4, $a1, $t1
    ctx->pc = 0x272498u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x27249c: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x27249cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2724a0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x2724a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2724a4: 0xa95021  addu        $t2, $a1, $t1
    ctx->pc = 0x2724a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x2724a8: 0xa34821  addu        $t1, $a1, $v1
    ctx->pc = 0x2724a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2724ac: 0x29030009  slti        $v1, $t0, 0x9
    ctx->pc = 0x2724acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2724b0: 0xa30d0019  sb          $t5, 0x19($t8)
    ctx->pc = 0x2724b0u;
    WRITE8(ADD32(GPR_U32(ctx, 24), 25), (uint8_t)GPR_U32(ctx, 13));
    // 0x2724b4: 0x8ded0024  lw          $t5, 0x24($t7)
    ctx->pc = 0x2724b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x2724b8: 0xadcd0024  sw          $t5, 0x24($t6)
    ctx->pc = 0x2724b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 13));
    // 0x2724bc: 0x918c0019  lbu         $t4, 0x19($t4)
    ctx->pc = 0x2724bcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 25)));
    // 0x2724c0: 0xa16c0019  sb          $t4, 0x19($t3)
    ctx->pc = 0x2724c0u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 25), (uint8_t)GPR_U32(ctx, 12));
    // 0x2724c4: 0x8d4a0024  lw          $t2, 0x24($t2)
    ctx->pc = 0x2724c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 36)));
    // 0x2724c8: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2724C8u;
    {
        const bool branch_taken_0x2724c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2724CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724C8u;
        // 0x2724cc: 0xad2a0024  sw          $t2, 0x24($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 36), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2724c8) {
            ctx->pc = 0x27241Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27241c;
        }
    }
    ctx->pc = 0x2724D0u;
    // 0x2724d0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2724d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2724d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2724d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2724d8: 0xa0a41819  sb          $a0, 0x1819($a1)
    ctx->pc = 0x2724d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571819u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571819u, _value); } while (0);
    // 0x2724dc: 0xac601824  sw          $zero, 0x1824($v1)
    ctx->pc = 0x2724dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571824u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571824u, _value); } while (0);
    // 0x2724e0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2724e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2724e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2724e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2724e8: 0xa08020d5  sb          $zero, 0x20D5($a0)
    ctx->pc = 0x2724e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5720D5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5720D5u, _value); } while (0);
    // 0x2724ec: 0xa0601d78  sb          $zero, 0x1D78($v1)
    ctx->pc = 0x2724ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571D78u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571D78u, _value); } while (0);
    // 0x2724f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2724f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2724f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2724F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2724F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724F4u;
        // 0x2724f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2724F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2724FCu;
    // 0x2724fc: 0x0  nop
    ctx->pc = 0x2724fcu;
    // NOP
    ctx->pc = 0x272500u;
}
